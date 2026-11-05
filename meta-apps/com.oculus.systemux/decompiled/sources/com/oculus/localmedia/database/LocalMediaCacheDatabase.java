package com.oculus.localmedia.database;

import android.content.ContentValues;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.localmedia.MediaType;
import com.oculus.localmedia.database.LocalMediaContract;
import com.oculus.localmedia.metadata.CachedMetadata;
import java.io.File;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class LocalMediaCacheDatabase {
    public static final String TAG = "LocalMediaCacheDatabase";
    private static final Map<String, Integer> sColumns = new HashMap<String, Integer>() { // from class: com.oculus.localmedia.database.LocalMediaCacheDatabase.1
        {
            put(LocalMediaContract.ExtrasTable.Columns.PATH, 0);
            put(LocalMediaContract.ExtrasTable.Columns.TYPE, 1);
            put(LocalMediaContract.ExtrasTable.Columns.LAST_MODIFIED, 2);
            put(LocalMediaContract.ExtrasTable.Columns.IS_360, 3);
            put(LocalMediaContract.ExtrasTable.Columns.IS_180, 4);
            put(LocalMediaContract.ExtrasTable.Columns.IS_3D, 5);
            put(LocalMediaContract.ExtrasTable.Columns.IS_TB, 6);
            put(LocalMediaContract.ExtrasTable.Columns.ORIENTATION, 7);
            put(LocalMediaContract.ExtrasTable.Columns.HAS_AUDIO, 8);
        }
    };
    private static final String[] sColumnsArray = (String[]) sColumns.keySet().toArray(new String[sColumns.size()]);
    private final LocalMediaSQLHelper mLocalMediaSQLHelper;

    public LocalMediaCacheDatabase(LocalMediaSQLHelper localMediaSQLHelper) {
        this.mLocalMediaSQLHelper = localMediaSQLHelper;
    }

    public Map<String, CachedMetadata> loadAllFromDatabase() {
        ArrayList arrayList;
        long jCurrentTimeMillis;
        HashMap map = new HashMap();
        Cursor cursorQuery = null;
        try {
            arrayList = new ArrayList();
            SQLiteDatabase writableDatabase = this.mLocalMediaSQLHelper.getWritableDatabase();
            jCurrentTimeMillis = System.currentTimeMillis();
            cursorQuery = writableDatabase.query(LocalMediaContract.ExtrasTable.TABLE_LOCALMEDIA_METADATA, sColumnsArray, null, null, null, null, null);
        } catch (Throwable th) {
            try {
                Log.e(TAG, "Unexpected error when fetching cached metadata from DB : " + th.getMessage());
                if (0 != 0) {
                }
            } finally {
                if (0 != 0) {
                    cursorQuery.close();
                }
            }
        }
        if (cursorQuery == null) {
            return map;
        }
        if (!cursorQuery.moveToFirst()) {
            cursorQuery.close();
            cursorQuery.close();
            return map;
        }
        int iIntValue = sColumns.get(LocalMediaContract.ExtrasTable.Columns.PATH).intValue();
        int iIntValue2 = sColumns.get(LocalMediaContract.ExtrasTable.Columns.LAST_MODIFIED).intValue();
        while (!cursorQuery.isAfterLast()) {
            String string = cursorQuery.getString(iIntValue);
            if (cursorQuery.getLong(iIntValue2) >= getFileLastModified(string)) {
                map.put(string, extract(cursorQuery));
            }
            cursorQuery.moveToNext();
        }
        cursorQuery.close();
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            String str = (String) it.next();
            Log.d(TAG, "Delete from DB cache path=" + str);
            remove(str);
        }
        long jCurrentTimeMillis2 = System.currentTimeMillis();
        Log.d(TAG, "Got " + map.size() + " from DB cache (" + (jCurrentTimeMillis2 - jCurrentTimeMillis) + " msec)");
        cursorQuery.close();
        return map;
    }

    @Nullable
    public CachedMetadata get(String str) {
        SQLiteDatabase readableDatabase = this.mLocalMediaSQLHelper.getReadableDatabase();
        try {
            Cursor cursorQuery = readableDatabase.query(LocalMediaContract.ExtrasTable.TABLE_LOCALMEDIA_METADATA, sColumnsArray, LocalMediaContract.ExtrasTable.Columns.PATH + " = ?", new String[]{str}, null, null, null, "1");
            if (cursorQuery != null) {
                try {
                    if (cursorQuery.moveToFirst()) {
                        CachedMetadata cachedMetadataExtract = extract(cursorQuery);
                        cursorQuery.close();
                        return cachedMetadataExtract;
                    }
                } finally {
                    try {
                        cursorQuery.close();
                    } catch (Throwable unused) {
                    }
                }
            }
            if (cursorQuery != null) {
            }
            return null;
        } catch (Throwable th) {
            Log.e(TAG, "Unexpected error when fetching cached metadata from DB : " + th.getMessage());
            return null;
        }
    }

    public void put(String str, CachedMetadata cachedMetadata) {
        SQLiteDatabase writableDatabase = this.mLocalMediaSQLHelper.getWritableDatabase();
        writableDatabase.beginTransaction();
        long fileLastModified = getFileLastModified(str);
        try {
            remove(str);
            if (fileLastModified < Long.MAX_VALUE) {
                ContentValues contentValues = new ContentValues();
                contentValues.put(LocalMediaContract.ExtrasTable.Columns.PATH, str);
                contentValues.put(LocalMediaContract.ExtrasTable.Columns.LAST_MODIFIED, Long.valueOf(fileLastModified));
                contentValues.put(LocalMediaContract.ExtrasTable.Columns.TYPE, Integer.valueOf(typeToValue(cachedMetadata.getType())));
                contentValues.put(LocalMediaContract.ExtrasTable.Columns.IS_360, Boolean.valueOf(cachedMetadata.is360()));
                contentValues.put(LocalMediaContract.ExtrasTable.Columns.IS_180, Boolean.valueOf(cachedMetadata.is180()));
                contentValues.put(LocalMediaContract.ExtrasTable.Columns.IS_3D, Boolean.valueOf(cachedMetadata.is3D()));
                contentValues.put(LocalMediaContract.ExtrasTable.Columns.IS_TB, Boolean.valueOf(cachedMetadata.isTopBotton()));
                contentValues.put(LocalMediaContract.ExtrasTable.Columns.ORIENTATION, Integer.valueOf(cachedMetadata.getOrientation()));
                contentValues.put(LocalMediaContract.ExtrasTable.Columns.HAS_AUDIO, Boolean.valueOf(cachedMetadata.hasAudio()));
                writableDatabase.insert(LocalMediaContract.ExtrasTable.TABLE_LOCALMEDIA_METADATA, null, contentValues);
                writableDatabase.setTransactionSuccessful();
            }
        } finally {
            writableDatabase.endTransaction();
        }
    }

    public void remove(String str) {
        this.mLocalMediaSQLHelper.getWritableDatabase().delete(LocalMediaContract.ExtrasTable.TABLE_LOCALMEDIA_METADATA, LocalMediaContract.ExtrasTable.Columns.PATH + " = ?", new String[]{str});
    }

    private CachedMetadata extract(Cursor cursor) throws Exception {
        MediaType mediaTypeValueToType = valueToType(cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.TYPE).intValue()));
        boolean z = cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.IS_360).intValue()) > 0;
        boolean z2 = cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.IS_180).intValue()) > 0;
        boolean z3 = cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.IS_3D).intValue()) > 0;
        boolean z4 = cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.IS_TB).intValue()) > 0;
        return CachedMetadata.builder().setType(mediaTypeValueToType).setIs3D(z3).setIs360(z).setIs180(z2).setIsTopBotton(z4).setOrientation(cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.ORIENTATION).intValue())).setHasAudio(cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.HAS_AUDIO).intValue()) > 0).build();
    }

    private int typeToValue(MediaType mediaType) {
        if (mediaType == MediaType.VIDEO) {
            return 1;
        }
        return mediaType == MediaType.IMAGE ? 2 : 0;
    }

    private MediaType valueToType(int i) throws Exception {
        if (i == 1) {
            return MediaType.VIDEO;
        }
        if (i == 2) {
            return MediaType.IMAGE;
        }
        throw new Exception("Unsupported MediaType:" + i);
    }

    private static long getFileLastModified(String str) {
        if (str == null) {
            return Long.MAX_VALUE;
        }
        File file = new File(str);
        if (!file.exists() || file.isDirectory()) {
            return Long.MAX_VALUE;
        }
        return file.lastModified();
    }
}
