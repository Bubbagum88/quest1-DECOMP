package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.EntityDeletionOrUpdateAdapter;
import androidx.room.EntityInsertionAdapter;
import androidx.room.RoomDatabase;
import androidx.room.RoomSQLiteQuery;
import androidx.room.SharedSQLiteStatement;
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
            public final String createQuery() {
                return "INSERT OR REPLACE INTO `active_user` (`_id`,`account_id`,`profile_id`) VALUES (?,?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public final /* bridge */ /* synthetic */ void bind(SupportSQLiteStatement supportSQLiteStatement, ActiveUser activeUser) {
                ActiveUser activeUser2 = activeUser;
                supportSQLiteStatement.bindLong(1, activeUser2.id);
                supportSQLiteStatement.bindLong(2, activeUser2.accountId);
                supportSQLiteStatement.bindLong(3, activeUser2.profileId);
            }
        };
        this.__updateAdapterOfActiveUser = new EntityDeletionOrUpdateAdapter<ActiveUser>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "UPDATE OR ABORT `active_user` SET `_id` = ?,`account_id` = ?,`profile_id` = ? WHERE `_id` = ?";
            }
        };
        this.__preparedStmtOfDelete = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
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
    public final Cursor select() {
        return this.__db.query(RoomSQLiteQuery.acquire("SELECT * FROM active_user WHERE _id = 0", 0), null);
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
