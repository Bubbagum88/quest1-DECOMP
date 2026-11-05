package com.oculus.localmedia;

import android.content.Context;
import android.util.Log;
import com.oculus.video.MediaConstants;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes2.dex */
public class VideoMediaProvider {
    private static final String CINEMAGRAPH_FILENAME = "cinemagraph.mp4";
    private static final String DOWNLOADED_MOVIES_PATH = "Download/oculus_downloaded_videos";
    private static final String[] VIDEO_THUMBNAIL_PROJECTION = {"video_id", "_data"};
    private static MimeTypeHelper sMimeTypeHelper = new MimeTypeHelper();
    private Context mContext;
    private FolderMediaCountRegistry mFolderMediaCountRegistry;
    private ArrayList<MediaItem> mItems;
    private LocalMediaConfig mLocalMediaConfig;
    private final String[] VIDEO_PROJECTION = {"_id", "duration", "mime_type", "date_added", "datetaken", "_data", "width", "height", "_size"};
    private boolean mHasChanged = false;

    static {
        sMimeTypeHelper.registerMimeType("video/mp4", MediaConstants.STREAMING_TYPE_MP4);
        sMimeTypeHelper.registerMimeType("video/m4v", "m4v");
        sMimeTypeHelper.registerMimeType("video/3gp", "3gp");
        sMimeTypeHelper.registerMimeType("video/3gpp", "3gpp");
        sMimeTypeHelper.registerMimeType("video/3gpp2", "3g2");
        sMimeTypeHelper.registerMimeType("video/ts", "ts");
        sMimeTypeHelper.registerMimeType("video/mp2ts", "ts");
        sMimeTypeHelper.registerMimeType("video/MP2T", "ts");
        sMimeTypeHelper.registerMimeType("video/webm", "webm");
        sMimeTypeHelper.registerMimeType("video/mkv", "mkv");
        sMimeTypeHelper.registerMimeType("video/x-matroska", "mkv");
        sMimeTypeHelper.registerMimeType("video/wmv", "wmv");
        sMimeTypeHelper.registerMimeType("video/x-ms-wmv", "wmv");
        sMimeTypeHelper.registerMimeType("video/asf", "asf");
        sMimeTypeHelper.registerMimeType("video/x-ms-asf", "asf");
        sMimeTypeHelper.registerMimeType("video/avi", "avi");
        sMimeTypeHelper.registerMimeType("video/x-msvideo", "avi");
        sMimeTypeHelper.registerMimeType("video/flv", "flv");
        sMimeTypeHelper.registerMimeType("video/x-flv", "flv");
    }

    public VideoMediaProvider(Context context, LocalMediaConfig localMediaConfig) {
        this.mContext = null;
        this.mLocalMediaConfig = null;
        this.mItems = null;
        this.mFolderMediaCountRegistry = null;
        this.mContext = context;
        this.mLocalMediaConfig = localMediaConfig;
        this.mFolderMediaCountRegistry = FolderMediaCountRegistry.getSingleton();
        this.mItems = scanMedia();
        this.mFolderMediaCountRegistry.index(MediaType.VIDEO, getItems());
    }

    public ArrayList<MediaItem> getItems() {
        return this.mItems;
    }

    public static boolean isSupportedMimeType(String str) {
        return sMimeTypeHelper.isSupportedMimeType(str);
    }

    public boolean hasChanged() {
        return this.mHasChanged;
    }

    public void onChange() {
        this.mHasChanged = true;
    }

    private ArrayList<MediaItem> scanMedia() throws Throwable {
        ArrayList<MediaItem> arrayList = new ArrayList<>();
        long jCurrentTimeMillis = System.currentTimeMillis();
        scanMediaStore(arrayList);
        long jCurrentTimeMillis2 = System.currentTimeMillis();
        int size = arrayList.size();
        long j = jCurrentTimeMillis2 - jCurrentTimeMillis;
        long jCurrentTimeMillis3 = System.currentTimeMillis();
        scanExternalStorage(arrayList);
        long jCurrentTimeMillis4 = System.currentTimeMillis();
        int size2 = arrayList.size() - size;
        long j2 = jCurrentTimeMillis4 - jCurrentTimeMillis3;
        long jCurrentTimeMillis5 = System.currentTimeMillis();
        scanHiddenFolders(arrayList);
        long jCurrentTimeMillis6 = System.currentTimeMillis();
        Log.d(LocalMediaManager.TAG, String.format("Video media scan found %s internal videos in %d msec.", Integer.valueOf(size), Long.valueOf(j)));
        Log.d(LocalMediaManager.TAG, String.format("Video media scan found %s external videos in %d msec.", Integer.valueOf(size2), Long.valueOf(j2)));
        Log.d(LocalMediaManager.TAG, String.format("Video media scan found %s hidden videos in %d msec.", Integer.valueOf(arrayList.size() - (size2 + size)), Long.valueOf(jCurrentTimeMillis6 - jCurrentTimeMillis5)));
        return arrayList;
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x015d  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x01aa  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void scanMediaStore(java.util.ArrayList<com.oculus.localmedia.MediaItem> r21) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 432
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.localmedia.VideoMediaProvider.scanMediaStore(java.util.ArrayList):void");
    }

