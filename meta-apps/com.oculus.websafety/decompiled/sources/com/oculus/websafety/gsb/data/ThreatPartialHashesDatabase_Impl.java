package com.oculus.websafety.gsb.data;

import androidx.room.DatabaseConfiguration;
import androidx.room.InvalidationTracker;
import androidx.room.RoomDatabase;
import androidx.room.RoomOpenHelper;
import androidx.room.util.DBUtil;
import androidx.room.util.TableInfo;
import androidx.sqlite.db.SupportSQLiteDatabase;
import androidx.sqlite.db.SupportSQLiteOpenHelper;
import com.oculus.websafety.gsb.data.dao.HashEntityDao;
import com.oculus.websafety.gsb.data.dao.HashEntityDao_Impl;
import com.oculus.websafety.gsb.data.dao.PartialHashEntityDao;
import com.oculus.websafety.gsb.data.dao.PartialHashEntityDao_Impl;
import com.oculus.websafety.gsb.data.dao.RevisionEntityDao;
import com.oculus.websafety.gsb.data.dao.RevisionEntityDao_Impl;
import com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao;
import com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao_Impl;
import java.util.HashMap;
import java.util.HashSet;

/* loaded from: classes.dex */
public final class ThreatPartialHashesDatabase_Impl extends ThreatPartialHashesDatabase {
    private volatile HashEntityDao _hashEntityDao;
    private volatile PartialHashEntityDao _partialHashEntityDao;
    private volatile RevisionEntityDao _revisionEntityDao;
    private volatile ThreatDescriptorEntityDao _threatDescriptorEntityDao;

