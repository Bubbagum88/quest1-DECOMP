package com.oculus.mediadownloader;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.content.UriMatcher;
import android.database.Cursor;
import android.database.DatabaseUtils;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.ParcelFileDescriptor;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.WorkerThread;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import com.oculus.mediadownloader.Schema;
import java.io.File;
import java.io.FileNotFoundException;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class OmdProvider extends ContentProvider {
    private static final String DOWNLOAD_DIR_NAME = "DownloadedFiles";
    private static String TAG = "OmdProvider";
    public static volatile boolean underTest = false;
    private static final UriMatcher uriMatcher = new UriMatcher(-1);
    private final Handler mainHandler = new Handler(Looper.getMainLooper());
    private Metadatabase metadatabase;
    private NotificationSender notificationSender;
    private final ThrottledLogger throttledLogger;
    private final UpdateNotifier updateNotifier;

    public OmdProvider() {
        AnonymousClass1 anonymousClass1 = null;
        this.updateNotifier = new UpdateNotifier(this, anonymousClass1);
        this.throttledLogger = new ThrottledLogger(this, anonymousClass1);
    }

    @Override // android.content.ContentProvider
    public boolean onCreate() {
        Log.i(TAG, ".onCreate");
        this.notificationSender = new NotificationSender(getContext());
        for (Schema.Table table : Schema.Table.values()) {
            uriMatcher.addURI(Schema.AUTHORITY, table.toString(), table.ordinal());
            uriMatcher.addURI(Schema.AUTHORITY, table.toString() + CapabilitiesProviderContract.URI_MATCH_STR, table.ordinal());
        }
        return false;
    }

    private synchronized void initDatabase() {
        if (this.metadatabase == null) {
            this.metadatabase = new Metadatabase(getContext());
        }
    }

    @Override // android.content.ContentProvider
    public synchronized Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        Schema.Setting settingFromString;
        this.throttledLogger.log(String.format(".query(%s)", uri), String.format(".query(%s)", uri), 10000L);
        initDatabase();
        int iMatch = uriMatcher.match(uri);
        Cursor cursorQuerySetting = null;
        if (iMatch == Schema.Table.DOWNLOADS.ordinal()) {
            cursorQuerySetting = this.metadatabase.queryDownload(Schema.getDownloadId(uri));
            cursorQuerySetting.setNotificationUri(getContext().getContentResolver(), Schema.getDownloadUri());
        } else if (iMatch == Schema.Table.SETTINGS.ordinal()) {
            List<String> pathSegments = uri.getPathSegments();
            if (pathSegments.size() > 1) {
                settingFromString = Schema.Setting.fromString(pathSegments.get(1));
                if (settingFromString == null) {
                    Log.e(TAG, "Unknown setting " + uri.getLastPathSegment());
                    return null;
                }
            } else {
                settingFromString = null;
            }
            cursorQuerySetting = this.metadatabase.querySetting(settingFromString);
            cursorQuerySetting.setNotificationUri(getContext().getContentResolver(), Schema.getSettingsUri());
        } else {
            Log.e(TAG, "Unknown table for " + uri);
        }
        return cursorQuerySetting;
    }

    @Override // android.content.ContentProvider
    public String getType(Uri uri) {
        Log.e(TAG, String.format(".getType(%s) unimplemented", uri));
        return null;
    }

    @Override // android.content.ContentProvider
    public Uri insert(Uri uri, ContentValues contentValues) {
        String str = TAG;
        Object[] objArr = new Object[2];
        boolean zInsertUrl = false;
        objArr[0] = uri;
        objArr[1] = Integer.valueOf(contentValues == null ? 0 : contentValues.size());
        Log.i(str, String.format(".insert(%s, %d)", objArr));
        initDatabase();
        int iMatch = uriMatcher.match(uri);
        if (iMatch == Schema.Table.SETTINGS.ordinal() || iMatch == -1) {
            Log.e(TAG, "Only inserts into the downloads table are supported.");
            return null;
        }
        String downloadId = Schema.getDownloadId(uri);
        if (downloadId == null) {
            Log.e(TAG, "Unable to insert download. Invalid URI: " + uri);
            return null;
        }
        if (contentValues == null) {
            Log.e(TAG, "null values provided");
            return null;
        }
        String asString = contentValues.getAsString(Schema.Column.DASH_MANIFEST.toString());
        String asString2 = contentValues.getAsString(Schema.Column.URL.toString());
        String asString3 = contentValues.getAsString(Schema.Column.METADATA_TEXT.toString());
        String asString4 = contentValues.getAsString(Schema.Column.METADATA_BLOBS.toString());
        if (asString != null && asString2 != null) {
            Log.e(TAG, String.format("Specifying %s and %s is not supported", Schema.Column.URL, Schema.Column.DASH_MANIFEST));
        } else if (asString != null) {
            zInsertUrl = this.metadatabase.insertDash(downloadId, asString, asString3, asString4);
        } else if (asString2 != null) {
            zInsertUrl = this.metadatabase.insertUrl(downloadId, asString2, asString3, asString4);
        } else {
            Log.e(TAG, String.format("No value specified for %s nor %s.", Schema.Column.URL, Schema.Column.DASH_MANIFEST));
        }
        if (!zInsertUrl) {
            return null;
        }
        this.updateNotifier.notify(uri, true);
        sendSyncIntent();
        return uri;
    }

    private long recursiveDirectorySize(File file) {
        long length;
        if (file == null || !file.exists()) {
            return 0L;
        }
        long length2 = file.length();
        File[] fileArrListFiles = file.listFiles();
        if (fileArrListFiles != null) {
            for (File file2 : fileArrListFiles) {
                if (file2.isDirectory()) {
                    length = recursiveDirectorySize(file2);
                } else {
                    length = file2.length();
                }
                length2 += length;
            }
        }
        return length2;
    }

    static void recursiveDelete(File file) {
        if (file == null || !file.exists()) {
            return;
        }
        File[] fileArrListFiles = file.listFiles();
        if (fileArrListFiles != null) {
            for (File file2 : fileArrListFiles) {
                recursiveDelete(file2);
            }
        }
        if (file.delete()) {
            return;
        }
        Log.e(TAG, "Unable to delete " + file.getAbsolutePath());
    }

    @Override // android.content.ContentProvider
    public int delete(Uri uri, String str, String[] strArr) {
        Log.i(TAG, String.format(".delete(%s)", uri));
        initDatabase();
        int iMatch = uriMatcher.match(uri);
        if (iMatch == Schema.Table.SETTINGS.ordinal() || iMatch == -1) {
            Log.e(TAG, "Only deletes from the downloads table are supported.");
            return 0;
        }
        String downloadId = Schema.getDownloadId(uri);
        if (downloadId == null) {
            Log.e(TAG, "Unable to delete download. Invalid URI: " + uri);
            return 0;
        }
        this.notificationSender.clearNotification(uri);
        recursiveDelete(new File(getCacheDir(getContext()), downloadId));
        if (this.metadatabase.deleteDownload(downloadId)) {
            this.updateNotifier.notify(uri, true);
            sendSyncIntent();
            return 1;
        }
        Log.e(TAG, "Unable to delete " + downloadId);
        return 0;
    }

    @Override // android.content.ContentProvider
    public int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        this.throttledLogger.log(String.format(".update(%s)", uri), String.format(".update(%s, %s)", uri, contentValues), 10000L);
        initDatabase();
        int iMatch = uriMatcher.match(uri);
        if (iMatch == Schema.Table.DOWNLOADS.ordinal()) {
            ContentValues downloadEntry = this.metadatabase.getDownloadEntry(Schema.getDownloadId(uri));
            if (downloadEntry == null) {
                Log.e(TAG, "No metadata for " + uri);
                return 0;
            }
            int size = contentValues.size();
            Schema.Column.clean(contentValues);
            if (contentValues.size() != size) {
                Log.w(TAG, String.format("Ignored %d unknown column(s).", Integer.valueOf(size - contentValues.size())));
            }
            downloadEntry.putAll(contentValues);
            this.metadatabase.updateDownload(downloadEntry);
            this.updateNotifier.notify(uri, false);
            return 1;
        }
        if (iMatch == Schema.Table.SETTINGS.ordinal()) {
            Schema.Setting settingFromString = null;
            List<String> pathSegments = uri.getPathSegments();
            if (pathSegments.size() > 1) {
                settingFromString = Schema.Setting.fromString(pathSegments.get(1));
                if (settingFromString == null) {
                    Log.e(TAG, "Unknown setting " + uri.getLastPathSegment());
                    return 0;
                }
                this.updateNotifier.notify(uri, true);
            }
            String asString = contentValues.getAsString("value");
            if (TextUtils.isEmpty(asString)) {
                Log.e(TAG, String.format("No entry provided for the %s column.", "value"));
                return 0;
            }
            if (!this.metadatabase.setSetting(settingFromString, asString)) {
                return 0;
            }
            if (settingFromString == Schema.Setting.IS_ACTIVE || settingFromString == Schema.Setting.IS_NETWORK_ACTIVE) {
                sendSyncIntent();
            }
            return 1;
        }
        Log.e(TAG, "Unknown table for " + uri);
        return 0;
    }

    @Override // android.content.ContentProvider
    public synchronized ParcelFileDescriptor openFile(Uri uri, String str) {
        File file;
        this.throttledLogger.log(String.format(".openFile(%s, %s)", uri, str), String.format(".openFile(%s, %s)", uri, str), 5000L);
        initDatabase();
        String downloadId = Schema.getDownloadId(uri);
        ContentValues downloadEntry = this.metadatabase.getDownloadEntry(downloadId);
        ParcelFileDescriptor parcelFileDescriptorOpen = null;
        if (downloadEntry == null) {
            Log.e(TAG, "No metadata for " + uri);
            return null;
        }
        if (!"r".equals(str)) {
            Log.e(TAG, "Only reading is supported.");
            return null;
        }
        boolean zContains = uri.getPathSegments().contains(Schema.FileElement.METADATA_BLOBS.toString());
        String lastPathSegment = uri.getLastPathSegment();
        if (!zContains && !Schema.FileElement.DASH_MANIFEST.toString().equals(lastPathSegment) && !Schema.FileElement.MEDIA0.toString().equals(lastPathSegment) && !Schema.FileElement.MEDIA1.toString().equals(lastPathSegment)) {
            Log.e(TAG, "Unknown element in Uri: " + lastPathSegment);
            return null;
        }
        if (!zContains && !Schema.Status.COMPLETE.toString().equals(downloadEntry.getAsString(Schema.Column.STATUS.toString()))) {
            Log.e(TAG, String.format("Unable to read %s since has non-COMPLETE status: %s", uri, downloadEntry.getAsString(Schema.Column.STATUS.toString())));
            return null;
        }
        try {
            file = new File(getCacheDir(getContext()), downloadId);
        } catch (FileNotFoundException e) {
            Log.e(TAG, String.format("Unable to open %s: %s", uri, e));
        }
        if (!file.exists()) {
            Log.e(TAG, "No folder for " + downloadId);
            return null;
        }
        if (zContains) {
            lastPathSegment = Schema.FileElement.METADATA_BLOBS + File.separator + lastPathSegment;
        }
        File file2 = new File(file, lastPathSegment);
        if (!file2.exists()) {
            Log.e(TAG, "No file for " + uri);
            return null;
        }
        parcelFileDescriptorOpen = ParcelFileDescriptor.open(file2, 268435456);
        return parcelFileDescriptorOpen;
    }

    @Override // android.content.ContentProvider
    public Bundle call(String str, String str2, Bundle bundle) {
        initDatabase();
        try {
            Schema.OmdProviderMethods omdProviderMethodsValueOf = Schema.OmdProviderMethods.valueOf(str);
            Bundle bundle2 = new Bundle();
            int i = AnonymousClass1.$SwitchMap$com$oculus$mediadownloader$Schema$OmdProviderMethods[omdProviderMethodsValueOf.ordinal()];
            if (i == 1) {
                long jRecursiveDirectorySize = recursiveDirectorySize(getCacheDir(getContext()));
                Log.i(TAG, "GET_DOWNLOADS_SIZE: " + jRecursiveDirectorySize);
                bundle2.putLong(Schema.OMD_PROVIDER_METHOD_RESULT_KEY, jRecursiveDirectorySize);
            } else if (i == 2) {
                Log.i(TAG, "CLEAR_ALL_DOWNLOADS");
                bundle2.putBoolean(Schema.OMD_PROVIDER_METHOD_RESULT_KEY, clearAllDownloads());
            } else {
                Log.e(TAG, "Unimplemented method: " + str);
                return bundle2;
            }
            return bundle2;
        } catch (IllegalArgumentException unused) {
            Log.e(TAG, "Unknown Schema.OmdProviderMethods: " + str);
            return null;
        }
    }

    /* renamed from: com.oculus.mediadownloader.OmdProvider$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$mediadownloader$Schema$OmdProviderMethods = new int[Schema.OmdProviderMethods.values().length];

        static {
            try {
                $SwitchMap$com$oculus$mediadownloader$Schema$OmdProviderMethods[Schema.OmdProviderMethods.GET_DOWNLOADS_SIZE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$mediadownloader$Schema$OmdProviderMethods[Schema.OmdProviderMethods.CLEAR_ALL_DOWNLOADS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private boolean clearAllDownloads() {
        boolean z;
        Cursor cursorQueryDownload = this.metadatabase.queryDownload(null);
        try {
            try {
                ContentValues contentValues = new ContentValues();
                cursorQueryDownload.moveToFirst();
                z = true;
                while (!cursorQueryDownload.isAfterLast()) {
                    try {
                        DatabaseUtils.cursorRowToContentValues(cursorQueryDownload, contentValues);
                        z = delete(Schema.getDownloadUri(contentValues.getAsLong(Schema.Column.DOWNLOAD_ID.toString()).toString()), null, null) == 1 && z;
                        cursorQueryDownload.moveToNext();
                    } catch (Exception e) {
                        e = e;
                        Log.e(TAG, "Exception clearing downloads: ", e);
                        return z;
                    }
                }
            } catch (Exception e2) {
                e = e2;
                z = true;
            }
            return z;
        } finally {
            cursorQueryDownload.close();
        }
    }

    @Nullable
    @WorkerThread
    public static File getCacheDir(Context context) {
        File file = new File(context.getFilesDir(), DOWNLOAD_DIR_NAME);
        if (file.exists() || file.mkdir()) {
            return file;
        }
        Log.e(TAG, "Unable to mkdir() cache.");
        return null;
    }

    private void sendSyncIntent() {
        if (underTest) {
            return;
        }
        getContext().startService(Schema.getOmdServiceSyncIntent(getContext().getPackageName()));
    }

    private class UpdateNotifier implements Runnable {
        private static final int MIN_NOTIFICATION_TIME_MS = 1000;
        private Uri pendingUri;

        private UpdateNotifier() {
        }

        /* synthetic */ UpdateNotifier(OmdProvider omdProvider, AnonymousClass1 anonymousClass1) {
            this();
        }

        public synchronized void notify(Uri uri, boolean z) {
            if (uri == null) {
                return;
            }
            if (!uri.equals(this.pendingUri) || z) {
                OmdProvider.this.mainHandler.removeCallbacks(this);
                if (this.pendingUri != null) {
                    run();
                }
                this.pendingUri = uri;
                if (!z) {
                    OmdProvider.this.mainHandler.postDelayed(this, 1000L);
                } else {
                    run();
                }
            }
        }

        @Override // java.lang.Runnable
        public synchronized void run() {
            OmdProvider.this.getContext().getContentResolver().notifyChange(this.pendingUri, null);
            this.pendingUri = null;
        }
    }

    private class ThrottledLogger {
        private final LinkedHashMap<String, Long> logEntries;

        private ThrottledLogger() {
            this.logEntries = new LinkedHashMap<String, Long>() { // from class: com.oculus.mediadownloader.OmdProvider.ThrottledLogger.1
                private final int MAX_ENTRIES = 100;

                @Override // java.util.LinkedHashMap
                protected boolean removeEldestEntry(Map.Entry<String, Long> entry) {
                    return size() > 100;
                }
            };
        }

        /* synthetic */ ThrottledLogger(OmdProvider omdProvider, AnonymousClass1 anonymousClass1) {
            this();
        }

        public void log(String str, String str2, long j) {
            long jCurrentTimeMillis = System.currentTimeMillis();
            Long l = this.logEntries.get(str);
            if (l == null) {
                Log.v(OmdProvider.TAG, str2);
                this.logEntries.put(str, Long.valueOf(jCurrentTimeMillis));
            } else if (jCurrentTimeMillis - l.longValue() > j) {
                Log.v(OmdProvider.TAG, str2);
                this.logEntries.remove(str);
                this.logEntries.put(str, Long.valueOf(jCurrentTimeMillis));
            }
        }
    }
}
