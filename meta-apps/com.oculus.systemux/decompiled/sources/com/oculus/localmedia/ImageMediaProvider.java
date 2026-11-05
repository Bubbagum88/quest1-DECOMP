package com.oculus.localmedia;

import android.content.Context;
import android.database.Cursor;
import android.graphics.BitmapFactory;
import android.provider.MediaStore;
import android.util.Log;
import java.io.File;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes2.dex */
public class ImageMediaProvider {
    private static final String[] IMAGE_THUMBNAIL_PROJECTION = {"image_id", "_data"};
    private static MimeTypeHelper sMimeTypeHelper = new MimeTypeHelper();
    private Context mContext;
    private FolderMediaCountRegistry mFolderMediaCountRegistry;
    private ArrayList<MediaItem> mItems;
    private LocalMediaConfig mLocalMediaConfig;
    private final boolean DEBUG_OUTPUT = false;
    private final String GIF_MIMETYPE = "image/gif";
    private final String[] IMAGE_PROJECTION = {"_id", "mime_type", "date_added", "datetaken", "_data", "width", "height", "latitude", "longitude", "_size"};
    private boolean mHasChanged = false;

    static {
        sMimeTypeHelper.registerMimeType(MediaProviderUtils.JPEG_MIME_TYPE, "jpg");
        sMimeTypeHelper.registerMimeType(MediaProviderUtils.JPEG_MIME_TYPE, "jpeg");
        sMimeTypeHelper.registerMimeType("image/bmp", "bmp");
        sMimeTypeHelper.registerMimeType("image/png", "png");
    }

    public ImageMediaProvider(Context context, LocalMediaConfig localMediaConfig) {
        this.mContext = null;
        this.mLocalMediaConfig = null;
        this.mItems = null;
        this.mFolderMediaCountRegistry = null;
        this.mContext = context;
        this.mLocalMediaConfig = localMediaConfig;
        this.mFolderMediaCountRegistry = FolderMediaCountRegistry.getSingleton();
        this.mItems = scanMedia();
        this.mFolderMediaCountRegistry.index(MediaType.IMAGE, getItems());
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

    private ArrayList<MediaItem> scanMedia() {
        long jCurrentTimeMillis = System.currentTimeMillis();
        ArrayList<MediaItem> arrayListAddMediaItems = addMediaItems();
        long jCurrentTimeMillis2 = System.currentTimeMillis();
        int size = arrayListAddMediaItems.size();
        long j = jCurrentTimeMillis2 - jCurrentTimeMillis;
        Iterator<MediaItem> it = arrayListAddMediaItems.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (it.next().getPresentationFormat() == "SPHERICAL") {
                i++;
            }
        }
        long jCurrentTimeMillis3 = System.currentTimeMillis();
        addPrivateMediaItems(arrayListAddMediaItems);
        long jCurrentTimeMillis4 = System.currentTimeMillis();
        int size2 = arrayListAddMediaItems.size() - size;
        long j2 = jCurrentTimeMillis4 - jCurrentTimeMillis3;
        long jCurrentTimeMillis5 = System.currentTimeMillis();
        addExternalMediaItems(arrayListAddMediaItems);
        long jCurrentTimeMillis6 = System.currentTimeMillis();
        Log.d(LocalMediaManager.TAG, String.format("Image media scan found %s images and %s panos in %d msec.", Integer.valueOf(size), Integer.valueOf(i), Long.valueOf(j)));
        Log.d(LocalMediaManager.TAG, String.format("Image media scan found %s hidden images in %d msec.", Integer.valueOf(size2), Long.valueOf(j2)));
        Log.d(LocalMediaManager.TAG, String.format("Image media scan found %s external images in %d msec.", Integer.valueOf(arrayListAddMediaItems.size() - size2), Long.valueOf(jCurrentTimeMillis6 - jCurrentTimeMillis5)));
        LocalMediaConfig localMediaConfig = this.mLocalMediaConfig;
        if (localMediaConfig != null && localMediaConfig.isTestMode()) {
            int size3 = arrayListAddMediaItems.size();
            Iterator<String> it2 = this.mLocalMediaConfig.getIncludeFolders().iterator();
            while (it2.hasNext()) {
                addImagesFromPath(arrayListAddMediaItems, new File(it2.next()), true);
            }
            Log.d(LocalMediaManager.TAG, String.format("Image media scan found %s test images.", Integer.valueOf(arrayListAddMediaItems.size() - size3)));
        }
        return arrayListAddMediaItems;
    }

