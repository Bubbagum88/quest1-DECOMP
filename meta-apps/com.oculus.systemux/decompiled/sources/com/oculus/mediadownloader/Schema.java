package com.oculus.mediadownloader;

import android.content.ComponentName;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import java.io.File;
import java.io.IOException;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class Schema {
    public static final String AUTHORITY = "com.oculus.mediadownloader.OmdProvider";
    public static final String CANCEL_INTENT_ACTION = "com.oculus.mediadownloader.CANCEL_DOWNLOAD";
    public static String OMD_PROVIDER_METHOD_RESULT_KEY = "result";
    public static final String SCHEME = "content";
    public static final String SERVICE_NAME = "com.oculus.mediadownloader.OmdService";
    public static final String SYNC_INTENT_ACTION = "com.oculus.mediadownloader.SYNCHRONIZE_DOWNLOADS";
    private static final String TAG = "DownloadSchema";

    public enum OmdProviderMethods {
        GET_DOWNLOADS_SIZE,
        CLEAR_ALL_DOWNLOADS
    }

    public enum FileElement {
        DASH_MANIFEST("dash.mpd"),
        MEDIA0("media0"),
        MEDIA1("media1"),
        METADATA_BLOBS("metadata_blobs");

        public String filename;

        FileElement(String str) {
            this.filename = str;
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.filename;
        }

        public String getDownloadedBytesKey() {
            return toString() + "_downloaded_bytes";
        }

        public String getDownloadedSizeKey() {
            return toString() + "_size_bytes";
        }
    }

    public static Intent getOmdServiceSyncIntent(String str) {
        return new Intent().setAction(SYNC_INTENT_ACTION).setComponent(new ComponentName(str, SERVICE_NAME));
    }

    public enum Table {
        DOWNLOADS(Column.NAMES),
        SETTINGS(Setting.NAMES);

        public final String[] NAMES;

        Table(String[] strArr) {
            this.NAMES = strArr;
        }

        @Override // java.lang.Enum
        public String toString() {
            return super.toString().toLowerCase();
        }
    }

    public enum Column {
        _ID,
        DOWNLOAD_ID,
        URL,
        DASH_MANIFEST,
        QUEUE_TIME,
        STATUS,
        MEDIA0_DOWNLOADED_BYTES,
        MEDIA0_SIZE_BYTES,
        MEDIA1_DOWNLOADED_BYTES,
        MEDIA1_SIZE_BYTES,
        METADATA_TEXT,
        METADATA_BLOBS,
        ERROR_MSG;

        private static final Set<String> NAME_SET = new HashSet();
        public static final String[] NAMES = new String[values().length];

        static {
            for (Column column : values()) {
                NAME_SET.add(column.toString());
                NAMES[column.ordinal()] = column.toString();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            return super.toString().toLowerCase();
        }

        public static void clean(ContentValues contentValues) {
            if (contentValues != null) {
                contentValues.keySet().retainAll(NAME_SET);
            }
        }
    }

    public enum Status {
        QUEUED,
        DOWNLOADING,
        COMPLETE,
        EXPIRED,
        ERROR;

        public static Status fromString(String str) {
            try {
                return valueOf(str);
            } catch (IllegalArgumentException unused) {
                Log.e(Schema.TAG, "Unknown status: " + str);
                return ERROR;
            }
        }

        public boolean equals(String str) {
            return toString().equals(str);
        }
    }

    public static class DownloadEntry {
        public final long _id;
        public final Uri contentUri;
        public final DashManifest dashManifest;
        public final String downloadId;
        public final String errorMsg;
        public final Progress media0Progress;
        public final Progress media1Progress;
        public final MetadataBlobs metadataBlobs;
        public final JSONObject metadataJson;
        public final String metadataText;
        public final long queueTime;
        public final Status status;
        public final String url;

        public static class MetadataJson {
            public static final String NOTIFICATION_COMPLETE_TEXT = "downloadCompleteNotificationText";
            public static final String NOTIFICATION_COMPLETE_TITLE = "downloadCompleteNotificationTitle";
            public static final String NOTIFICATION_COMPLETE_TV_ACTION_URI = "downloadCompleteNotificationTVActionUri";
            public static final String NOTIFICATION_ERROR_TEXT = "downloadErrorNotificationText";
            public static final String NOTIFICATION_ERROR_TITLE = "downloadErrorNotificationTitle";
            public static final String NOTIFICATION_PROGRESS_TITLE = "downloadProgressNotificationTitle";
        }

        public static class Progress {
            public static final String DOWNLOADED_BYTES_KEY = "downloaded_bytes";
            public static final String SIZE_BYTES_KEY = "size_bytes";
            public final long downloadedBytes;
            public final long sizeBytes;

            public Progress(long j, long j2) {
                this.downloadedBytes = j;
                this.sizeBytes = j2;
            }
        }

        public DownloadEntry(Cursor cursor) {
            this._id = cursor.getLong(Column._ID.ordinal());
            this.downloadId = cursor.getString(Column.DOWNLOAD_ID.ordinal());
            this.queueTime = cursor.getLong(Column.QUEUE_TIME.ordinal());
            this.url = cursor.getString(Column.URL.ordinal());
            String string = cursor.getString(Column.DASH_MANIFEST.ordinal());
            JSONObject jSONObject = null;
            this.dashManifest = string == null ? null : new DashManifest(string);
            this.metadataBlobs = new MetadataBlobs(cursor.getString(Column.METADATA_BLOBS.ordinal()));
            this.metadataText = cursor.getString(Column.METADATA_TEXT.ordinal());
            try {
                if (!TextUtils.isEmpty(this.metadataText)) {
                    jSONObject = new JSONObject(this.metadataText);
                }
            } catch (JSONException e) {
                e.printStackTrace();
            }
            this.metadataJson = jSONObject == null ? new JSONObject() : jSONObject;
            this.status = Status.fromString(cursor.getString(Column.STATUS.ordinal()));
            this.media0Progress = new Progress(cursor.getLong(Column.MEDIA0_DOWNLOADED_BYTES.ordinal()), cursor.getLong(Column.MEDIA0_SIZE_BYTES.ordinal()));
            this.media1Progress = new Progress(cursor.getLong(Column.MEDIA1_DOWNLOADED_BYTES.ordinal()), cursor.getLong(Column.MEDIA1_SIZE_BYTES.ordinal()));
            this.errorMsg = cursor.getString(Column.ERROR_MSG.ordinal());
            this.contentUri = Schema.getDownloadUri(this.downloadId);
        }

        public JSONObject toJson() {
            try {
                JSONObject jSONObject = new JSONObject();
                jSONObject.put(Column._ID.toString(), this._id);
                jSONObject.put(Column.DOWNLOAD_ID.toString(), this.downloadId);
                jSONObject.put(Column.QUEUE_TIME.toString(), this.queueTime);
                if (!TextUtils.isEmpty(this.url)) {
                    jSONObject.put(Column.URL.toString(), this.url);
                }
                if (!TextUtils.isEmpty(this.dashManifest.rawXml)) {
                    jSONObject.put(Column.DASH_MANIFEST.toString(), this.dashManifest.createLocalManifest(this.contentUri.toString() + '/'));
                }
                if (!TextUtils.isEmpty(this.metadataBlobs.srcJson)) {
                    jSONObject.put(Column.METADATA_BLOBS.toString(), this.metadataBlobs.toString());
                }
                jSONObject.put(Column.STATUS.toString(), this.status.toString());
                jSONObject.put(Progress.DOWNLOADED_BYTES_KEY, this.media0Progress.downloadedBytes + this.media1Progress.downloadedBytes);
                jSONObject.put(Progress.SIZE_BYTES_KEY, this.media0Progress.sizeBytes + this.media1Progress.sizeBytes);
                jSONObject.put("content_uri", this.contentUri.toString());
                if (!TextUtils.isEmpty(this.errorMsg)) {
                    jSONObject.put(Column.ERROR_MSG.toString(), this.errorMsg);
                }
                return jSONObject;
            } catch (JSONException unused) {
                return null;
            }
        }
    }

    public static Pair<Uri, ContentValues> insertDashDownload(String str, String str2, @Nullable String str3, @Nullable String str4) {
        ContentValues contentValues = new ContentValues();
        contentValues.put(Column.DOWNLOAD_ID.toString(), str);
        contentValues.put(Column.QUEUE_TIME.toString(), Long.valueOf(System.currentTimeMillis()));
        contentValues.put(Column.DASH_MANIFEST.toString(), str2);
        contentValues.put(Column.STATUS.toString(), Status.QUEUED.toString());
        if (str3 != null) {
            contentValues.put(Column.METADATA_TEXT.toString(), str3);
        }
        if (str4 != null) {
            contentValues.put(Column.METADATA_BLOBS.toString(), str4);
        }
        return new Pair<>(getDownloadUri(str), contentValues);
    }

    public static Pair<Uri, ContentValues> insertUrlDownload(String str, String str2, @Nullable String str3, @Nullable String str4) {
        ContentValues contentValues = new ContentValues();
        contentValues.put(Column.DOWNLOAD_ID.toString(), str);
        contentValues.put(Column.QUEUE_TIME.toString(), Long.valueOf(System.currentTimeMillis()));
        contentValues.put(Column.URL.toString(), str2);
        if (str3 != null) {
            contentValues.put(Column.METADATA_TEXT.toString(), str3);
        }
        if (str4 != null) {
            contentValues.put(Column.METADATA_BLOBS.toString(), str4);
        }
        contentValues.put(Column.STATUS.toString(), Status.QUEUED.toString());
        return new Pair<>(getDownloadUri(str), contentValues);
    }

    public static Uri getDownloadUri() {
        return new Uri.Builder().scheme("content").authority(AUTHORITY).appendPath(Table.DOWNLOADS.toString()).build();
    }

    @Nullable
    public static String getDownloadId(Uri uri) {
        String str;
        if (uri == null) {
            return null;
        }
        List<String> pathSegments = uri.getPathSegments();
        try {
            if (pathSegments.size() <= 1) {
                return null;
            }
            str = pathSegments.get(1);
            try {
                Long.parseLong(str);
                return str;
            } catch (NumberFormatException unused) {
                Log.e(TAG, "Invalid id: " + str);
                return null;
            }
        } catch (NumberFormatException unused2) {
            str = null;
        }
    }

    public static Uri getDownloadUri(String str) {
        return getDownloadUri().buildUpon().appendPath(str).build();
    }

    public static Uri getFileUri(String str, FileElement fileElement) {
        return getDownloadUri().buildUpon().appendPath(str).appendPath(fileElement.toString()).build();
    }

    public static Uri getMetadataBlobUri(String str, String str2) {
        return getDownloadUri().buildUpon().appendPath(str).appendPath(FileElement.METADATA_BLOBS.toString()).appendPath(str2).build();
    }

    public static File openFile(Context context, String str, String str2) throws IOException {
        File file = new File(OmdProvider.getCacheDir(context), str);
        if (!file.exists() && !file.mkdir()) {
            Log.e(TAG, "Unable to create folder for " + str);
            return null;
        }
        if (str2.contains(FileElement.METADATA_BLOBS.toString())) {
            File file2 = new File(file, FileElement.METADATA_BLOBS.toString());
            if (!file2.exists() && !file2.mkdir()) {
                Log.e(TAG, "Unable to create metadata folder for " + str);
                return null;
            }
        }
        File file3 = new File(file, str2);
        if (file3.exists() || file3.createNewFile()) {
            return file3;
        }
        Log.e(TAG, "Unable to create file for " + str);
        return null;
    }

    public static Uri getSettingsUri() {
        return new Uri.Builder().scheme("content").authority(AUTHORITY).appendPath(Table.SETTINGS.toString()).build();
    }

    public static Uri getSettingsUri(Setting setting) {
        return getSettingsUri().buildUpon().appendPath(setting.toString()).build();
    }

    public enum Setting {
        IS_ACTIVE,
        IS_NETWORK_ACTIVE;

        public static final String KEY_COLUMN = "key";
        static final String[] NAMES = {KEY_COLUMN, "value"};
        public static final String VALUE_COLUMN = "value";

        @Nullable
        public static Setting fromString(String str) {
            for (Setting setting : values()) {
                if (setting.toString().equals(str)) {
                    return setting;
                }
            }
            return null;
        }

        @Override // java.lang.Enum
        public String toString() {
            return super.toString().toLowerCase();
        }
    }
}
