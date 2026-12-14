package com.oculus.identitymanagement.mvan.database;

import android.database.Cursor;
import androidx.room.EntityInsertionAdapter;
import androidx.room.RoomDatabase;
import androidx.room.RoomSQLiteQuery;
import androidx.room.SharedSQLiteStatement;
import androidx.sqlite.db.SupportSQLiteStatement;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class ScreenTimeSyncDao_Impl implements ScreenTimeSyncDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter<ScreenTimeSync> __insertionAdapterOfScreenTimeSync;
    private final SharedSQLiteStatement __preparedStmtOfClearSyncInfo;

    public ScreenTimeSyncDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfScreenTimeSync = new EntityInsertionAdapter<ScreenTimeSync>(roomDatabase) { // from class: com.oculus.identitymanagement.mvan.database.ScreenTimeSyncDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "INSERT OR REPLACE INTO `screen_time_sync` (`_id`,`last_sync_timestamp`) VALUES (?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public final /* bridge */ /* synthetic */ void bind(SupportSQLiteStatement supportSQLiteStatement, ScreenTimeSync screenTimeSync) {
                ScreenTimeSync screenTimeSync2 = screenTimeSync;
                supportSQLiteStatement.bindLong(1, screenTimeSync2.id);
                supportSQLiteStatement.bindLong(2, screenTimeSync2.timestamp);
            }
        };
        this.__preparedStmtOfClearSyncInfo = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.mvan.database.ScreenTimeSyncDao_Impl.2
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "DELETE FROM screen_time_sync";
            }
        };
    }

    @Override // com.oculus.identitymanagement.mvan.database.ScreenTimeSyncDao
    public final long insert(ScreenTimeSync screenTimeSync) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfScreenTimeSync.insertAndReturnId(screenTimeSync);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.mvan.database.ScreenTimeSyncDao
    public final int clearSyncInfo() {
        this.__db.assertNotSuspendingTransaction();
        SupportSQLiteStatement acquire = this.__preparedStmtOfClearSyncInfo.acquire();
        this.__db.beginTransaction();
        try {
            int executeUpdateDelete = acquire.executeUpdateDelete();
            this.__db.setTransactionSuccessful();
            return executeUpdateDelete;
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfClearSyncInfo.release(acquire);
        }
    }

    @Override // com.oculus.identitymanagement.mvan.database.ScreenTimeSyncDao
    public final Cursor getSyncInfo() {
        return this.__db.query(RoomSQLiteQuery.acquire("SELECT * FROM screen_time_sync", 0), null);
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