    @Override // androidx.room.RoomDatabase
    protected SupportSQLiteOpenHelper createOpenHelper(DatabaseConfiguration databaseConfiguration) {
        RoomOpenHelper roomOpenHelper = new RoomOpenHelper(databaseConfiguration, new RoomOpenHelper.Delegate(1) { // from class: com.oculus.websafety.gsb.data.ThreatPartialHashesDatabase_Impl.1
            @Override // androidx.room.RoomOpenHelper.Delegate
            public void onPostMigrate(SupportSQLiteDatabase supportSQLiteDatabase) {
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public void createAllTables(SupportSQLiteDatabase supportSQLiteDatabase) {
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `threat_descriptors` (`id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `threatType` INTEGER, `threatEntryType` INTEGER, `platformType` INTEGER, `revision` INTEGER NOT NULL)");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `partial_hashes` (`id` INTEGER NOT NULL, `sha256` TEXT, `state` TEXT, `revision` INTEGER NOT NULL, PRIMARY KEY(`id`))");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `hashes` (`id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `partialHashEntityId` INTEGER NOT NULL, `hash` BLOB, `revision` INTEGER NOT NULL)");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `revisions` (`id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `timestamp` INTEGER NOT NULL, `nextUpdateTimeNanos` INTEGER NOT NULL)");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
                supportSQLiteDatabase.execSQL("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, \"128ab8493d321543e6dd96bfc028f4e7\")");
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public void dropAllTables(SupportSQLiteDatabase supportSQLiteDatabase) {
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `threat_descriptors`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `partial_hashes`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `hashes`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `revisions`");
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            protected void onCreate(SupportSQLiteDatabase supportSQLiteDatabase) {
                if (((RoomDatabase) ThreatPartialHashesDatabase_Impl.this).mCallbacks != null) {
                    int size = ((RoomDatabase) ThreatPartialHashesDatabase_Impl.this).mCallbacks.size();
                    for (int i = 0; i < size; i++) {
                        ((RoomDatabase.Callback) ((RoomDatabase) ThreatPartialHashesDatabase_Impl.this).mCallbacks.get(i)).onCreate(supportSQLiteDatabase);
                    }
                }
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public void onOpen(SupportSQLiteDatabase supportSQLiteDatabase) {
                ((RoomDatabase) ThreatPartialHashesDatabase_Impl.this).mDatabase = supportSQLiteDatabase;
                ThreatPartialHashesDatabase_Impl.this.internalInitInvalidationTracker(supportSQLiteDatabase);
                if (((RoomDatabase) ThreatPartialHashesDatabase_Impl.this).mCallbacks != null) {
                    int size = ((RoomDatabase) ThreatPartialHashesDatabase_Impl.this).mCallbacks.size();
                    for (int i = 0; i < size; i++) {
                        ((RoomDatabase.Callback) ((RoomDatabase) ThreatPartialHashesDatabase_Impl.this).mCallbacks.get(i)).onOpen(supportSQLiteDatabase);
                    }
                }
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public void onPreMigrate(SupportSQLiteDatabase supportSQLiteDatabase) {
                DBUtil.dropFtsSyncTriggers(supportSQLiteDatabase);
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            protected void validateMigration(SupportSQLiteDatabase supportSQLiteDatabase) {
                HashMap hashMap = new HashMap(5);
                hashMap.put("id", new TableInfo.Column("id", "INTEGER", true, 1));
                hashMap.put("threatType", new TableInfo.Column("threatType", "INTEGER", false, 0));
                hashMap.put("threatEntryType", new TableInfo.Column("threatEntryType", "INTEGER", false, 0));
                hashMap.put("platformType", new TableInfo.Column("platformType", "INTEGER", false, 0));
                hashMap.put("revision", new TableInfo.Column("revision", "INTEGER", true, 0));
                TableInfo tableInfo = new TableInfo("threat_descriptors", hashMap, new HashSet(0), new HashSet(0));
                TableInfo read = TableInfo.read(supportSQLiteDatabase, "threat_descriptors");
                if (!tableInfo.equals(read)) {
                    throw new IllegalStateException("Migration didn't properly handle threat_descriptors(com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntity).\n Expected:\n" + tableInfo + "\n Found:\n" + read);
                }
                HashMap hashMap2 = new HashMap(4);
                hashMap2.put("id", new TableInfo.Column("id", "INTEGER", true, 1));
                hashMap2.put("sha256", new TableInfo.Column("sha256", "TEXT", false, 0));
                hashMap2.put("state", new TableInfo.Column("state", "TEXT", false, 0));
                hashMap2.put("revision", new TableInfo.Column("revision", "INTEGER", true, 0));
                TableInfo tableInfo2 = new TableInfo("partial_hashes", hashMap2, new HashSet(0), new HashSet(0));
                TableInfo read2 = TableInfo.read(supportSQLiteDatabase, "partial_hashes");
                if (!tableInfo2.equals(read2)) {
                    throw new IllegalStateException("Migration didn't properly handle partial_hashes(com.oculus.websafety.gsb.data.dao.PartialHashEntity).\n Expected:\n" + tableInfo2 + "\n Found:\n" + read2);
                }
                HashMap hashMap3 = new HashMap(4);
                hashMap3.put("id", new TableInfo.Column("id", "INTEGER", true, 1));
                hashMap3.put("partialHashEntityId", new TableInfo.Column("partialHashEntityId", "INTEGER", true, 0));
                hashMap3.put("hash", new TableInfo.Column("hash", "BLOB", false, 0));
                hashMap3.put("revision", new TableInfo.Column("revision", "INTEGER", true, 0));
                TableInfo tableInfo3 = new TableInfo("hashes", hashMap3, new HashSet(0), new HashSet(0));
                TableInfo read3 = TableInfo.read(supportSQLiteDatabase, "hashes");
                if (!tableInfo3.equals(read3)) {
                    throw new IllegalStateException("Migration didn't properly handle hashes(com.oculus.websafety.gsb.data.dao.HashEntity).\n Expected:\n" + tableInfo3 + "\n Found:\n" + read3);
                }
                HashMap hashMap4 = new HashMap(3);
                hashMap4.put("id", new TableInfo.Column("id", "INTEGER", true, 1));
                hashMap4.put("timestamp", new TableInfo.Column("timestamp", "INTEGER", true, 0));
                hashMap4.put("nextUpdateTimeNanos", new TableInfo.Column("nextUpdateTimeNanos", "INTEGER", true, 0));
                TableInfo tableInfo4 = new TableInfo("revisions", hashMap4, new HashSet(0), new HashSet(0));
                TableInfo read4 = TableInfo.read(supportSQLiteDatabase, "revisions");
                if (tableInfo4.equals(read4)) {
                    return;
                }
                throw new IllegalStateException("Migration didn't properly handle revisions(com.oculus.websafety.gsb.data.dao.RevisionEntity).\n Expected:\n" + tableInfo4 + "\n Found:\n" + read4);
            }
        }, "128ab8493d321543e6dd96bfc028f4e7", "8eabb7ab26a16ac8f01d8155055d0d89");
        SupportSQLiteOpenHelper.Configuration.Builder builder = SupportSQLiteOpenHelper.Configuration.builder(databaseConfiguration.context);
        builder.name(databaseConfiguration.name);
        builder.callback(roomOpenHelper);
        return databaseConfiguration.sqliteOpenHelperFactory.create(builder.build());
    }

    @Override // androidx.room.RoomDatabase
    protected InvalidationTracker createInvalidationTracker() {
        return new InvalidationTracker(this, new HashMap(0), new HashMap(0), "threat_descriptors", "partial_hashes", "hashes", "revisions");
    }

    @Override // androidx.room.RoomDatabase
    public void clearAllTables() {
        super.assertNotMainThread();
        SupportSQLiteDatabase writableDatabase = super.getOpenHelper().getWritableDatabase();
        try {
            super.beginTransaction();
            writableDatabase.execSQL("DELETE FROM `threat_descriptors`");
            writableDatabase.execSQL("DELETE FROM `partial_hashes`");
            writableDatabase.execSQL("DELETE FROM `hashes`");
            writableDatabase.execSQL("DELETE FROM `revisions`");
            super.setTransactionSuccessful();
        } finally {
            super.endTransaction();
            writableDatabase.query("PRAGMA wal_checkpoint(FULL)").close();
            if (!writableDatabase.inTransaction()) {
                writableDatabase.execSQL("VACUUM");
            }
        }
    }

    @Override // com.oculus.websafety.gsb.data.ThreatPartialHashesDatabase
    public ThreatDescriptorEntityDao threatDescriptorDao() {
        ThreatDescriptorEntityDao threatDescriptorEntityDao;
        if (this._threatDescriptorEntityDao != null) {
            return this._threatDescriptorEntityDao;
        }
        synchronized (this) {
            if (this._threatDescriptorEntityDao == null) {
                this._threatDescriptorEntityDao = new ThreatDescriptorEntityDao_Impl(this);
            }
            threatDescriptorEntityDao = this._threatDescriptorEntityDao;
        }
        return threatDescriptorEntityDao;
    }

    @Override // com.oculus.websafety.gsb.data.ThreatPartialHashesDatabase
    public PartialHashEntityDao partialHashDao() {
        PartialHashEntityDao partialHashEntityDao;
        if (this._partialHashEntityDao != null) {
            return this._partialHashEntityDao;
        }
        synchronized (this) {
            if (this._partialHashEntityDao == null) {
                this._partialHashEntityDao = new PartialHashEntityDao_Impl(this);
            }
            partialHashEntityDao = this._partialHashEntityDao;
        }
        return partialHashEntityDao;
    }

    @Override // com.oculus.websafety.gsb.data.ThreatPartialHashesDatabase
    public HashEntityDao hashDao() {
        HashEntityDao hashEntityDao;
        if (this._hashEntityDao != null) {
            return this._hashEntityDao;
        }
        synchronized (this) {
            if (this._hashEntityDao == null) {
                this._hashEntityDao = new HashEntityDao_Impl(this);
            }
            hashEntityDao = this._hashEntityDao;
        }
        return hashEntityDao;
    }

    @Override // com.oculus.websafety.gsb.data.ThreatPartialHashesDatabase
    public RevisionEntityDao revisionDao() {
        RevisionEntityDao revisionEntityDao;
        if (this._revisionEntityDao != null) {
            return this._revisionEntityDao;
        }
        synchronized (this) {
            if (this._revisionEntityDao == null) {
                this._revisionEntityDao = new RevisionEntityDao_Impl(this);
            }
            revisionEntityDao = this._revisionEntityDao;
        }
        return revisionEntityDao;
    }
}
