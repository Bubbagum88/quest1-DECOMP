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
public final class HashEntityDao_Impl implements HashEntityDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter __insertionAdapterOfHashEntity;
    private final SharedSQLiteStatement __preparedStmtOfDeleteAllByRevisionLowerThan;
    private final EntityDeletionOrUpdateAdapter __updateAdapterOfHashEntity;

    public HashEntityDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfHashEntity = new EntityInsertionAdapter<HashEntity>(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.HashEntityDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "INSERT OR ABORT INTO `hashes`(`id`,`partialHashEntityId`,`hash`,`revision`) VALUES (nullif(?, 0),?,?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, HashEntity hashEntity) {
                supportSQLiteStatement.bindLong(1, hashEntity.id);
                supportSQLiteStatement.bindLong(2, hashEntity.partialHashEntityId);
                byte[] bArr = hashEntity.hash;
                if (bArr == null) {
                    supportSQLiteStatement.bindNull(3);
                } else {
                    supportSQLiteStatement.bindBlob(3, bArr);
                }
                supportSQLiteStatement.bindLong(4, hashEntity.revision);
            }
        };
        this.__updateAdapterOfHashEntity = new EntityDeletionOrUpdateAdapter<HashEntity>(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.HashEntityDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "UPDATE OR ABORT `hashes` SET `id` = ?,`partialHashEntityId` = ?,`hash` = ?,`revision` = ? WHERE `id` = ?";
            }

            @Override // androidx.room.EntityDeletionOrUpdateAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, HashEntity hashEntity) {
                supportSQLiteStatement.bindLong(1, hashEntity.id);
                supportSQLiteStatement.bindLong(2, hashEntity.partialHashEntityId);
                byte[] bArr = hashEntity.hash;
                if (bArr == null) {
                    supportSQLiteStatement.bindNull(3);
                } else {
                    supportSQLiteStatement.bindBlob(3, bArr);
                }
                supportSQLiteStatement.bindLong(4, hashEntity.revision);
                supportSQLiteStatement.bindLong(5, hashEntity.id);
            }
        };
        this.__preparedStmtOfDeleteAllByRevisionLowerThan = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.HashEntityDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "DELETE FROM hashes WHERE revision < ?";
            }
        };
    }

    @Override // com.oculus.websafety.gsb.data.dao.HashEntityDao
    public long insert(HashEntity hashEntity) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfHashEntity.insertAndReturnId(hashEntity);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.HashEntityDao
    public void update(HashEntity hashEntity) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            this.__updateAdapterOfHashEntity.handle(hashEntity);
            this.__db.setTransactionSuccessful();
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.HashEntityDao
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

    @Override // com.oculus.websafety.gsb.data.dao.HashEntityDao
    public List<HashEntity> getAll() {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM hashes", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false);
        try {
            int columnIndexOrThrow = CursorUtil.getColumnIndexOrThrow(query, "id");
            int columnIndexOrThrow2 = CursorUtil.getColumnIndexOrThrow(query, "partialHashEntityId");
            int columnIndexOrThrow3 = CursorUtil.getColumnIndexOrThrow(query, "hash");
            int columnIndexOrThrow4 = CursorUtil.getColumnIndexOrThrow(query, "revision");
            ArrayList arrayList = new ArrayList(query.getCount());
            while (query.moveToNext()) {
                HashEntity hashEntity = new HashEntity(query.getLong(columnIndexOrThrow2), query.getBlob(columnIndexOrThrow3), query.getLong(columnIndexOrThrow4));
                hashEntity.id = query.getLong(columnIndexOrThrow);
                arrayList.add(hashEntity);
            }
            return arrayList;
        } finally {
            query.close();
            acquire.release();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.HashEntityDao
    public List<HashEntity> getAllByPartialHashId(long j) {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM hashes WHERE partialHashEntityId == ?", 1);
        acquire.bindLong(1, j);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false);
        try {
            int columnIndexOrThrow = CursorUtil.getColumnIndexOrThrow(query, "id");
            int columnIndexOrThrow2 = CursorUtil.getColumnIndexOrThrow(query, "partialHashEntityId");
            int columnIndexOrThrow3 = CursorUtil.getColumnIndexOrThrow(query, "hash");
            int columnIndexOrThrow4 = CursorUtil.getColumnIndexOrThrow(query, "revision");
            ArrayList arrayList = new ArrayList(query.getCount());
            while (query.moveToNext()) {
                HashEntity hashEntity = new HashEntity(query.getLong(columnIndexOrThrow2), query.getBlob(columnIndexOrThrow3), query.getLong(columnIndexOrThrow4));
                hashEntity.id = query.getLong(columnIndexOrThrow);
                arrayList.add(hashEntity);
            }
            return arrayList;
        } finally {
            query.close();
            acquire.release();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.HashEntityDao
    public HashEntity getOneByPartialHashIdAndHash(long j, byte[] bArr) {
        HashEntity hashEntity;
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM hashes WHERE (partialHashEntityId == ? AND hash == ?) LIMIT 1", 2);
        acquire.bindLong(1, j);
        if (bArr == null) {
            acquire.bindNull(2);
        } else {
            acquire.bindBlob(2, bArr);
        }
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false);
        try {
            int columnIndexOrThrow = CursorUtil.getColumnIndexOrThrow(query, "id");
            int columnIndexOrThrow2 = CursorUtil.getColumnIndexOrThrow(query, "partialHashEntityId");
            int columnIndexOrThrow3 = CursorUtil.getColumnIndexOrThrow(query, "hash");
            int columnIndexOrThrow4 = CursorUtil.getColumnIndexOrThrow(query, "revision");
            if (query.moveToFirst()) {
                hashEntity = new HashEntity(query.getLong(columnIndexOrThrow2), query.getBlob(columnIndexOrThrow3), query.getLong(columnIndexOrThrow4));
                hashEntity.id = query.getLong(columnIndexOrThrow);
            } else {
                hashEntity = null;
            }
            return hashEntity;
        } finally {
            query.close();
            acquire.release();
        }
    }
}
