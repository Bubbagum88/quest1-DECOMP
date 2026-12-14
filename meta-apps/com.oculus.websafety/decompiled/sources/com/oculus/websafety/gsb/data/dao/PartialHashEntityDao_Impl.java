package com.oculus.websafety.gsb.data.dao;

import android.database.Cursor;
import androidx.room.EntityDeletionOrUpdateAdapter;
import androidx.room.EntityInsertionAdapter;
import androidx.room.RoomDatabase;
import androidx.room.RoomSQLiteQuery;
import androidx.room.SharedSQLiteStatement;
import androidx.room.util.CursorUtil;
import androidx.room.util.DBUtil;
import androidx.sqlite.db.SupportSQLiteStatement;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public final class PartialHashEntityDao_Impl implements PartialHashEntityDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter __insertionAdapterOfPartialHashEntity;
    private final SharedSQLiteStatement __preparedStmtOfDeleteAllByRevisionLowerThan;
    private final EntityDeletionOrUpdateAdapter __updateAdapterOfPartialHashEntity;

    public PartialHashEntityDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfPartialHashEntity = new EntityInsertionAdapter<PartialHashEntity>(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.PartialHashEntityDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "INSERT OR ABORT INTO `partial_hashes`(`id`,`sha256`,`state`,`revision`) VALUES (?,?,?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, PartialHashEntity partialHashEntity) {
                supportSQLiteStatement.bindLong(1, partialHashEntity.id);
                String str = partialHashEntity.sha256;
                if (str == null) {
                    supportSQLiteStatement.bindNull(2);
                } else {
                    supportSQLiteStatement.bindString(2, str);
                }
                String str2 = partialHashEntity.state;
                if (str2 == null) {
                    supportSQLiteStatement.bindNull(3);
                } else {
                    supportSQLiteStatement.bindString(3, str2);
                }
                supportSQLiteStatement.bindLong(4, partialHashEntity.revision);
            }
        };
        this.__updateAdapterOfPartialHashEntity = new EntityDeletionOrUpdateAdapter<PartialHashEntity>(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.PartialHashEntityDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "UPDATE OR ABORT `partial_hashes` SET `id` = ?,`sha256` = ?,`state` = ?,`revision` = ? WHERE `id` = ?";
            }

            @Override // androidx.room.EntityDeletionOrUpdateAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, PartialHashEntity partialHashEntity) {
                supportSQLiteStatement.bindLong(1, partialHashEntity.id);
                String str = partialHashEntity.sha256;
                if (str == null) {
                    supportSQLiteStatement.bindNull(2);
                } else {
                    supportSQLiteStatement.bindString(2, str);
                }
                String str2 = partialHashEntity.state;
                if (str2 == null) {
                    supportSQLiteStatement.bindNull(3);
                } else {
                    supportSQLiteStatement.bindString(3, str2);
                }
                supportSQLiteStatement.bindLong(4, partialHashEntity.revision);
                supportSQLiteStatement.bindLong(5, partialHashEntity.id);
            }
        };
        this.__preparedStmtOfDeleteAllByRevisionLowerThan = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.PartialHashEntityDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "DELETE FROM partial_hashes WHERE revision < ?";
            }
        };
    }

    @Override // com.oculus.websafety.gsb.data.dao.PartialHashEntityDao
    public long insert(PartialHashEntity partialHashEntity) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfPartialHashEntity.insertAndReturnId(partialHashEntity);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.PartialHashEntityDao
    public void update(PartialHashEntity partialHashEntity) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            this.__updateAdapterOfPartialHashEntity.handle(partialHashEntity);
            this.__db.setTransactionSuccessful();
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.PartialHashEntityDao
    public void deleteAllByRevisionLowerThan(long j) {
        this.__db.assertNotSuspendingTransaction();
        SupportSQLiteStatement acquire = this.__preparedStmtOfDeleteAllByRevisionLowerThan.acquire();
        acquire.bindLong(1, j);
        this.__db.beginTransaction();
        try {
            acquire.executeUpdateDelete();
            this.__db.setTransactionSuccessful();
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfDeleteAllByRevisionLowerThan.release(acquire);
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.PartialHashEntityDao
    public List<PartialHashEntity> getAll() {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM partial_hashes", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false);
        try {
            int columnIndexOrThrow = CursorUtil.getColumnIndexOrThrow(query, "id");
            int columnIndexOrThrow2 = CursorUtil.getColumnIndexOrThrow(query, "sha256");
            int columnIndexOrThrow3 = CursorUtil.getColumnIndexOrThrow(query, "state");
            int columnIndexOrThrow4 = CursorUtil.getColumnIndexOrThrow(query, "revision");
            ArrayList arrayList = new ArrayList(query.getCount());
            while (query.moveToNext()) {
                arrayList.add(new PartialHashEntity(query.getLong(columnIndexOrThrow), query.getString(columnIndexOrThrow2), query.getString(columnIndexOrThrow3), query.getLong(columnIndexOrThrow4)));
            }
            return arrayList;
        } finally {
            query.close();
            acquire.release();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.PartialHashEntityDao
    public PartialHashEntity getOneByThreatDescriptorId(long j) {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM partial_hashes WHERE id == ? LIMIT 1", 1);
        acquire.bindLong(1, j);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false);
        try {
            return query.moveToFirst() ? new PartialHashEntity(query.getLong(CursorUtil.getColumnIndexOrThrow(query, "id")), query.getString(CursorUtil.getColumnIndexOrThrow(query, "sha256")), query.getString(CursorUtil.getColumnIndexOrThrow(query, "state")), query.getLong(CursorUtil.getColumnIndexOrThrow(query, "revision"))) : null;
        } finally {
            query.close();
            acquire.release();
        }
    }
}
