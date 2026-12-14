package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.EntityDeletionOrUpdateAdapter;
import androidx.room.EntityInsertionAdapter;
import androidx.room.RoomDatabase;
import androidx.room.RoomSQLiteQuery;
import androidx.room.SharedSQLiteStatement;
import androidx.room.util.DBUtil;
import androidx.room.util.StringUtil;
import androidx.sqlite.db.SupportSQLiteStatement;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class AccountApplicationCapabilityDao_Impl implements AccountApplicationCapabilityDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter<AccountApplicationCapability> __insertionAdapterOfAccountApplicationCapability;
    private final SharedSQLiteStatement __preparedStmtOfDelete;
    private final EntityDeletionOrUpdateAdapter<AccountApplicationCapability> __updateAdapterOfAccountApplicationCapability;

    public AccountApplicationCapabilityDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfAccountApplicationCapability = new EntityInsertionAdapter<AccountApplicationCapability>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "INSERT OR REPLACE INTO `account_application_capabilities` (`account_id`,`application_id`,`capability_id`,`is_enabled`,`expiration_time`,`reason_code`,`reason_notes`) VALUES (?,?,?,?,?,?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, AccountApplicationCapability accountApplicationCapability) {
                supportSQLiteStatement.bindLong(1, accountApplicationCapability.accountId);
                supportSQLiteStatement.bindLong(2, accountApplicationCapability.applicationId);
                supportSQLiteStatement.bindLong(3, accountApplicationCapability.capabilityId);
                supportSQLiteStatement.bindLong(4, accountApplicationCapability.isEnabled ? 1L : 0L);
                supportSQLiteStatement.bindLong(5, accountApplicationCapability.expirationTime);
                if (accountApplicationCapability.reasonCode == null) {
                    supportSQLiteStatement.bindNull(6);
                } else {
                    supportSQLiteStatement.bindString(6, accountApplicationCapability.reasonCode);
                }
                if (accountApplicationCapability.reasonNotes == null) {
                    supportSQLiteStatement.bindNull(7);
                } else {
                    supportSQLiteStatement.bindString(7, accountApplicationCapability.reasonNotes);
                }
            }
        };
        this.__updateAdapterOfAccountApplicationCapability = new EntityDeletionOrUpdateAdapter<AccountApplicationCapability>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "UPDATE OR ABORT `account_application_capabilities` SET `account_id` = ?,`application_id` = ?,`capability_id` = ?,`is_enabled` = ?,`expiration_time` = ?,`reason_code` = ?,`reason_notes` = ? WHERE `account_id` = ? AND `application_id` = ? AND `capability_id` = ?";
            }

            @Override // androidx.room.EntityDeletionOrUpdateAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, AccountApplicationCapability accountApplicationCapability) {
                supportSQLiteStatement.bindLong(1, accountApplicationCapability.accountId);
                supportSQLiteStatement.bindLong(2, accountApplicationCapability.applicationId);
                supportSQLiteStatement.bindLong(3, accountApplicationCapability.capabilityId);
                supportSQLiteStatement.bindLong(4, accountApplicationCapability.isEnabled ? 1L : 0L);
                supportSQLiteStatement.bindLong(5, accountApplicationCapability.expirationTime);
                if (accountApplicationCapability.reasonCode == null) {
                    supportSQLiteStatement.bindNull(6);
                } else {
                    supportSQLiteStatement.bindString(6, accountApplicationCapability.reasonCode);
                }
                if (accountApplicationCapability.reasonNotes == null) {
                    supportSQLiteStatement.bindNull(7);
                } else {
                    supportSQLiteStatement.bindString(7, accountApplicationCapability.reasonNotes);
                }
                supportSQLiteStatement.bindLong(8, accountApplicationCapability.accountId);
                supportSQLiteStatement.bindLong(9, accountApplicationCapability.applicationId);
                supportSQLiteStatement.bindLong(10, accountApplicationCapability.capabilityId);
            }
        };
        this.__preparedStmtOfDelete = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "DELETE FROM account_application_capabilities WHERE account_id = ? AND capability_id = ?";
            }
        };
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public final long insert(AccountApplicationCapability accountApplicationCapability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfAccountApplicationCapability.insertAndReturnId(accountApplicationCapability);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public final long[] insertAll(AccountApplicationCapability[] accountApplicationCapabilityArr) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long[] insertAndReturnIdsArray = this.__insertionAdapterOfAccountApplicationCapability.insertAndReturnIdsArray(accountApplicationCapabilityArr);
            this.__db.setTransactionSuccessful();
            return insertAndReturnIdsArray;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public final int update(AccountApplicationCapability accountApplicationCapability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            int handle = this.__updateAdapterOfAccountApplicationCapability.handle(accountApplicationCapability) + 0;
            this.__db.setTransactionSuccessful();
            return handle;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public final int delete(long j, long j2) {
        this.__db.assertNotSuspendingTransaction();
        SupportSQLiteStatement acquire = this.__preparedStmtOfDelete.acquire();
        acquire.bindLong(1, j);
        acquire.bindLong(2, j2);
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

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public final int count() {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT COUNT(*) FROM account_application_capabilities", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false, null);
        try {
            return query.moveToFirst() ? query.getInt(0) : 0;
        } finally {
            query.close();
            acquire.release();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public final Cursor selectAllForApplication(long j) {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id   AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT)  AND aac4.application_id = ?  ORDER BY c1._id ", 1);
        acquire.bindLong(1, j);
        return this.__db.query(acquire);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public final Cursor selectByTagsForApplication(long j, String[] strArr) {
        StringBuilder newStringBuilder = StringUtil.newStringBuilder();
        newStringBuilder.append("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id   AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT)  AND aac4.application_id = ");
        newStringBuilder.append("?");
        newStringBuilder.append(" WHERE  c1._id IN (SELECT DISTINCT ct5.capability_id FROM capabilities_tags ct5 WHERE ct5.tag IN (");
        int length = strArr.length;
        StringUtil.appendPlaceholders(newStringBuilder, length);
        newStringBuilder.append(")) ORDER BY c1._id ");
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire(newStringBuilder.toString(), length + 1);
        acquire.bindLong(1, j);
        int i = 2;
        for (String str : strArr) {
            if (str != null) {
                acquire.bindString(i, str);
            } else {
                acquire.mBindingTypes[i] = 1;
            }
            i++;
        }
        return this.__db.query(acquire);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public final Cursor selectByCapabilityIdForApplication(long j, long j2) {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id    AND aac4.application_id = ?    AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE     c1._id = ? ORDER BY c1._id ", 2);
        acquire.bindLong(1, j2);
        acquire.bindLong(2, j);
        return this.__db.query(acquire);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public final Cursor selectByCapabilityNameForApplication(String str, long j) {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id    AND aac4.application_id = ?    AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE     c1.name = ? ORDER BY c1._id ", 2);
        acquire.bindLong(1, j);
        if (str != null) {
            acquire.bindString(2, str);
        } else {
            acquire.mBindingTypes[2] = 1;
        }
        return this.__db.query(acquire);
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
