package com.facebook.spatial_persistence_service;

import android.database.sqlite.SQLiteDatabase;
import java.util.Set;

/* loaded from: classes.dex */
public class AnchorPersistenceDbHelper {
    private static final String TABLE_NAME = "anchor";
    private final String dbPath;

    public AnchorPersistenceDbHelper(String dbPath) {
        this.dbPath = dbPath;
    }

    public SQLiteDatabase getWritableDatabase() {
        return SQLiteDatabase.openDatabase(this.dbPath, null, 0);
    }

    public SQLiteDatabase getReadableDatabase() {
        return SQLiteDatabase.openDatabase(this.dbPath, null, 1);
    }

    public int deleteAnchorsWithAppId(String appId) {
        SQLiteDatabase db = getWritableDatabase();
        int deletedCount = db.delete(TABLE_NAME, "app_id=?", new String[]{appId});
        db.close();
        return deletedCount;
    }

    public int deleteAnchorsWithAppIdNotIn(Set<String> appIds, String prefixAppId) {
        SQLiteDatabase db = getWritableDatabase();
        String appIdsString = String.join("','", appIds);
        int deletedCount = db.delete(TABLE_NAME, "app_id NOT IN ('" + appIdsString + "') AND app_id NOT LIKE '" + prefixAppId + "%'", null);
        db.close();
        return deletedCount;
    }
}
