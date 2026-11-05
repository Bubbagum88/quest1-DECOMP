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
public final class CapabilityDao_Impl implements CapabilityDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter<Capability> __insertionAdapterOfCapability;
    private final SharedSQLiteStatement __preparedStmtOfDeleteById;
    private final EntityDeletionOrUpdateAdapter<Capability> __updateAdapterOfCapability;

    public CapabilityDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfCapability = new EntityInsertionAdapter<Capability>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "INSERT OR REPLACE INTO `capabilities` (`_id`,`name`,`description`,`default_value`) VALUES (?,?,?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, Capability capability) {
                supportSQLiteStatement.bindLong(1, capability.id);
                if (capability.name == null) {
                    supportSQLiteStatement.bindNull(2);
                } else {
                    supportSQLiteStatement.bindString(2, capability.name);
                }
                if (capability.description == null) {
                    supportSQLiteStatement.bindNull(3);
                } else {
                    supportSQLiteStatement.bindString(3, capability.description);
                }
                supportSQLiteStatement.bindLong(4, capability.defaultValue ? 1L : 0L);
            }
        };
        this.__updateAdapterOfCapability = new EntityDeletionOrUpdateAdapter<Capability>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "UPDATE OR ABORT `capabilities` SET `_id` = ?,`name` = ?,`description` = ?,`default_value` = ? WHERE `_id` = ?";
            }

            @Override // androidx.room.EntityDeletionOrUpdateAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, Capability capability) {
                supportSQLiteStatement.bindLong(1, capability.id);
                if (capability.name == null) {
                    supportSQLiteStatement.bindNull(2);
                } else {
                    supportSQLiteStatement.bindString(2, capability.name);
                }
                if (capability.description == null) {
                    supportSQLiteStatement.bindNull(3);
                } else {
                    supportSQLiteStatement.bindString(3, capability.description);
                }
                supportSQLiteStatement.bindLong(4, capability.defaultValue ? 1L : 0L);
                supportSQLiteStatement.bindLong(5, capability.id);
            }
        };
        this.__preparedStmtOfDeleteById = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "DELETE FROM capabilities WHERE _id = ?";
            }
        };
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public long insert(Capability capability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long jInsertAndReturnId = this.__insertionAdapterOfCapability.insertAndReturnId(capability);
            this.__db.setTransactionSuccessful();
            return jInsertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public long[] insertAll(Capability[] capabilityArr) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long[] jArrInsertAndReturnIdsArray = this.__insertionAdapterOfCapability.insertAndReturnIdsArray(capabilityArr);
            this.__db.setTransactionSuccessful();
            return jArrInsertAndReturnIdsArray;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public int update(Capability capability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            int iHandle = this.__updateAdapterOfCapability.handle(capability) + 0;
            this.__db.setTransactionSuccessful();
            return iHandle;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public int deleteById(long j) {
        this.__db.assertNotSuspendingTransaction();
        SupportSQLiteStatement supportSQLiteStatementAcquire = this.__preparedStmtOfDeleteById.acquire();
        supportSQLiteStatementAcquire.bindLong(1, j);
        this.__db.beginTransaction();
        try {
            int iExecuteUpdateDelete = supportSQLiteStatementAcquire.executeUpdateDelete();
            this.__db.setTransactionSuccessful();
            return iExecuteUpdateDelete;
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfDeleteById.release(supportSQLiteStatementAcquire);
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public int count() {
        RoomSQLiteQuery roomSQLiteQueryAcquire = RoomSQLiteQuery.acquire("SELECT COUNT(*) FROM capabilities", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor cursorQuery = DBUtil.query(this.__db, roomSQLiteQueryAcquire, false, null);
        try {
            return cursorQuery.moveToFirst() ? cursorQuery.getInt(0) : 0;
        } finally {
            cursorQuery.close();
            roomSQLiteQueryAcquire.release();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public Cursor selectAll() {
        return this.__db.query(RoomSQLiteQuery.acquire("SELECT * FROM capabilities", 0));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public Cursor selectById(long j) {
        RoomSQLiteQuery roomSQLiteQueryAcquire = RoomSQLiteQuery.acquire("SELECT * FROM capabilities WHERE _id = ?", 1);
        roomSQLiteQueryAcquire.bindLong(1, j);
        return this.__db.query(roomSQLiteQueryAcquire);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public Cursor selectByName(String str) {
        RoomSQLiteQuery roomSQLiteQueryAcquire = RoomSQLiteQuery.acquire("SELECT * FROM capabilities WHERE name = ?", 1);
        if (str == null) {
            roomSQLiteQueryAcquire.bindNull(1);
        } else {
            roomSQLiteQueryAcquire.bindString(1, str);
        }
        return this.__db.query(roomSQLiteQueryAcquire);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public Cursor selectByTags(String[] strArr) {
        StringBuilder sbNewStringBuilder = StringUtil.newStringBuilder();
        sbNewStringBuilder.append("SELECT * FROM capabilities c1 WHERE c1._id IN (  SELECT DISTINCT c2.capability_id FROM capabilities_tags c2 WHERE c2.tag IN (");
        int length = strArr.length;
        StringUtil.appendPlaceholders(sbNewStringBuilder, length);
        sbNewStringBuilder.append(") ) ORDER BY c1._id ");
        RoomSQLiteQuery roomSQLiteQueryAcquire = RoomSQLiteQuery.acquire(sbNewStringBuilder.toString(), length + 0);
        int i = 1;
        for (String str : strArr) {
            if (str == null) {
                roomSQLiteQueryAcquire.bindNull(i);
            } else {
                roomSQLiteQueryAcquire.bindString(i, str);
            }
            i++;
        }
        return this.__db.query(roomSQLiteQueryAcquire);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public Long[] selectAllIds() {
        RoomSQLiteQuery roomSQLiteQueryAcquire = RoomSQLiteQuery.acquire("SELECT DISTINCT _id FROM capabilities", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor cursorQuery = DBUtil.query(this.__db, roomSQLiteQueryAcquire, false, null);
        try {
            Long[] lArr = new Long[cursorQuery.getCount()];
            int i = 0;
            while (cursorQuery.moveToNext()) {
                lArr[i] = cursorQuery.isNull(0) ? null : Long.valueOf(cursorQuery.getLong(0));
                i++;
            }
            return lArr;
        } finally {
            cursorQuery.close();
            roomSQLiteQueryAcquire.release();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public int deleteByIds(Long[] lArr) {
        this.__db.assertNotSuspendingTransaction();
        StringBuilder sbNewStringBuilder = StringUtil.newStringBuilder();
        sbNewStringBuilder.append("DELETE FROM capabilities WHERE _id IN (");
        StringUtil.appendPlaceholders(sbNewStringBuilder, lArr.length);
        sbNewStringBuilder.append(")");
        SupportSQLiteStatement supportSQLiteStatementCompileStatement = this.__db.compileStatement(sbNewStringBuilder.toString());
        int i = 1;
        for (Long l : lArr) {
            if (l == null) {
                supportSQLiteStatementCompileStatement.bindNull(i);
            } else {
                supportSQLiteStatementCompileStatement.bindLong(i, l.longValue());
            }
            i++;
        }
        this.__db.beginTransaction();
        try {
            int iExecuteUpdateDelete = supportSQLiteStatementCompileStatement.executeUpdateDelete();
            this.__db.setTransactionSuccessful();
            return iExecuteUpdateDelete;
        } finally {
            this.__db.endTransaction();
        }
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
