package com.oculus.localmedia.database;

import android.content.ContentValues;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.util.Log;
import com.oculus.localmedia.MediaType;
import com.oculus.localmedia.database.LocalMediaContract;
import com.oculus.localmedia.metadata.CachedMetadata;
import java.io.File;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class LocalMediaCacheDatabase {
    public static final String TAG = "LocalMediaCacheDatabase";
    private static final Map<String, Integer> sColumns;
    private static final String[] sColumnsArray;
    private final LocalMediaSQLHelper mLocalMediaSQLHelper;

    static {
        HashMap<String, Integer> hashMap = new HashMap<String, Integer>() { // from class: com.oculus.localmedia.database.LocalMediaCacheDatabase.1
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
        sColumns = hashMap;
        sColumnsArray = (String[]) hashMap.keySet().toArray(new String[sColumns.size()]);
    }

    public LocalMediaCacheDatabase(LocalMediaSQLHelper localMediaSQLHelper) {
        this.mLocalMediaSQLHelper = localMediaSQLHelper;
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x00e0, code lost:
    
        if (0 == 0) goto L30;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.Map<java.lang.String, com.oculus.localmedia.metadata.CachedMetadata> loadAllFromDatabase() {
        /*
            r14 = this;
            java.util.HashMap r0 = new java.util.HashMap
            r0.<init>()
            r1 = 0
            java.util.ArrayList r2 = new java.util.ArrayList     // Catch: java.lang.Throwable -> Lc8
            r2.<init>()     // Catch: java.lang.Throwable -> Lc8
            com.oculus.localmedia.database.LocalMediaSQLHelper r3 = r14.mLocalMediaSQLHelper     // Catch: java.lang.Throwable -> Lc8
            android.database.sqlite.SQLiteDatabase r4 = r3.getWritableDatabase()     // Catch: java.lang.Throwable -> Lc8
            long r12 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r5 = "localmedia_metadata"
            java.lang.String[] r6 = com.oculus.localmedia.database.LocalMediaCacheDatabase.sColumnsArray     // Catch: java.lang.Throwable -> Lc8
            r7 = 0
            r8 = 0
            r9 = 0
            r10 = 0
            r11 = 0
            android.database.Cursor r1 = r4.query(r5, r6, r7, r8, r9, r10, r11)     // Catch: java.lang.Throwable -> Lc8
            if (r1 != 0) goto L2a
            if (r1 == 0) goto L29
            r1.close()
        L29:
            return r0
        L2a:
            boolean r3 = r1.moveToFirst()     // Catch: java.lang.Throwable -> Lc8
            if (r3 != 0) goto L37
            r1.close()     // Catch: java.lang.Throwable -> Lc8
            r1.close()
            return r0
        L37:
            java.util.Map<java.lang.String, java.lang.Integer> r3 = com.oculus.localmedia.database.LocalMediaCacheDatabase.sColumns     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r4 = com.oculus.localmedia.database.LocalMediaContract.ExtrasTable.Columns.PATH     // Catch: java.lang.Throwable -> Lc8
            java.lang.Object r3 = r3.get(r4)     // Catch: java.lang.Throwable -> Lc8
            java.lang.Integer r3 = (java.lang.Integer) r3     // Catch: java.lang.Throwable -> Lc8
            int r3 = r3.intValue()     // Catch: java.lang.Throwable -> Lc8
            java.util.Map<java.lang.String, java.lang.Integer> r4 = com.oculus.localmedia.database.LocalMediaCacheDatabase.sColumns     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r5 = com.oculus.localmedia.database.LocalMediaContract.ExtrasTable.Columns.LAST_MODIFIED     // Catch: java.lang.Throwable -> Lc8
            java.lang.Object r4 = r4.get(r5)     // Catch: java.lang.Throwable -> Lc8
            java.lang.Integer r4 = (java.lang.Integer) r4     // Catch: java.lang.Throwable -> Lc8
            int r4 = r4.intValue()     // Catch: java.lang.Throwable -> Lc8
        L53:
            boolean r5 = r1.isAfterLast()     // Catch: java.lang.Throwable -> Lc8
            if (r5 != 0) goto L74
            java.lang.String r5 = r1.getString(r3)     // Catch: java.lang.Throwable -> Lc8
            long r6 = r1.getLong(r4)     // Catch: java.lang.Throwable -> Lc8
            long r8 = getFileLastModified(r5)     // Catch: java.lang.Throwable -> Lc8
            int r10 = (r6 > r8 ? 1 : (r6 == r8 ? 0 : -1))
            if (r10 < 0) goto L70
            com.oculus.localmedia.metadata.CachedMetadata r6 = r14.extract(r1)     // Catch: java.lang.Throwable -> Lc8
            r0.put(r5, r6)     // Catch: java.lang.Throwable -> Lc8
        L70:
            r1.moveToNext()     // Catch: java.lang.Throwable -> Lc8
            goto L53
        L74:
            r1.close()     // Catch: java.lang.Throwable -> Lc8
            java.util.Iterator r2 = r2.iterator()     // Catch: java.lang.Throwable -> Lc8
        L7b:
            boolean r3 = r2.hasNext()     // Catch: java.lang.Throwable -> Lc8
            if (r3 == 0) goto L9e
            java.lang.Object r3 = r2.next()     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r3 = (java.lang.String) r3     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r4 = com.oculus.localmedia.database.LocalMediaCacheDatabase.TAG     // Catch: java.lang.Throwable -> Lc8
            java.lang.StringBuilder r5 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r6 = "Delete from DB cache path="
            r5.<init>(r6)     // Catch: java.lang.Throwable -> Lc8
            r5.append(r3)     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r5 = r5.toString()     // Catch: java.lang.Throwable -> Lc8
            android.util.Log.d(r4, r5)     // Catch: java.lang.Throwable -> Lc8
            r14.remove(r3)     // Catch: java.lang.Throwable -> Lc8
            goto L7b
        L9e:
            long r2 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r4 = com.oculus.localmedia.database.LocalMediaCacheDatabase.TAG     // Catch: java.lang.Throwable -> Lc8
            java.lang.StringBuilder r5 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r6 = "Got "
            r5.<init>(r6)     // Catch: java.lang.Throwable -> Lc8
            int r6 = r0.size()     // Catch: java.lang.Throwable -> Lc8
            r5.append(r6)     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r6 = " from DB cache ("
            r5.append(r6)     // Catch: java.lang.Throwable -> Lc8
            long r2 = r2 - r12
            r5.append(r2)     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r2 = " msec)"
            r5.append(r2)     // Catch: java.lang.Throwable -> Lc8
            java.lang.String r2 = r5.toString()     // Catch: java.lang.Throwable -> Lc8
            android.util.Log.d(r4, r2)     // Catch: java.lang.Throwable -> Lc8
            goto Le2
        Lc8:
            r2 = move-exception
            java.lang.String r3 = com.oculus.localmedia.database.LocalMediaCacheDatabase.TAG     // Catch: java.lang.Throwable -> Le6
            java.lang.StringBuilder r4 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> Le6
            java.lang.String r5 = "Unexpected error when fetching cached metadata from DB : "
            r4.<init>(r5)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r2 = r2.getMessage()     // Catch: java.lang.Throwable -> Le6
            r4.append(r2)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r2 = r4.toString()     // Catch: java.lang.Throwable -> Le6
            android.util.Log.e(r3, r2)     // Catch: java.lang.Throwable -> Le6
            if (r1 == 0) goto Le5
        Le2:
            r1.close()
        Le5:
            return r0
        Le6:
            r0 = move-exception
            if (r1 == 0) goto Lec
            r1.close()
        Lec:
            goto Lee
        Led:
            throw r0
        Lee:
            goto Led
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.localmedia.database.LocalMediaCacheDatabase.loadAllFromDatabase():java.util.Map");
    }

    public CachedMetadata get(String str) {
        SQLiteDatabase readableDatabase = this.mLocalMediaSQLHelper.getReadableDatabase();
        try {
            Cursor query = readableDatabase.query(LocalMediaContract.ExtrasTable.TABLE_LOCALMEDIA_METADATA, sColumnsArray, LocalMediaContract.ExtrasTable.Columns.PATH + " = ?", new String[]{str}, null, null, null, "1");
            if (query != null) {
                try {
                    if (query.moveToFirst()) {
                        CachedMetadata extract = extract(query);
                        query.close();
                        return extract;
                    }
                } finally {
                    try {
                        query.close();
                    } catch (Throwable unused) {
                    }
                }
            }
            if (query != null) {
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
        MediaType valueToType = valueToType(cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.TYPE).intValue()));
        boolean z = cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.IS_360).intValue()) > 0;
        boolean z2 = cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.IS_180).intValue()) > 0;
        boolean z3 = cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.IS_3D).intValue()) > 0;
        boolean z4 = cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.IS_TB).intValue()) > 0;
        return CachedMetadata.builder().setType(valueToType).setIs3D(z3).setIs360(z).setIs180(z2).setIsTopBotton(z4).setOrientation(cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.ORIENTATION).intValue())).setHasAudio(cursor.getInt(sColumns.get(LocalMediaContract.ExtrasTable.Columns.HAS_AUDIO).intValue()) > 0).build();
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