    private ArrayList<MediaItem> addMediaItems() {
        HashMap map = new HashMap();
        Cursor cursorQuery = this.mContext.getContentResolver().query(MediaStore.Images.Thumbnails.EXTERNAL_CONTENT_URI, IMAGE_THUMBNAIL_PROJECTION, null, null, null);
        int i = 0;
        if (cursorQuery != null) {
            int columnIndex = cursorQuery.getColumnIndex("image_id");
            int columnIndex2 = cursorQuery.getColumnIndex("_data");
            int count = cursorQuery.getCount();
            for (int i2 = 0; i2 < count; i2++) {
                cursorQuery.moveToPosition(i2);
                map.put(Integer.valueOf(cursorQuery.getInt(columnIndex)), cursorQuery.getString(columnIndex2));
            }
        }
        ArrayList<MediaItem> arrayList = new ArrayList<>();
        Cursor cursorQuery2 = this.mContext.getContentResolver().query(MediaStore.Images.Media.EXTERNAL_CONTENT_URI, this.IMAGE_PROJECTION, null, null, null);
        if (cursorQuery2 == null) {
            Log.d(LocalMediaManager.TAG, "ImageMediaProvider::getAllSupportedItems failed to get imageCursor");
            return arrayList;
        }
        int columnIndex3 = cursorQuery2.getColumnIndex("_id");
        int columnIndex4 = cursorQuery2.getColumnIndex("mime_type");
        int columnIndex5 = cursorQuery2.getColumnIndex("width");
        int columnIndex6 = cursorQuery2.getColumnIndex("height");
        int columnIndex7 = cursorQuery2.getColumnIndex("latitude");
        int columnIndex8 = cursorQuery2.getColumnIndex("longitude");
        int columnIndex9 = cursorQuery2.getColumnIndex("_data");
        int columnIndex10 = cursorQuery2.getColumnIndex("date_added");
        int columnIndex11 = cursorQuery2.getColumnIndex("datetaken");
        int columnIndex12 = cursorQuery2.getColumnIndex("_size");
        int count2 = cursorQuery2.getCount();
        while (i < count2) {
            cursorQuery2.moveToPosition(i);
            int i3 = cursorQuery2.getInt(columnIndex3);
            int i4 = cursorQuery2.getInt(columnIndex5);
            int i5 = cursorQuery2.getInt(columnIndex6);
            String string = cursorQuery2.getString(columnIndex4);
            String string2 = cursorQuery2.getString(columnIndex9);
            long j = cursorQuery2.getLong(columnIndex10);
            long j2 = cursorQuery2.getLong(columnIndex11) / 1000;
            long j3 = cursorQuery2.getLong(columnIndex12);
            double d = cursorQuery2.getDouble(columnIndex7);
            double d2 = cursorQuery2.getDouble(columnIndex8);
            String str = (String) map.get(Integer.valueOf(i3));
            if (j2 > 0) {
                j = j2;
            }
            int i6 = columnIndex9;
            addMediaItem(arrayList, i3, string2, str, j, j3, i4, i5, string, d, d2, false);
            i++;
            columnIndex12 = columnIndex12;
            columnIndex5 = columnIndex5;
            columnIndex4 = columnIndex4;
            cursorQuery2 = cursorQuery2;
            columnIndex11 = columnIndex11;
            columnIndex7 = columnIndex7;
            columnIndex8 = columnIndex8;
            count2 = count2;
            columnIndex6 = columnIndex6;
            columnIndex3 = columnIndex3;
            map = map;
            columnIndex9 = i6;
            columnIndex10 = columnIndex10;
        }
        cursorQuery2.close();
        return arrayList;
    }

