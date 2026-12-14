package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.EntityDeletionOrUpdateAdapter;
import androidx.room.EntityInsertionAdapter;
import androidx.room.RoomDatabase;
import androidx.room.RoomSQLiteQuery;
import androidx.room.SharedSQLiteStatement;
import androidx.room.util.StringUtil;
import androidx.sqlite.db.SupportSQLiteStatement;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class AccountCapabilityDao_Impl implements AccountCapabilityDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter<AccountCapability> __insertionAdapterOfAccountCapability;
    private final SharedSQLiteStatement __preparedStmtOfDelete;
    private final EntityDeletionOrUpdateAdapter<AccountCapability> __updateAdapterOfAccountCapability;

    public AccountCapabilityDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfAccountCapability = new EntityInsertionAdapter<AccountCapability>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "INSERT OR REPLACE INTO `account_capabilities` (`account_id`,`capability_id`,`expiration_time`,`is_enabled`,`reason_code`,`reason_notes`) VALUES (?,?,?,?,?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public final /* bridge */ /* synthetic */ void bind(SupportSQLiteStatement supportSQLiteStatement, AccountCapability accountCapability) {
                AccountCapability accountCapability2 = accountCapability;
                supportSQLiteStatement.bindLong(1, accountCapability2.accountId);
                supportSQLiteStatement.bindLong(2, accountCapability2.capabilityId);
                supportSQLiteStatement.bindLong(3, accountCapability2.expirationTime);
                supportSQLiteStatement.bindLong(4, accountCapability2.isEnabled ? 1L : 0L);
                if (accountCapability2.reasonCode == null) {
                    supportSQLiteStatement.bindNull(5);
                } else {
                    supportSQLiteStatement.bindString(5, accountCapability2.reasonCode);
                }
                if (accountCapability2.reasonNotes == null) {
                    supportSQLiteStatement.bindNull(6);
                } else {
                    supportSQLiteStatement.bindString(6, accountCapability2.reasonNotes);
                }
            }
        };
        this.__updateAdapterOfAccountCapability = new EntityDeletionOrUpdateAdapter<AccountCapability>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "UPDATE OR ABORT `account_capabilities` SET `account_id` = ?,`capability_id` = ?,`expiration_time` = ?,`is_enabled` = ?,`reason_code` = ?,`reason_notes` = ? WHERE `account_id` = ? AND `capability_id` = ?";
            }
        };
        this.__preparedStmtOfDelete = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "DELETE FROM account_capabilities WHERE account_id = ? AND capability_id = ?";
            }
        };
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public final long[] insertAll(AccountCapability[] accountCapabilityArr) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long[] insertAndReturnIdsArray = this.__insertionAdapterOfAccountCapability.insertAndReturnIdsArray(accountCapabilityArr);
            this.__db.setTransactionSuccessful();
            return insertAndReturnIdsArray;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public final Cursor selectAllForActiveUser() {
        return this.__db.query(RoomSQLiteQuery.acquire("SELECT   ac2.account_id as account_id,   c1._id as capability_id,   c1.name as capability_name,   c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,   ac2.expiration_time as expiration_time,   COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM   capabilities c1  LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id )  ON   c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT)  ORDER BY c1._id ", 0), null);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public final Cursor selectByTagsForActiveUser(String[] strArr) {
        StringBuilder newStringBuilder = StringUtil.newStringBuilder();
        newStringBuilder.append("SELECT   ac2.account_id as account_id,   c1._id as capability_id,   c1.name as capability_name,   c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,   ac2.expiration_time as expiration_time,   COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM   capabilities c1  LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id )  ON   c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE  c1._id IN (SELECT DISTINCT ct4.capability_id FROM capabilities_tags ct4 WHERE ct4.tag IN (");
        int length = strArr.length;
        StringUtil.appendPlaceholders(newStringBuilder, length);
        newStringBuilder.append(")) ORDER BY c1._id ");
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire(newStringBuilder.toString(), length + 0);
        int i = 1;
        for (String str : strArr) {
            if (str != null) {
                acquire.bindString(i, str);
            } else {
                acquire.mBindingTypes[i] = 1;
            }
            i++;
        }
        return this.__db.query(acquire, null);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public final Cursor selectByCapabilityIdForActiveUser(long j) {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT  ac2.account_id as account_id,  c1._id as capability_id,  c1.name as capability_name,  c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,  ac2.expiration_time as expiration_time,  COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM  capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id ) ON  c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE   c1._id = ?  ORDER BY c1._id ", 1);
        acquire.bindLong(1, j);
        return this.__db.query(acquire, null);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public final Cursor selectByCapabilityNameForActiveUser(String str) {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT  ac2.account_id as account_id,  c1._id as capability_id,  c1.name as capability_name,  c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,  ac2.expiration_time as expiration_time,  COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM  capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id ) ON  c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE   c1.name = ?  ORDER BY c1._id ", 1);
        if (str != null) {
            acquire.bindString(1, str);
        } else {
            acquire.mBindingTypes[1] = 1;
        }
        return this.__db.query(acquire, null);
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
