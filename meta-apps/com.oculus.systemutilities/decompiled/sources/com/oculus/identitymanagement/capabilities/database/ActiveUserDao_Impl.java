package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.EntityDeletionOrUpdateAdapter;
import androidx.room.EntityInsertionAdapter;
import androidx.room.RoomDatabase;
import androidx.room.RoomSQLiteQuery;
import androidx.room.SharedSQLiteStatement;
import androidx.room.util.DBUtil;
import androidx.sqlite.db.SupportSQLiteStatement;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class ActiveUserDao_Impl implements ActiveUserDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter<ActiveUser> __insertionAdapterOfActiveUser;
    private final SharedSQLiteStatement __preparedStmtOfDelete;
    private final EntityDeletionOrUpdateAdapter<ActiveUser> __updateAdapterOfActiveUser;

    public ActiveUserDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfActiveUser = new EntityInsertionAdapter<ActiveUser>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "INSERT OR REPLACE INTO `active_user` (`_id`,`account_id`,`profile_id`) VALUES (?,?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, ActiveUser activeUser) {
                supportSQLiteStatement.bindLong(1, activeUser.id);
                supportSQLiteStatement.bindLong(2, activeUser.accountId);
                supportSQLiteStatement.bindLong(3, activeUser.profileId);
            }
        };
        this.__updateAdapterOfActiveUser = new EntityDeletionOrUpdateAdapter<ActiveUser>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "UPDATE OR ABORT `active_user` SET `_id` = ?,`account_id` = ?,`profile_id` = ? WHERE `_id` = ?";
            }

            @Override // androidx.room.EntityDeletionOrUpdateAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, ActiveUser activeUser) {
                supportSQLiteStatement.bindLong(1, activeUser.id);
                supportSQLiteStatement.bindLong(2, activeUser.accountId);
                supportSQLiteStatement.bindLong(3, activeUser.profileId);
                supportSQLiteStatement.bindLong(4, activeUser.id);
            }
        };
        this.__preparedStmtOfDelete = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "DELETE FROM active_user WHERE _id = 0";
            }
        };
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public final long insert(ActiveUser activeUser) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfActiveUser.insertAndReturnId(activeUser);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public final int update(ActiveUser activeUser) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            int handle = this.__updateAdapterOfActiveUser.handle(activeUser) + 0;
            this.__db.setTransactionSuccessful();
            return handle;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public final int delete() {
        this.__db.assertNotSuspendingTransaction();
        SupportSQLiteStatement acquire = this.__preparedStmtOfDelete.acquire();
        this.__db.beginTransaction();
        try {
            int executeUpdateDelete = acquire.executeUpdateDelete();
            this.__db.setTransactionSuccessful();
            return executeUpdateDelete;
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfDelete.release(acquire);
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public final int count() {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT COUNT(*) FROM active_user", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false, null);
        try {
            return query.moveToFirst() ? query.getInt(0) : 0;
        } finally {
            query.close();
            acquire.release();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public final Cursor select() {
        return this.__db.query(RoomSQLiteQuery.acquire("SELECT * FROM active_user WHERE _id = 0", 0));
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
