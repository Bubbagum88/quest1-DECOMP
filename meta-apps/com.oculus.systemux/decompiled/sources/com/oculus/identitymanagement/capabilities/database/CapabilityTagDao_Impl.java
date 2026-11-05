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
public final class CapabilityTagDao_Impl implements CapabilityTagDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter<CapabilityTag> __insertionAdapterOfCapabilityTag;
    private final SharedSQLiteStatement __preparedStmtOfDeleteById;
    private final EntityDeletionOrUpdateAdapter<CapabilityTag> __updateAdapterOfCapabilityTag;

    public CapabilityTagDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfCapabilityTag = new EntityInsertionAdapter<CapabilityTag>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityTagDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "INSERT OR REPLACE INTO `capabilities_tags` (`capability_id`,`tag`) VALUES (?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, CapabilityTag capabilityTag) {
                supportSQLiteStatement.bindLong(1, capabilityTag.capabilityId);
                if (capabilityTag.tag == null) {
                    supportSQLiteStatement.bindNull(2);
                } else {
                    supportSQLiteStatement.bindString(2, capabilityTag.tag);
                }
            }
        };
        this.__updateAdapterOfCapabilityTag = new EntityDeletionOrUpdateAdapter<CapabilityTag>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityTagDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "UPDATE OR ABORT `capabilities_tags` SET `capability_id` = ?,`tag` = ? WHERE `capability_id` = ? AND `tag` = ?";
            }

            @Override // androidx.room.EntityDeletionOrUpdateAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, CapabilityTag capabilityTag) {
                supportSQLiteStatement.bindLong(1, capabilityTag.capabilityId);
                if (capabilityTag.tag == null) {
                    supportSQLiteStatement.bindNull(2);
                } else {
                    supportSQLiteStatement.bindString(2, capabilityTag.tag);
                }
                supportSQLiteStatement.bindLong(3, capabilityTag.capabilityId);
                if (capabilityTag.tag == null) {
                    supportSQLiteStatement.bindNull(4);
                } else {
                    supportSQLiteStatement.bindString(4, capabilityTag.tag);
                }
            }
        };
        this.__preparedStmtOfDeleteById = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityTagDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "DELETE FROM capabilities_tags WHERE capability_id = ?";
            }
        };
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
    public long insert(CapabilityTag capabilityTag) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long jInsertAndReturnId = this.__insertionAdapterOfCapabilityTag.insertAndReturnId(capabilityTag);
            this.__db.setTransactionSuccessful();
            return jInsertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
    public long[] insertAll(CapabilityTag[] capabilityTagArr) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long[] jArrInsertAndReturnIdsArray = this.__insertionAdapterOfCapabilityTag.insertAndReturnIdsArray(capabilityTagArr);
            this.__db.setTransactionSuccessful();
            return jArrInsertAndReturnIdsArray;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
    public int update(CapabilityTag capabilityTag) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            int iHandle = this.__updateAdapterOfCapabilityTag.handle(capabilityTag) + 0;
            this.__db.setTransactionSuccessful();
            return iHandle;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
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

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
    public int count() {
        RoomSQLiteQuery roomSQLiteQueryAcquire = RoomSQLiteQuery.acquire("SELECT COUNT(*) FROM capabilities_tags", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor cursorQuery = DBUtil.query(this.__db, roomSQLiteQueryAcquire, false, null);
        try {
            return cursorQuery.moveToFirst() ? cursorQuery.getInt(0) : 0;
        } finally {
            cursorQuery.close();
            roomSQLiteQueryAcquire.release();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
    public Cursor selectAll() {
        return this.__db.query(RoomSQLiteQuery.acquire("SELECT * FROM capabilities_tags", 0));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
    public Cursor selectById(long j) {
        RoomSQLiteQuery roomSQLiteQueryAcquire = RoomSQLiteQuery.acquire("SELECT * FROM capabilities_tags WHERE capability_id = ?", 1);
        roomSQLiteQueryAcquire.bindLong(1, j);
        return this.__db.query(roomSQLiteQueryAcquire);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
    public Long[] selectAllIds() {
        RoomSQLiteQuery roomSQLiteQueryAcquire = RoomSQLiteQuery.acquire("SELECT DISTINCT capability_id FROM capabilities_tags", 0);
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

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
    public int deleteByIds(Long[] lArr) {
        this.__db.assertNotSuspendingTransaction();
        StringBuilder sbNewStringBuilder = StringUtil.newStringBuilder();
        sbNewStringBuilder.append("DELETE FROM capabilities_tags WHERE capability_id IN (");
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
