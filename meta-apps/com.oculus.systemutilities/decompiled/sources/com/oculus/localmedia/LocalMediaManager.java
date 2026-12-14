package com.oculus.localmedia;

import android.app.AppOpsManager;
import android.content.ContentResolver;
import android.content.Context;
import android.database.ContentObserver;
import android.media.MediaScannerConnection;
import android.net.Uri;
import android.os.Binder;
import android.os.Build;
import android.os.Environment;
import android.os.Handler;
import android.os.Process;
import android.provider.MediaStore;
import android.text.TextUtils;
import android.util.Log;
import androidx.core.app.AppOpsManagerCompat;
import androidx.core.util.ObjectsCompat;
import com.oculus.common.build.BuildConstants;
import com.oculus.localmedia.MediaItem;
import com.oculus.localmedia.MediaPagination;
import com.oculus.localmedia.MediaQuery;
import com.oculus.localmedia.MediaUtils;
import com.oculus.localmedia.filters.ExcludeFolderFilter;
import com.oculus.localmedia.filters.FolderFilter;
import com.oculus.localmedia.filters.MediaItemFilter;
import com.oculus.localmedia.filters.MediaItemFilterFactory;
import com.oculus.localmedia.filters.VisibilityFilter;
import com.oculus.localmedia.metadata.CachedMetadataManager;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.StringTokenizer;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class LocalMediaManager {
    public static final String DEFAULT_VISIBILITY_FILTER = "visibility=public";
    public static final String DOWNLOAD_FOLDER;
    public static final String DOWNLOAD_FOLDER_NAME = "My Downloads";
    public static final String EMPTY_FOLDER_FILTER = "folder!=empty";
    public static final boolean INCLUDE_DOWNLOAD_FOLDER = true;
    public static final boolean INCLUDE_HIDDEN_FOLDERS = false;
    public static final String PARENT_FOLDER_NAME = "..";
    public static final String PROTOCOL_VERSION = "1.0";
    public static final String ROOT_ALBUM_NAME = "Root";
    public static final String SDCARD_FOLDER;
    public static final String SDCARD_FOLDER_NAME = "SD Card";
    public static final String STORAGE_FOLDER;
    public static final String STORAGE_FOLDER_NAME = "Internal Storage";
    public static final String TAG = "LocalMediaManager";
    private static Context mStaticContext;
    private static long sAppPtr;
    private static LocalMediaManager sLocalMediaManager;
    private static int sRequestId;
    private String mAppVersion;
    private Context mContext;
    private ContentObserver mImageObserver;
    private boolean mIsStandalone;
    private ContentObserver mVideoObserver;
    private LocalMediaConfig mConfig = null;
    private ImageMediaProvider mImageMediaProvider = null;
    private VideoMediaProvider mVideoMediaProvider = null;
    private UncategorizedMediaProvider mUncategorizedMediaProvider = null;
    private Callback<Boolean> mOnMediaChangedListener = null;

    public interface Callback<T> {
        void onComplete(T t);
    }

    private static native void nativeInit();

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onCheckPermissionComplete(int i, boolean z, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onCreateDirectoryComplete(int i, boolean z, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onCropComplete(int i, String str, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onDeleteComplete(int i, boolean z, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onGetKeyframeComplete(int i, String str, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onGetThumbnailComplete(int i, String str, long j);

    private static native void onLocalMediaChanged(long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onMoveComplete(int i, boolean z, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onQueryComplete(int i, String str, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onRefreshComplete(int i, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onTrimComplete(int i, String str, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void onUpdateMediaGalleryForFileComplete(int i, long j);

    static {
        try {
            nativeInit();
        } catch (UnsatisfiedLinkError unused) {
            Log.w(TAG, "Could invoke nativeInit() method, only needed by VrShell panel apps.");
        }
        STORAGE_FOLDER = Environment.getExternalStorageDirectory().getAbsolutePath();
        DOWNLOAD_FOLDER = STORAGE_FOLDER + "/Download";
        SDCARD_FOLDER = MediaProviderUtils.getExternalStorageDirectory();
        sLocalMediaManager = null;
        sRequestId = 0;
        sAppPtr = 0L;
    }

    private LocalMediaManager(Context context) {
        this.mAppVersion = null;
        this.mIsStandalone = false;
        this.mImageObserver = null;
        this.mVideoObserver = null;
        this.mContext = context;
        this.mImageObserver = new ContentObserver(new Handler()) { // from class: com.oculus.localmedia.LocalMediaManager.1
            @Override // android.database.ContentObserver
            public void onChange(boolean z) {
                Log.d(LocalMediaManager.TAG, "Images has been changed.");
                LocalMediaManager.this.onLocalMediaChanged(z);
                if (LocalMediaManager.this.mImageMediaProvider != null) {
                    LocalMediaManager.this.mImageMediaProvider.onChange();
                }
            }
        };
        this.mVideoObserver = new ContentObserver(new Handler()) { // from class: com.oculus.localmedia.LocalMediaManager.2
            @Override // android.database.ContentObserver
            public void onChange(boolean z) {
                Log.d(LocalMediaManager.TAG, "Videos has been changed.");
                LocalMediaManager.this.onLocalMediaChanged(z);
                if (LocalMediaManager.this.mVideoMediaProvider != null) {
                    LocalMediaManager.this.mVideoMediaProvider.onChange();
                }
            }
        };
        try {
            this.mAppVersion = context.getPackageManager().getPackageInfo(context.getPackageName(), 0).versionName;
            this.mIsStandalone = context.getPackageManager().hasSystemFeature(BuildConstants.PACKAGE_NAME_OVR_STANDALONE);
        } catch (Exception e) {
            Log.d(TAG, "Could not get package manager", e);
        }
    }

    public static void init(Context context) {
        mStaticContext = context;
        if (sLocalMediaManager == null) {
            sLocalMediaManager = new LocalMediaManager(context);
            CachedMetadataManager.init(context);
        }
    }

    public static void init(Context context, int i) {
        init(context, i, null);
    }

    public static void init(Context context, int i, LocalMediaConfig localMediaConfig) {
        init(context);
        sLocalMediaManager.setConfig(localMediaConfig);
        sLocalMediaManager.initMediaProviders(i, false);
    }

    public static boolean isStandaloneDevice() {
        LocalMediaManager localMediaManager = sLocalMediaManager;
        if (localMediaManager == null) {
            return false;
        }
        return localMediaManager.mIsStandalone;
    }

    public static String getServerInfo() {
        if (sLocalMediaManager == null) {
            return null;
        }
        return String.format("Android %d/MediaServer %s/Build %s", Integer.valueOf(Build.VERSION.SDK_INT), PROTOCOL_VERSION, sLocalMediaManager.mAppVersion);
    }

    public static void start() {
        LocalMediaManager localMediaManager = sLocalMediaManager;
        if (localMediaManager != null) {
            localMediaManager.startObservingMedia();
        }
    }

    public static void start(long j) {
        setAppPointer(j);
        start();
    }

    public static void setAppPointer(long j) {
        sAppPtr = j;
    }

    public static void stop() {
        LocalMediaManager localMediaManager = sLocalMediaManager;
        if (localMediaManager != null) {
            localMediaManager.stopObservingMedia();
        }
    }

    public static void setOnMediaChangedListener(Callback<Boolean> callback) {
        sLocalMediaManager.mOnMediaChangedListener = callback;
    }

    private void setConfig(LocalMediaConfig localMediaConfig) {
        this.mConfig = localMediaConfig;
    }

    private void startObservingMedia() {
        ContentResolver contentResolver = this.mContext.getContentResolver();
        contentResolver.registerContentObserver(MediaStore.Images.Media.EXTERNAL_CONTENT_URI, true, this.mImageObserver);
        contentResolver.registerContentObserver(MediaStore.Video.Media.EXTERNAL_CONTENT_URI, true, this.mVideoObserver);
    }

    private void stopObservingMedia() {
        ContentResolver contentResolver = this.mContext.getContentResolver();
        contentResolver.unregisterContentObserver(this.mImageObserver);
        contentResolver.unregisterContentObserver(this.mVideoObserver);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onLocalMediaChanged(boolean z) {
        Callback<Boolean> callback = this.mOnMediaChangedListener;
        if (callback != null) {
            callback.onComplete(Boolean.valueOf(z));
        } else {
            onLocalMediaChanged(sAppPtr);
        }
    }

    private synchronized void initMediaProviders(int i, boolean z) {
        boolean z2 = MediaType.FOLDER.getValue() == i;
        if ((MediaType.VIDEO.match(i) || z2) && (this.mVideoMediaProvider == null || this.mVideoMediaProvider.hasChanged() || z)) {
            this.mVideoMediaProvider = new VideoMediaProvider(this.mContext, this.mConfig);
        }
        if ((MediaType.IMAGE.match(i) || z2) && (this.mImageMediaProvider == null || this.mImageMediaProvider.hasChanged() || z)) {
            this.mImageMediaProvider = new ImageMediaProvider(this.mContext, this.mConfig);
        }
        if (MediaType.UNCATEGORIZED.match(i) && (this.mUncategorizedMediaProvider == null || this.mUncategorizedMediaProvider.hasChanged() || z)) {
            this.mUncategorizedMediaProvider = new UncategorizedMediaProvider(this.mContext);
        }
    }

    public static int refreshAsync(String str, final long j) {
        final int nextRequestId = getNextRequestId();
        refreshAsync(str, new Callback<String>() { // from class: com.oculus.localmedia.LocalMediaManager.3
            @Override // com.oculus.localmedia.LocalMediaManager.Callback
            public void onComplete(String str2) {
                LocalMediaManager.onRefreshComplete(nextRequestId, j);
            }
        });
        return nextRequestId;
    }

    public static int queryAsync(String str, final long j) {
        final int nextRequestId = getNextRequestId();
        queryAsync(str, new Callback<String>() { // from class: com.oculus.localmedia.LocalMediaManager.4
            @Override // com.oculus.localmedia.LocalMediaManager.Callback
            public void onComplete(String str2) {
                LocalMediaManager.onQueryComplete(nextRequestId, str2, j);
            }
        });
        return nextRequestId;
    }

    public static int moveAsync(final String str, final String str2, final long j) {
        final int nextRequestId = getNextRequestId();
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.5
            @Override // java.lang.Runnable
            public void run() {
                boolean z;
                MediaItem.builder();
                MediaItem build = MediaItem.Builder.fromJson(str).build();
                String filePath = build.getFilePath();
                File fileForOperation = LocalMediaManager.getFileForOperation(build);
                if (fileForOperation != null) {
                    if (fileForOperation.renameTo(new File(str2))) {
                        z = true;
                        if (LocalMediaManager.sLocalMediaManager != null && build.moveMedia(LocalMediaManager.sLocalMediaManager.mContext.getContentResolver(), str2) == 0) {
                            Log.e(LocalMediaManager.TAG, "File failed to update old media store entry at path '" + filePath + "' to path '" + str2 + "'");
                        }
                        LocalMediaManager.onMoveComplete(nextRequestId, z, j);
                    }
                    Log.e(LocalMediaManager.TAG, "File failed to move from path '" + filePath + "' to path '" + str2 + "'");
                } else {
                    Log.e(LocalMediaManager.TAG, "Failed to get a valid file for move operation");
                }
                z = false;
                LocalMediaManager.onMoveComplete(nextRequestId, z, j);
            }
        }).start();
        return nextRequestId;
    }

    public static int deleteAsync(final String str, final long j) {
        final int nextRequestId = getNextRequestId();
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.6
            @Override // java.lang.Runnable
            public void run() {
                LocalMediaManager.onDeleteComplete(nextRequestId, LocalMediaManager.delete(str), j);
            }
        }).start();
        return nextRequestId;
    }

    public static boolean delete(String str) {
        MediaItem build = MediaItem.Builder.fromJson(str).build();
        String filePath = build.getFilePath();
        File fileForOperation = getFileForOperation(build);
        if (fileForOperation == null) {
            Log.e(TAG, "Failed to get a valid file for delete operation");
            return false;
        }
        if (!fileForOperation.delete()) {
            Log.e(TAG, "File failed to delete for path:" + filePath);
            return false;
        }
        if (build.deleteMedia(sLocalMediaManager.mContext.getContentResolver()) != 0) {
            return true;
        }
        Log.e(TAG, "File failed to delete media store entry for path:" + filePath);
        return true;
    }

    public static int getThumbnailAsync(final String str, final int i, final long j) {
        final int nextRequestId = getNextRequestId();
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.7
            @Override // java.lang.Runnable
            public void run() {
                String str2;
                try {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("result", MediaUtils.getThumbnail(str, i));
                    str2 = jSONObject.toString();
                    Log.d(LocalMediaManager.TAG, "Got thumbnail at time: " + Integer.toString(i));
                } catch (Exception e) {
                    String mediaResponse = new MediaResponse(Integer.toString(nextRequestId)).setError(e.getMessage()).toString();
                    Log.e(LocalMediaManager.TAG, "Error getting video thumbnail.", e);
                    str2 = mediaResponse;
                }
                LocalMediaManager.onGetThumbnailComplete(nextRequestId, str2, j);
            }
        }).start();
        return nextRequestId;
    }

    public static int cropAsync(final String str, final int i, final int i2, final int i3, final int i4, final int i5, final long j) {
        final int nextRequestId = getNextRequestId();
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.8
            @Override // java.lang.Runnable
            public void run() {
                String str2;
                try {
                    MediaUtils.MediaEditResult cropImage = MediaUtils.cropImage(str, i, i2, i3, i4, i5, LocalMediaManager.mStaticContext);
                    Log.d(LocalMediaManager.TAG, "Generated new cropped image: " + cropImage.getDstFilePath());
                    str2 = new JSONObject().put("error", cropImage.getError()).put("dstFilePath", cropImage.getDstFilePath()).toString();
                } catch (Exception e) {
                    String mediaResponse = new MediaResponse(Integer.toString(nextRequestId)).setError(e.getMessage()).toString();
                    Log.e(LocalMediaManager.TAG, "Error processing crop source file.", e);
                    str2 = mediaResponse;
                }
                LocalMediaManager.onCropComplete(nextRequestId, str2.toString(), j);
            }
        }).start();
        return nextRequestId;
    }

    public static int trimAsync(final String str, final int i, final int i2, final long j) {
        final int nextRequestId = getNextRequestId();
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.9
            @Override // java.lang.Runnable
            public void run() {
                String str2;
                try {
                    MediaUtils.MediaEditResult trimVideo = MediaUtils.trimVideo(str, i, i2, LocalMediaManager.mStaticContext);
                    Log.d(LocalMediaManager.TAG, "Generated new trimmed file: " + trimVideo.getDstFilePath());
                    str2 = new JSONObject().put("error", trimVideo.getError()).put("dstFilePath", trimVideo.getDstFilePath()).toString();
                } catch (Exception e) {
                    String mediaResponse = new MediaResponse(Integer.toString(nextRequestId)).setError(e.getMessage()).toString();
                    Log.e(LocalMediaManager.TAG, "Error processing trim source file.", e);
                    str2 = mediaResponse;
                }
                LocalMediaManager.onTrimComplete(nextRequestId, str2.toString(), j);
            }
        }).start();
        return nextRequestId;
    }

    public static int getKeyframeAsync(final String str, final long j) {
        final int nextRequestId = getNextRequestId();
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.10
            @Override // java.lang.Runnable
            public void run() {
                String str2;
                try {
                    Log.d(LocalMediaManager.TAG, "Getting keyframes for file " + str);
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("result", MediaUtils.getKeyFrameTimestamps(str));
                    str2 = jSONObject.toString();
                } catch (Exception e) {
                    String mediaResponse = new MediaResponse(Integer.toString(nextRequestId)).setError(e.getMessage()).toString();
                    Log.e(LocalMediaManager.TAG, "Error getting video keyframes.", e);
                    str2 = mediaResponse;
                }
                LocalMediaManager.onGetKeyframeComplete(nextRequestId, str2, j);
            }
        }).start();
        return nextRequestId;
    }

    public static File getFileForOperation(MediaItem mediaItem) {
        if (mediaItem == null) {
            Log.d(TAG, "Trying to perform operation on invalid item");
            return null;
        }
        if (!mediaItem.isLocal()) {
            Log.d(TAG, "Can only perform operations on local items, source=" + mediaItem.getSource());
            return null;
        }
        String filePath = mediaItem.getFilePath();
        if (filePath == null || filePath.isEmpty()) {
            Log.d(TAG, "Trying to perform operation on an item with a null file path");
            return null;
        }
        File file = new File(filePath);
        if (file.exists()) {
            return file;
        }
        Log.d(TAG, "File does not exist for path:" + filePath);
        return null;
    }

    public static int updateMediaGalleryForFileAsync(final String str, final long j) {
        final int nextRequestId = getNextRequestId();
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.11
            @Override // java.lang.Runnable
            public void run() {
                MediaScannerConnection.scanFile(LocalMediaManager.mStaticContext, new String[]{str}, null, new MediaScannerConnection.OnScanCompletedListener() { // from class: com.oculus.localmedia.LocalMediaManager.11.1
                    @Override // android.media.MediaScannerConnection.OnScanCompletedListener
                    public void onScanCompleted(String str2, Uri uri) {
                        LocalMediaManager.onUpdateMediaGalleryForFileComplete(nextRequestId, j);
                    }
                });
            }
        }).start();
        return nextRequestId;
    }

    public static int createDirectoryAsync(final String str, final long j) {
        final int nextRequestId = getNextRequestId();
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.12
            @Override // java.lang.Runnable
            public void run() {
                File file = new File(str);
                boolean z = false;
                try {
                    if (file.exists()) {
                        z = true;
                        Log.d(LocalMediaManager.TAG, "Directory already exists: " + str);
                    } else {
                        z = file.mkdirs();
                        if (z) {
                            Log.d(LocalMediaManager.TAG, "Created directory: " + str);
                        } else {
                            Log.e(LocalMediaManager.TAG, "Failed to create directory: " + str);
                        }
                    }
                } catch (Exception e) {
                    Log.e(LocalMediaManager.TAG, "Error creating directory.", e);
                }
                LocalMediaManager.onCreateDirectoryComplete(nextRequestId, z, j);
            }
        }).start();
        return nextRequestId;
    }

    public static void refreshAsync(final String str, final Callback<String> callback) {
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.13
            @Override // java.lang.Runnable
            public void run() {
                if (LocalMediaManager.sLocalMediaManager != null) {
                    try {
                        LocalMediaManager.refresh(MediaQueryUtils.parseMediaTypes(str));
                        callback.onComplete(null);
                    } catch (Exception unused) {
                    }
                }
            }
        }).start();
    }

    public static void queryAsync(final String str, final Callback<String> callback) {
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.14
            @Override // java.lang.Runnable
            public void run() {
                callback.onComplete(LocalMediaManager.query(str, null));
            }
        }).start();
    }

    public static void refresh(int i) {
        if (!sLocalMediaManager.checkReadWritePermission()) {
            Log.w(TAG, "Missing storage permissions, skipping refresh.");
        } else {
            sLocalMediaManager.initMediaProviders(i, true);
        }
    }

    public static String query(String str, String str2) {
        String str3 = "";
        try {
            MediaQuery.builder();
            MediaQuery build = MediaQuery.Builder.fromJson(str).setExternalHost(str2).build();
            str3 = build.QueryId;
            return query(build).toString();
        } catch (SecurityException e) {
            Log.d(TAG, "Permission error when executing query :" + e);
            return new MediaResponse(str3).setError(e.getMessage(), MediaErrorCode.READ_PERMISSION).toString();
        } catch (Throwable th) {
            Log.d(TAG, "Error occured while executing query :" + th);
            return new MediaResponse(str3).setError(th.getMessage()).toString();
        }
    }

    public static MediaResponse query(MediaQuery mediaQuery) throws Exception {
        Log.d(TAG, "Query : " + mediaQuery.toString());
        long currentTimeMillis = System.currentTimeMillis();
        MediaResponse queryInternal = sLocalMediaManager.queryInternal(mediaQuery);
        long currentTimeMillis2 = System.currentTimeMillis();
        Log.d(TAG, "Result (" + (currentTimeMillis2 - currentTimeMillis) + " msec) : " + queryInternal);
        return queryInternal;
    }

    private MediaResponse queryInternal(MediaQuery mediaQuery) throws Exception {
        initMediaProviders(mediaQuery.Types, false);
        if (getMediaItemsByType(mediaQuery.Types).size() == 0 && !checkReadWritePermission()) {
            throw new SecurityException("android.permission.READ_EXTERNAL_STORAGE permission missing");
        }
        if (MediaProviderUtils.isFile(mediaQuery.Path)) {
            return queryMediaByFilePath(mediaQuery);
        }
        if (mediaQuery.MediaId != null && !mediaQuery.MediaId.isEmpty()) {
            return queryMediaByMediaId(mediaQuery);
        }
        return queryMedia(mediaQuery);
    }

    private MediaResponse queryMediaByFilePath(MediaQuery mediaQuery) {
        MediaResponse mediaResponse = new MediaResponse(mediaQuery.QueryId);
        ArrayList<MediaItem> mediaItemsByType = getMediaItemsByType(mediaQuery.Types);
        if (mediaQuery.Path != null) {
            Iterator<MediaItem> it = mediaItemsByType.iterator();
            while (it.hasNext()) {
                MediaItem next = it.next();
                if (mediaQuery.Path.equalsIgnoreCase(next.getFilePath())) {
                    next.prepare(this.mContext, this.mConfig, mediaQuery);
                    mediaResponse.addMediaItem(next);
                    return mediaResponse;
                }
            }
        }
        throw new IllegalArgumentException("Incorrect local file specified, path=" + mediaQuery.Path);
    }

    private MediaResponse queryMediaByMediaId(MediaQuery mediaQuery) {
        MediaResponse mediaResponse = new MediaResponse(mediaQuery.QueryId);
        ArrayList<MediaItem> mediaItemsByType = getMediaItemsByType(mediaQuery.Types);
        if (mediaQuery.MediaId != null && !mediaQuery.MediaId.isEmpty()) {
            long parseLong = Long.parseLong(mediaQuery.MediaId, 10);
            Iterator<MediaItem> it = mediaItemsByType.iterator();
            while (it.hasNext()) {
                MediaItem next = it.next();
                if (parseLong == next.getId()) {
                    next.prepare(this.mContext, this.mConfig, mediaQuery, true);
                    mediaResponse.addMediaItem(next);
                    return mediaResponse;
                }
            }
        }
        throw new IllegalArgumentException("Incorrect local file specified, mediaId=" + mediaQuery.MediaId);
    }

    public MediaResponse queryMedia(MediaQuery mediaQuery) {
        if (mediaQuery.DepthLevel < 0) {
            return null;
        }
        MediaResponse mediaResponse = new MediaResponse(mediaQuery.QueryId);
        if (mediaQuery.isSmartQuery()) {
            mediaQuery = MediaSmartQueryUtils.rewrite(mediaQuery);
        }
        List<MediaItemFilter> queryFilters = getQueryFilters(mediaQuery.Filters);
        if (!TextUtils.isEmpty(mediaQuery.Path)) {
            if (TextUtils.equals(mediaQuery.Path, "/virtual/sideloaded")) {
                mediaQuery.Path = "/";
                queryFilters.add(new ExcludeFolderFilter("/storage/emulated/0/Oculus/"));
            } else {
                queryFilters.add(new FolderFilter(mediaQuery.Path));
            }
        }
        boolean filtersIncludePrivate = filtersIncludePrivate(queryFilters);
        List<MediaItem> mediaItems = getMediaItems(mediaQuery.Types, queryFilters);
        List<FolderItem> folderItems = getFolderItems(mediaQuery, filtersIncludePrivate);
        FolderItem.sort(folderItems, mediaQuery.Sort, mediaQuery.IsSortAscending);
        MediaItem.sort(mediaItems, mediaQuery.Sort, mediaQuery.IsSortAscending);
        int parseInt = mediaQuery.Cursor != null ? Integer.parseInt(mediaQuery.Cursor, 10) : 0;
        int size = mediaItems.size() + folderItems.size();
        int max = Math.max(Math.min(mediaQuery.Size + parseInt, size) - 1, 0);
        if (parseInt > max) {
            throw new IndexOutOfBoundsException("Incorrect pagination data, index=" + mediaQuery.Cursor + " size=" + mediaQuery.Size);
        }
        for (int i = parseInt; i <= max && i < size; i++) {
            if (i < folderItems.size()) {
                FolderItem folderItem = folderItems.get(i);
                folderItem.prepare(this, mediaQuery);
                mediaResponse.addFolderItem(folderItem);
            } else {
                MediaItem mediaItem = mediaItems.get(i - folderItems.size());
                mediaItem.prepare(this.mContext, this.mConfig, mediaQuery);
                mediaResponse.addMediaItem(mediaItem);
            }
        }
        mediaResponse.setPaginationData(new MediaPagination.Builder().setTotalCount(size).setStartCursor(parseInt > 0 ? String.valueOf(parseInt) : null).setLastCursor(max < size + (-1) ? String.valueOf(max + 1) : null).build());
        return mediaResponse;
    }

    private List<FolderItem> getFolderItems(MediaQuery mediaQuery, boolean z) {
        List<MediaSmartQueryType> foldersForPath;
        ArrayList<FolderItem> arrayList = new ArrayList();
        if (mediaQuery.isSmartQuery() && (foldersForPath = MediaSmartQueryUtils.getFoldersForPath(mediaQuery.Path)) != null) {
            for (MediaSmartQueryType mediaSmartQueryType : foldersForPath) {
                arrayList.add(createFolderItem(mediaSmartQueryType.toString(), "*" + mediaSmartQueryType.toString()));
            }
            return arrayList;
        }
        if (MediaType.FOLDER.match(mediaQuery.Types)) {
            if (mediaQuery.Path != null) {
                if (mediaQuery.Path.equalsIgnoreCase("") || mediaQuery.Path.equalsIgnoreCase("/")) {
                    arrayList.add(createFolderItem(STORAGE_FOLDER_NAME, STORAGE_FOLDER));
                    String str = SDCARD_FOLDER;
                    if (str != null) {
                        arrayList.add(createFolderItem(SDCARD_FOLDER_NAME, str));
                    }
                    arrayList.add(createFolderItem(DOWNLOAD_FOLDER_NAME, DOWNLOAD_FOLDER));
                } else {
                    File[] listFiles = new File(mediaQuery.Path).listFiles();
                    if (listFiles != null) {
                        for (File file : listFiles) {
                            if (file.isDirectory() && !file.getName().startsWith(".") && (mediaQuery.Filters == null || mediaQuery.Filters.indexOf(EMPTY_FOLDER_FILTER) <= 0 || FolderMediaCountRegistry.getSingleton().get(mediaQuery.Path, mediaQuery.Types).getAggregatedCount() != 0)) {
                                arrayList.add(createFolderItem(file.getName(), file.getAbsolutePath(), file.lastModified()));
                            }
                        }
                    }
                }
            } else {
                Iterator<String> it = FolderMediaCountRegistry.getSingleton().getFoldersWithMedia(mediaQuery.Types).iterator();
                while (it.hasNext()) {
                    File file2 = new File(it.next());
                    if (file2.isDirectory() && !file2.getName().startsWith(".")) {
                        arrayList.add(createFolderItem(file2.getAbsolutePath().equalsIgnoreCase(STORAGE_FOLDER) ? ROOT_ALBUM_NAME : file2.getName(), file2.getAbsolutePath(), file2.lastModified()));
                    }
                }
            }
        }
        if (z) {
            return arrayList;
        }
        ArrayList arrayList2 = new ArrayList();
        for (FolderItem folderItem : arrayList) {
            if (!MediaProviderUtils.isPrivateFolder(folderItem.getPath())) {
                arrayList2.add(folderItem);
            }
        }
        return arrayList2;
    }

    private FolderItem createFolderItem(String str, String str2) {
        return createFolderItem(str, str2, 0L);
    }

    private FolderItem createFolderItem(String str, String str2, long j) {
        return FolderItem.builder().setName(str).setPath(str2).setDateAdded(j).build();
    }

    private ArrayList<MediaItem> getMediaItemsByType(int i) {
        ArrayList<MediaItem> arrayList = new ArrayList<>();
        if (MediaType.VIDEO.match(i)) {
            arrayList.addAll(this.mVideoMediaProvider.getItems());
        }
        if (MediaType.IMAGE.match(i)) {
            arrayList.addAll(this.mImageMediaProvider.getItems());
        }
        if (MediaType.UNCATEGORIZED.match(i)) {
            arrayList.addAll(this.mUncategorizedMediaProvider.getItems());
        }
        return arrayList;
    }

    private List<MediaItem> getMediaItems(int i, List<MediaItemFilter> list) {
        ArrayList<MediaItem> mediaItemsByType = getMediaItemsByType(i);
        if (list == null || list.size() == 0) {
            return mediaItemsByType;
        }
        ArrayList arrayList = new ArrayList();
        Iterator<MediaItem> it = mediaItemsByType.iterator();
        while (it.hasNext()) {
            MediaItem next = it.next();
            boolean z = false;
            Iterator<MediaItemFilter> it2 = list.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                if (!it2.next().match(next)) {
                    z = true;
                    break;
                }
            }
            if (!z) {
                arrayList.add(next);
            }
        }
        return arrayList;
    }

    private List<MediaItemFilter> getQueryFilters(String str) {
        ArrayList arrayList = new ArrayList();
        boolean z = false;
        if (str != null) {
            StringTokenizer stringTokenizer = new StringTokenizer(str, ",");
            while (stringTokenizer.hasMoreTokens()) {
                MediaItemFilter create = MediaItemFilterFactory.create(stringTokenizer.nextToken());
                if (create != null) {
                    arrayList.add(create);
                    z |= create instanceof VisibilityFilter;
                }
            }
        }
        if (!z) {
            arrayList.add(MediaItemFilterFactory.create(DEFAULT_VISIBILITY_FILTER));
        }
        return arrayList;
    }

    private boolean filtersIncludePrivate(List<MediaItemFilter> list) {
        for (MediaItemFilter mediaItemFilter : list) {
            if (mediaItemFilter instanceof VisibilityFilter) {
                return ((VisibilityFilter) mediaItemFilter).includePrivate();
            }
        }
        return false;
    }

    public static int isReadWritePermission(final long j) {
        final int nextRequestId = getNextRequestId();
        new Thread(new Runnable() { // from class: com.oculus.localmedia.LocalMediaManager.15
            @Override // java.lang.Runnable
            public void run() {
                LocalMediaManager.onCheckPermissionComplete(nextRequestId, LocalMediaManager.isReadWritePermission(), j);
            }
        }).start();
        return nextRequestId;
    }

    public static boolean isReadWritePermission() {
        return sLocalMediaManager.checkReadWritePermission();
    }

    private boolean checkReadWritePermission() {
        int noteProxyOpNoThrow;
        Context context = this.mContext;
        int myPid = Process.myPid();
        int myUid = Process.myUid();
        String packageName = context.getPackageName();
        char c = 65535;
        if (context.checkPermission("android.permission.WRITE_EXTERNAL_STORAGE", myPid, myUid) != -1) {
            String permissionToOp = Build.VERSION.SDK_INT >= 23 ? AppOpsManager.permissionToOp("android.permission.WRITE_EXTERNAL_STORAGE") : null;
            if (permissionToOp != null) {
                if (packageName == null) {
                    String[] packagesForUid = context.getPackageManager().getPackagesForUid(myUid);
                    if (packagesForUid != null && packagesForUid.length > 0) {
                        packageName = packagesForUid[0];
                    }
                }
                if (!(Process.myUid() == myUid && ObjectsCompat.equals(context.getPackageName(), packageName))) {
                    noteProxyOpNoThrow = AppOpsManagerCompat.noteProxyOpNoThrow(context, permissionToOp, packageName);
                } else if (Build.VERSION.SDK_INT < 29) {
                    noteProxyOpNoThrow = AppOpsManagerCompat.noteProxyOpNoThrow(context, permissionToOp, packageName);
                } else {
                    AppOpsManager appOpsManager = (AppOpsManager) context.getSystemService(AppOpsManager.class);
                    noteProxyOpNoThrow = AppOpsManagerCompat.Api29Impl.checkOpNoThrow(appOpsManager, permissionToOp, Binder.getCallingUid(), packageName);
                    if (noteProxyOpNoThrow == 0) {
                        noteProxyOpNoThrow = AppOpsManagerCompat.Api29Impl.checkOpNoThrow(appOpsManager, permissionToOp, myUid, context.getOpPackageName());
                    }
                }
                if (noteProxyOpNoThrow != 0) {
                    c = 65534;
                }
            }
            c = 0;
        }
        return c == 0;
    }

    private static synchronized int getNextRequestId() {
        int i;
        synchronized (LocalMediaManager.class) {
            i = sRequestId + 1;
            sRequestId = i;
        }
        return i;
    }
}
