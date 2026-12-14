package com.oculus.websafety.gsb.data.dao;

import android.database.Cursor;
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
public final class RevisionEntityDao_Impl implements RevisionEntityDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter __insertionAdapterOfRevisionEntity;
    private final SharedSQLiteStatement __preparedStmtOfDeleteAllByRevisionLowerThan;
    private final SharedSQLiteStatement __preparedStmtOfSetNextUpdateForCurrentRevision;

    public RevisionEntityDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfRevisionEntity = new EntityInsertionAdapter<RevisionEntity>(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.RevisionEntityDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "INSERT OR ABORT INTO `revisions`(`id`,`timestamp`,`nextUpdateTimeNanos`) VALUES (nullif(?, 0),?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, RevisionEntity revisionEntity) {
                supportSQLiteStatement.bindLong(1, revisionEntity.id);
                supportSQLiteStatement.bindLong(2, revisionEntity.timestamp);
                supportSQLiteStatement.bindLong(3, revisionEntity.nextUpdateTimeNanos);
            }
        };
        this.__preparedStmtOfDeleteAllByRevisionLowerThan = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.RevisionEntityDao_Impl.2
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "DELETE FROM revisions WHERE id < ?";
            }
        };
        this.__preparedStmtOfSetNextUpdateForCurrentRevision = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.RevisionEntityDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "UPDATE revisions SET nextUpdateTimeNanos = ? WHERE id = (SELECT MAX(id) from revisions)";
            }
        };
    }

    @Override // com.oculus.websafety.gsb.data.dao.RevisionEntityDao
    public long insert(RevisionEntity revisionEntity) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfRevisionEntity.insertAndReturnId(revisionEntity);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.RevisionEntityDao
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

    @Override // com.oculus.websafety.gsb.data.dao.RevisionEntityDao
    public void setNextUpdateForCurrentRevision(long j) {
        this.__db.assertNotSuspendingTransaction();
        SupportSQLiteStatement acquire = this.__preparedStmtOfSetNextUpdateForCurrentRevision.acquire();
        acquire.bindLong(1, j);
        this.__db.beginTransaction();
        try {
            acquire.executeUpdateDelete();
            this.__db.setTransactionSuccessful();
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfSetNextUpdateForCurrentRevision.release(acquire);
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.RevisionEntityDao
    public List<RevisionEntity> getAll() {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM revisions", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false);
        try {
            int columnIndexOrThrow = CursorUtil.getColumnIndexOrThrow(query, "id");
            int columnIndexOrThrow2 = CursorUtil.getColumnIndexOrThrow(query, "timestamp");
            int columnIndexOrThrow3 = CursorUtil.getColumnIndexOrThrow(query, "nextUpdateTimeNanos");
            ArrayList arrayList = new ArrayList(query.getCount());
            while (query.moveToNext()) {
                RevisionEntity revisionEntity = new RevisionEntity(query.getLong(columnIndexOrThrow2), query.getLong(columnIndexOrThrow3));
                revisionEntity.id = query.getLong(columnIndexOrThrow);
                arrayList.add(revisionEntity);
            }
            return arrayList;
        } finally {
            query.close();
            acquire.release();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.RevisionEntityDao
    public RevisionEntity getCurrentOne() {
        RevisionEntity revisionEntity;
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM revisions ORDER BY id DESC LIMIT 1", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false);
        try {
            int columnIndexOrThrow = CursorUtil.getColumnIndexOrThrow(query, "id");
            int columnIndexOrThrow2 = CursorUtil.getColumnIndexOrThrow(query, "timestamp");
            int columnIndexOrThrow3 = CursorUtil.getColumnIndexOrThrow(query, "nextUpdateTimeNanos");
            if (query.moveToFirst()) {
                revisionEntity = new RevisionEntity(query.getLong(columnIndexOrThrow2), query.getLong(columnIndexOrThrow3));
                revisionEntity.id = query.getLong(columnIndexOrThrow);
            } else {
                revisionEntity = null;
            }
            return revisionEntity;
        } finally {
            query.close();
            acquire.release();
        }
    }
}
