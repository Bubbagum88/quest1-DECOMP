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

/* loaded from: classes.dex */
public class ImageMediaProvider {
    private static final String[] IMAGE_THUMBNAIL_PROJECTION = {"image_id", "_data"};
    private static MimeTypeHelper sMimeTypeHelper;
    private Context mContext;
    private FolderMediaCountRegistry mFolderMediaCountRegistry;
    private ArrayList<MediaItem> mItems;
    private LocalMediaConfig mLocalMediaConfig;
    private final boolean DEBUG_OUTPUT = false;
    private final String GIF_MIMETYPE = "image/gif";
    private final String[] IMAGE_PROJECTION = {"_id", "mime_type", "date_added", "datetaken", "_data", "width", "height", "latitude", "longitude", "_size"};
    private boolean mHasChanged = false;

    static {
        MimeTypeHelper mimeTypeHelper = new MimeTypeHelper();
        sMimeTypeHelper = mimeTypeHelper;
        mimeTypeHelper.registerMimeType(MediaProviderUtils.JPEG_MIME_TYPE, "jpg");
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
        long currentTimeMillis = System.currentTimeMillis();
        ArrayList<MediaItem> addMediaItems = addMediaItems();
        long currentTimeMillis2 = System.currentTimeMillis();
        int size = addMediaItems.size();
        long j = currentTimeMillis2 - currentTimeMillis;
        Iterator<MediaItem> it = addMediaItems.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (it.next().getPresentationFormat() == "SPHERICAL") {
                i++;
            }
        }
        long currentTimeMillis3 = System.currentTimeMillis();
        addPrivateMediaItems(addMediaItems);
        long currentTimeMillis4 = System.currentTimeMillis();
        int size2 = addMediaItems.size() - size;
        long j2 = currentTimeMillis4 - currentTimeMillis3;
        long currentTimeMillis5 = System.currentTimeMillis();
        addExternalMediaItems(addMediaItems);
        long currentTimeMillis6 = System.currentTimeMillis();
        Log.d(LocalMediaManager.TAG, String.format("Image media scan found %s images and %s panos in %d msec.", Integer.valueOf(size), Integer.valueOf(i), Long.valueOf(j)));
        Log.d(LocalMediaManager.TAG, String.format("Image media scan found %s hidden images in %d msec.", Integer.valueOf(size2), Long.valueOf(j2)));
        Log.d(LocalMediaManager.TAG, String.format("Image media scan found %s external images in %d msec.", Integer.valueOf(addMediaItems.size() - size2), Long.valueOf(currentTimeMillis6 - currentTimeMillis5)));
        LocalMediaConfig localMediaConfig = this.mLocalMediaConfig;
        if (localMediaConfig != null && localMediaConfig.isTestMode()) {
            int size3 = addMediaItems.size();
            Iterator<String> it2 = this.mLocalMediaConfig.getIncludeFolders().iterator();
            while (it2.hasNext()) {
                addImagesFromPath(addMediaItems, new File(it2.next()), true);
            }
            Log.d(LocalMediaManager.TAG, String.format("Image media scan found %s test images.", Integer.valueOf(addMediaItems.size() - size3)));
        }
        return addMediaItems;
    }

    private ArrayList<MediaItem> addMediaItems() {
        HashMap hashMap = new HashMap();
        Cursor query = this.mContext.getContentResolver().query(MediaStore.Images.Thumbnails.EXTERNAL_CONTENT_URI, IMAGE_THUMBNAIL_PROJECTION, null, null, null);
        int i = 0;
        if (query != null) {
            int columnIndex = query.getColumnIndex("image_id");
            int columnIndex2 = query.getColumnIndex("_data");
            int count = query.getCount();
            for (int i2 = 0; i2 < count; i2++) {
                query.moveToPosition(i2);
                hashMap.put(Integer.valueOf(query.getInt(columnIndex)), query.getString(columnIndex2));
            }
        }
        ArrayList<MediaItem> arrayList = new ArrayList<>();
        Cursor query2 = this.mContext.getContentResolver().query(MediaStore.Images.Media.EXTERNAL_CONTENT_URI, this.IMAGE_PROJECTION, null, null, null);
        if (query2 == null) {
            Log.d(LocalMediaManager.TAG, "ImageMediaProvider::getAllSupportedItems failed to get imageCursor");
            return arrayList;
        }
        int columnIndex3 = query2.getColumnIndex("_id");
        int columnIndex4 = query2.getColumnIndex("mime_type");
        int columnIndex5 = query2.getColumnIndex("width");
        int columnIndex6 = query2.getColumnIndex("height");
        int columnIndex7 = query2.getColumnIndex("latitude");
        int columnIndex8 = query2.getColumnIndex("longitude");
        int columnIndex9 = query2.getColumnIndex("_data");
        int columnIndex10 = query2.getColumnIndex("date_added");
        int columnIndex11 = query2.getColumnIndex("datetaken");
        int columnIndex12 = query2.getColumnIndex("_size");
        int count2 = query2.getCount();
        while (i < count2) {
            query2.moveToPosition(i);
            int i3 = query2.getInt(columnIndex3);
            int i4 = query2.getInt(columnIndex5);
            int i5 = query2.getInt(columnIndex6);
            String string = query2.getString(columnIndex4);
            String string2 = query2.getString(columnIndex9);
            long j = query2.getLong(columnIndex10);
            long j2 = query2.getLong(columnIndex11) / 1000;
            long j3 = query2.getLong(columnIndex12);
            double d = query2.getDouble(columnIndex7);
            double d2 = query2.getDouble(columnIndex8);
            String str = (String) hashMap.get(Integer.valueOf(i3));
            if (j2 > 0) {
                j = j2;
            }
            int i6 = columnIndex9;
            addMediaItem(arrayList, i3, string2, str, j, j3, i4, i5, string, d, d2, false);
            i++;
            columnIndex12 = columnIndex12;
            columnIndex5 = columnIndex5;
            columnIndex4 = columnIndex4;
            query2 = query2;
            columnIndex11 = columnIndex11;
            columnIndex7 = columnIndex7;
            columnIndex8 = columnIndex8;
            count2 = count2;
            columnIndex6 = columnIndex6;
            columnIndex3 = columnIndex3;
            hashMap = hashMap;
            columnIndex9 = i6;
            columnIndex10 = columnIndex10;
        }
        query2.close();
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
                String file3 = file2.getAbsoluteFile().toString();
                boolean isPrivateFile = MediaProviderUtils.isPrivateFile(file3);
                BitmapFactory.Options options = new BitmapFactory.Options();
                options.inJustDecodeBounds = true;
                BitmapFactory.decodeFile(file3, options);
                int i = options.outWidth;
                int i2 = options.outHeight;
                if (sMimeTypeHelper.isSupportedMediaFile(file3)) {
                    addMediaItem(arrayList, 0, file3, null, file2.lastModified(), file2.length(), i, i2, sMimeTypeHelper.getMimeTypeFromFileExtension(file3), 0.0d, 0.0d, isPrivateFile);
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
            MediaItem build = MediaItem.builder().setType(MediaType.IMAGE).setInternalId(i).setFilePath(str).setThumbnailFilePath(str2).setDateAdded(j).setFileSize(j2).setWidth(i2).setHeight(i3).setMimeType(str3).setIsPrivate(z).setLatitude(d).setLongitude(d2).build();
            if (build == null) {
                Log.e(LocalMediaManager.TAG, "Skipping bogus media item for : " + str);
                return;
            }
            arrayList.add(build);
        }
    }
}
