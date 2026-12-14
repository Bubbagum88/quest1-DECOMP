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
public final class ThreatDescriptorEntityDao_Impl implements ThreatDescriptorEntityDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter __insertionAdapterOfThreatDescriptorEntity;
    private final SharedSQLiteStatement __preparedStmtOfDeleteAllByRevisionLowerThan;
    private final EntityDeletionOrUpdateAdapter __updateAdapterOfThreatDescriptorEntity;

    public ThreatDescriptorEntityDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfThreatDescriptorEntity = new EntityInsertionAdapter<ThreatDescriptorEntity>(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "INSERT OR ABORT INTO `threat_descriptors`(`id`,`threatType`,`threatEntryType`,`platformType`,`revision`) VALUES (nullif(?, 0),?,?,?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, ThreatDescriptorEntity threatDescriptorEntity) {
                supportSQLiteStatement.bindLong(1, threatDescriptorEntity.id);
                supportSQLiteStatement.bindLong(2, Converters.threatTypeToInt(threatDescriptorEntity.threatType));
                supportSQLiteStatement.bindLong(3, Converters.threatEntryTypeToInt(threatDescriptorEntity.threatEntryType));
                supportSQLiteStatement.bindLong(4, Converters.platformTypeToInt(threatDescriptorEntity.platformType));
                supportSQLiteStatement.bindLong(5, threatDescriptorEntity.revision);
            }
        };
        this.__updateAdapterOfThreatDescriptorEntity = new EntityDeletionOrUpdateAdapter<ThreatDescriptorEntity>(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "UPDATE OR ABORT `threat_descriptors` SET `id` = ?,`threatType` = ?,`threatEntryType` = ?,`platformType` = ?,`revision` = ? WHERE `id` = ?";
            }

            @Override // androidx.room.EntityDeletionOrUpdateAdapter
            public void bind(SupportSQLiteStatement supportSQLiteStatement, ThreatDescriptorEntity threatDescriptorEntity) {
                supportSQLiteStatement.bindLong(1, threatDescriptorEntity.id);
                supportSQLiteStatement.bindLong(2, Converters.threatTypeToInt(threatDescriptorEntity.threatType));
                supportSQLiteStatement.bindLong(3, Converters.threatEntryTypeToInt(threatDescriptorEntity.threatEntryType));
                supportSQLiteStatement.bindLong(4, Converters.platformTypeToInt(threatDescriptorEntity.platformType));
                supportSQLiteStatement.bindLong(5, threatDescriptorEntity.revision);
                supportSQLiteStatement.bindLong(6, threatDescriptorEntity.id);
            }
        };
        this.__preparedStmtOfDeleteAllByRevisionLowerThan = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public String createQuery() {
                return "DELETE FROM threat_descriptors WHERE revision < ?";
            }
        };
    }

    @Override // com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao
    public long insert(ThreatDescriptorEntity threatDescriptorEntity) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfThreatDescriptorEntity.insertAndReturnId(threatDescriptorEntity);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao
    public void update(ThreatDescriptorEntity threatDescriptorEntity) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            this.__updateAdapterOfThreatDescriptorEntity.handle(threatDescriptorEntity);
            this.__db.setTransactionSuccessful();
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao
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

    @Override // com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao
    public List<ThreatDescriptorEntity> getAll() {
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM threat_descriptors", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false);
        try {
            int columnIndexOrThrow = CursorUtil.getColumnIndexOrThrow(query, "id");
            int columnIndexOrThrow2 = CursorUtil.getColumnIndexOrThrow(query, "threatType");
            int columnIndexOrThrow3 = CursorUtil.getColumnIndexOrThrow(query, "threatEntryType");
            int columnIndexOrThrow4 = CursorUtil.getColumnIndexOrThrow(query, "platformType");
            int columnIndexOrThrow5 = CursorUtil.getColumnIndexOrThrow(query, "revision");
            ArrayList arrayList = new ArrayList(query.getCount());
            while (query.moveToNext()) {
                ThreatDescriptorEntity threatDescriptorEntity = new ThreatDescriptorEntity(Converters.threatTypeFromInt(query.getInt(columnIndexOrThrow2)), Converters.threatEntryTypeFromInt(query.getInt(columnIndexOrThrow3)), Converters.platformTypeFromInt(query.getInt(columnIndexOrThrow4)), query.getLong(columnIndexOrThrow5));
                threatDescriptorEntity.id = query.getLong(columnIndexOrThrow);
                arrayList.add(threatDescriptorEntity);
            }
            return arrayList;
        } finally {
            query.close();
            acquire.release();
        }
    }

    @Override // com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao
    public ThreatDescriptorEntity getOneByTypes(int i, int i2, int i3) {
        ThreatDescriptorEntity threatDescriptorEntity;
        RoomSQLiteQuery acquire = RoomSQLiteQuery.acquire("SELECT * FROM threat_descriptors WHERE (threatType == ? AND threatEntryType == ? AND platformType == ?) LIMIT 1", 3);
        acquire.bindLong(1, i);
        acquire.bindLong(2, i2);
        acquire.bindLong(3, i3);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = DBUtil.query(this.__db, acquire, false);
        try {
            int columnIndexOrThrow = CursorUtil.getColumnIndexOrThrow(query, "id");
            int columnIndexOrThrow2 = CursorUtil.getColumnIndexOrThrow(query, "threatType");
            int columnIndexOrThrow3 = CursorUtil.getColumnIndexOrThrow(query, "threatEntryType");
            int columnIndexOrThrow4 = CursorUtil.getColumnIndexOrThrow(query, "platformType");
            int columnIndexOrThrow5 = CursorUtil.getColumnIndexOrThrow(query, "revision");
            if (query.moveToFirst()) {
                threatDescriptorEntity = new ThreatDescriptorEntity(Converters.threatTypeFromInt(query.getInt(columnIndexOrThrow2)), Converters.threatEntryTypeFromInt(query.getInt(columnIndexOrThrow3)), Converters.platformTypeFromInt(query.getInt(columnIndexOrThrow4)), query.getLong(columnIndexOrThrow5));
                threatDescriptorEntity.id = query.getLong(columnIndexOrThrow);
            } else {
                threatDescriptorEntity = null;
            }
            return threatDescriptorEntity;
        } finally {
            query.close();
            acquire.release();
        }
    }
}
