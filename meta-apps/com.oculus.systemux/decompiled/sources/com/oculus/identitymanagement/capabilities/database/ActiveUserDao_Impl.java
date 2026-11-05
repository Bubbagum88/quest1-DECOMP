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
    public long insert(ActiveUser activeUser) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long jInsertAndReturnId = this.__insertionAdapterOfActiveUser.insertAndReturnId(activeUser);
            this.__db.setTransactionSuccessful();
            return jInsertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public int update(ActiveUser activeUser) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            int iHandle = this.__updateAdapterOfActiveUser.handle(activeUser) + 0;
            this.__db.setTransactionSuccessful();
            return iHandle;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public int delete() {
        this.__db.assertNotSuspendingTransaction();
        SupportSQLiteStatement supportSQLiteStatementAcquire = this.__preparedStmtOfDelete.acquire();
        this.__db.beginTransaction();
        try {
            int iExecuteUpdateDelete = supportSQLiteStatementAcquire.executeUpdateDelete();
            this.__db.setTransactionSuccessful();
            return iExecuteUpdateDelete;
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfDelete.release(supportSQLiteStatementAcquire);
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public int count() {
        RoomSQLiteQuery roomSQLiteQueryAcquire = RoomSQLiteQuery.acquire("SELECT COUNT(*) FROM active_user", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor cursorQuery = DBUtil.query(this.__db, roomSQLiteQueryAcquire, false, null);
        try {
            return cursorQuery.moveToFirst() ? cursorQuery.getInt(0) : 0;
        } finally {
            cursorQuery.close();
            roomSQLiteQueryAcquire.release();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public Cursor select() {
        return this.__db.query(RoomSQLiteQuery.acquire("SELECT * FROM active_user WHERE _id = 0", 0));
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