    private void scanExternalStorage(ArrayList<MediaItem> arrayList) {
        try {
            String externalStorageDirectory = MediaProviderUtils.getExternalStorageDirectory();
            if (externalStorageDirectory != null && !externalStorageDirectory.isEmpty()) {
                Log.d(LocalMediaManager.TAG, "Scanning external folder : " + externalStorageDirectory);
                addVideosFromPath(arrayList, new File(externalStorageDirectory), true);
                return;
            }
            Log.d(LocalMediaManager.TAG, "External storage directory is empty.");
        } catch (Exception e) {
            Log.d(LocalMediaManager.TAG, "Unexpected error while scanning external storage : " + e);
        }
    }

    private void scanHiddenFolders(ArrayList<MediaItem> arrayList) {
        try {
            for (String str : MediaProviderUtils.getHiddenFolders(this.mContext)) {
                Log.d(LocalMediaManager.TAG, "Scanning hidden folders : " + str);
                addVideosFromPath(arrayList, new File(str), false);
            }
        } catch (Exception e) {
            Log.d(LocalMediaManager.TAG, "Unexpected error while scanning hidden folders : " + e);
        }
    }

    private void addVideosFromPath(ArrayList<MediaItem> arrayList, File file, boolean z) {
        if (file == null || !file.isDirectory() || file.listFiles() == null) {
            return;
        }
        for (File file2 : file.listFiles()) {
            if (file2.isDirectory() && z) {
                addVideosFromPath(arrayList, file2, true);
            } else {
                String string = file2.getAbsoluteFile().toString();
                if (string.toLowerCase().indexOf(CINEMAGRAPH_FILENAME) <= 0) {
                    boolean zIsPrivateFile = MediaProviderUtils.isPrivateFile(string);
                    if (sMimeTypeHelper.isSupportedMediaFile(string)) {
                        Log.d(LocalMediaManager.TAG, "Adding external file : " + string);
                        addVideoMediaItem(arrayList, 0, string, null, file2.lastModified(), file2.length(), 0, 0, 0, null, zIsPrivateFile);
                    }
                }
            }
        }
    }

    private void addVideoMediaItem(ArrayList<MediaItem> arrayList, int i, String str, String str2, long j, long j2, int i2, int i3, int i4, String str3, boolean z) {
        Iterator<MediaItem> it = arrayList.iterator();
        while (it.hasNext()) {
            if (it.next().getFilePath().equalsIgnoreCase(str)) {
                Log.d(LocalMediaManager.TAG, "Skipping duplicate file : " + str);
                return;
            }
        }
        LocalMediaConfig localMediaConfig = this.mLocalMediaConfig;
        if (localMediaConfig == null || localMediaConfig.isSupportedPath(str)) {
            if (!new File(str).isFile()) {
                Log.e(LocalMediaManager.TAG, "Skipping missing media item for : " + str);
                return;
            }
            if (str3 == null) {
                str3 = sMimeTypeHelper.getMimeTypeFromFileExtension(str);
            }
            MediaItem mediaItemBuild = MediaItem.builder().setType(MediaType.VIDEO).setInternalId(i).setDurationSecs(i2).setDateAdded(j).setFileSize(j2).setFilePath(str).setThumbnailFilePath(str2).setWidth(i3).setHeight(i4).setMimeType(str3).setIsPrivate(z).build();
            if (mediaItemBuild == null) {
                Log.e(LocalMediaManager.TAG, "Skipping bogus media item for : " + str);
                return;
            }
            arrayList.add(mediaItemBuild);
        }
    }
}
