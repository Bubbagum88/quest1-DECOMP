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
public final class AccountDao_Impl implements AccountDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter<Account> __insertionAdapterOfAccount;
    private final SharedSQLiteStatement __preparedStmtOfDeleteById;
    private final EntityDeletionOrUpdateAdapter<Account> __updateAdapterOfAccount;

    public AccountDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfAccount = new EntityInsertionAdapter<Account>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.AccountDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "INSERT OR REPLACE INTO `accounts` (`_id`,`name`,`is_developer`) VALUES (?,?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public final /* bridge */ /* synthetic */ void bind(SupportSQLiteStatement supportSQLiteStatement, Account account) {
                Account account2 = account;
                supportSQLiteStatement.bindLong(1, account2.id);
                if (account2.name == null) {
                    supportSQLiteStatement.bindNull(2);
                } else {
                    supportSQLiteStatement.bindString(2, account2.name);
                }
                supportSQLiteStatement.bindLong(3, account2.isDeveloper ? 1L : 0L);
            }
        };
        this.__updateAdapterOfAccount = new EntityDeletionOrUpdateAdapter<Account>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.AccountDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "UPDATE OR ABORT `accounts` SET `_id` = ?,`name` = ?,`is_developer` = ? WHERE `_id` = ?";
            }
        };
        this.__preparedStmtOfDeleteById = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.AccountDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "DELETE FROM accounts WHERE _id = ?";
            }
        };
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountDao
    public final long insert(Account account) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfAccount.insertAndReturnId(account);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountDao
    public final Cursor selectAll() {
        return this.__db.query(RoomSQLiteQuery.acquire("SELECT * FROM accounts", 0), null);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountDao
    public final Cursor selectById(long j) {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM accounts WHERE _id = ?", 1);
        acquire.bindLong(1, j);
        return this.__db.query(acquire, null);
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
