package com.oculus.localmedia;

import android.content.Context;
import android.database.Cursor;
import android.provider.MediaStore;
import android.util.Log;
import com.oculus.localmedia.MediaItem;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes2.dex */
public class UncategorizedMediaProvider {
    private static final String DOWNLOAD_PATH = LocalMediaManager.DOWNLOAD_FOLDER + "/%";
    private Context mContext;
    private ArrayList<MediaItem> mItems;
    private boolean mHasChanged = false;
    private final String[] FILE_PROJECTION = {"_id", "_data", "date_added", "mime_type", "_size"};

    public UncategorizedMediaProvider(Context context) {
        this.mContext = null;
        this.mItems = null;
        this.mContext = context;
        this.mItems = scanMedia();
    }

    public ArrayList<MediaItem> getItems() {
        return this.mItems;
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
        Log.d(LocalMediaManager.TAG, String.format("Uncategorized media scan found %s files in %d msec.", Integer.valueOf(arrayListAddMediaItems.size()), Long.valueOf(System.currentTimeMillis() - jCurrentTimeMillis)));
        return arrayListAddMediaItems;
    }

    private ArrayList<MediaItem> addMediaItems() {
        ArrayList<MediaItem> arrayList = new ArrayList<>();
        Cursor cursorQuery = this.mContext.getContentResolver().query(MediaStore.Files.getContentUri("external"), this.FILE_PROJECTION, "_data like ? and not media_type=1 and not media_type=3", new String[]{DOWNLOAD_PATH}, null);
        if (cursorQuery == null) {
            Log.d(LocalMediaManager.TAG, "UncategorizedMediaProvider::addMediaItems failed to get cursor");
            return arrayList;
        }
        int columnIndex = cursorQuery.getColumnIndex("_id");
        int columnIndex2 = cursorQuery.getColumnIndex("_data");
        int columnIndex3 = cursorQuery.getColumnIndex("date_added");
        int columnIndex4 = cursorQuery.getColumnIndex("mime_type");
        int columnIndex5 = cursorQuery.getColumnIndex("_size");
        int i = 0;
        while (i < cursorQuery.getCount()) {
            cursorQuery.moveToPosition(i);
            addMediaItem(arrayList, cursorQuery.getInt(columnIndex), cursorQuery.getString(columnIndex2), cursorQuery.getLong(columnIndex3), cursorQuery.getLong(columnIndex5), cursorQuery.getString(columnIndex4));
            i++;
            columnIndex5 = columnIndex5;
        }
        cursorQuery.close();
        return arrayList;
    }

    private void addMediaItem(ArrayList<MediaItem> arrayList, int i, String str, long j, long j2, String str2) {
        Iterator<MediaItem> it = arrayList.iterator();
        while (it.hasNext()) {
            if (it.next().getFilePath().equalsIgnoreCase(str)) {
                return;
            }
        }
        if (!new File(str).isFile()) {
            Log.e(LocalMediaManager.TAG, "Skipping missing media item for : " + str);
            return;
        }
        MediaItem.Builder filePath = MediaItem.builder().setType(MediaType.UNCATEGORIZED).setInternalId(i).setFileSize(j2).setFilePath(str);
        if (str2 == null) {
            str2 = "unknown";
        }
        MediaItem mediaItemBuild = filePath.setMimeType(str2).setDateAdded(j).build();
        if (mediaItemBuild == null) {
            Log.e(LocalMediaManager.TAG, "Skipping bogus media item for : " + str);
            return;
        }
        arrayList.add(mediaItemBuild);
    }
}