    private void addPrivateMediaItems(ArrayList<MediaItem> arrayList) {
        try {
            for (String str : MediaProviderUtils.getHiddenFolders(this.mContext)) {
                Log.d(LocalMediaManager.TAG, "Scanning hidden folders : " + str);
                addImagesFromPath(arrayList, new File(str), false);
            }
        } catch (Exception e) {
            Log.d(LocalMediaManager.TAG, "Unexpected error while scanning hidden folders : " + e);
        }
    }

    private void addExternalMediaItems(ArrayList<MediaItem> arrayList) {
        try {
            String externalStorageDirectory = MediaProviderUtils.getExternalStorageDirectory();
            if (externalStorageDirectory != null && !externalStorageDirectory.isEmpty()) {
                Log.d(LocalMediaManager.TAG, "Scanning external folder : " + externalStorageDirectory);
                addImagesFromPath(arrayList, new File(externalStorageDirectory), true);
                return;
            }
            Log.d(LocalMediaManager.TAG, "External storage directory is empty.");
        } catch (Exception e) {
            Log.d(LocalMediaManager.TAG, "Unexpected error while scanning external folder : " + e);
        }
    }

    private void addImagesFromPath(ArrayList<MediaItem> arrayList, File file, boolean z) {
        if (file == null || !file.isDirectory() || file.listFiles() == null) {
            return;
        }
        for (File file2 : file.listFiles()) {
            if (file2.isDirectory() && z) {
                addImagesFromPath(arrayList, file2, true);
            } else {
                String string = file2.getAbsoluteFile().toString();
                boolean zIsPrivateFile = MediaProviderUtils.isPrivateFile(string);
                BitmapFactory.Options options = new BitmapFactory.Options();
                options.inJustDecodeBounds = true;
                BitmapFactory.decodeFile(string, options);
                int i = options.outWidth;
                int i2 = options.outHeight;
                if (sMimeTypeHelper.isSupportedMediaFile(string)) {
                    addMediaItem(arrayList, 0, string, null, file2.lastModified(), file2.length(), i, i2, sMimeTypeHelper.getMimeTypeFromFileExtension(string), 0.0d, 0.0d, zIsPrivateFile);
                }
            }
        }
    }

    private void addMediaItem(ArrayList<MediaItem> arrayList, int i, String str, String str2, long j, long j2, int i2, int i3, String str3, double d, double d2, boolean z) {
        Iterator<MediaItem> it = arrayList.iterator();
        while (it.hasNext()) {
            if (it.next().getFilePath().equalsIgnoreCase(str)) {
                return;
            }
        }
        LocalMediaConfig localMediaConfig = this.mLocalMediaConfig;
        if ((localMediaConfig == null || localMediaConfig.isTestMode() || this.mLocalMediaConfig.isSupportedPath(str)) && !"image/gif".equalsIgnoreCase(str3)) {
            if (!new File(str).isFile()) {
                Log.e(LocalMediaManager.TAG, "Skipping missing media item for : " + str);
                return;
            }
            MediaItem mediaItemBuild = MediaItem.builder().setType(MediaType.IMAGE).setInternalId(i).setFilePath(str).setThumbnailFilePath(str2).setDateAdded(j).setFileSize(j2).setWidth(i2).setHeight(i3).setMimeType(str3).setIsPrivate(z).setLatitude(d).setLongitude(d2).build();
            if (mediaItemBuild == null) {
                Log.e(LocalMediaManager.TAG, "Skipping bogus media item for : " + str);
                return;
            }
            arrayList.add(mediaItemBuild);
        }
    }
}
