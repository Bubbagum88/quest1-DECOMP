package com.oculus.identitymanagement.mvan.database;

import androidx.room.DatabaseConfiguration;
import androidx.room.InvalidationTracker;
import androidx.room.RoomDatabase;
import androidx.room.RoomOpenHelper;
import androidx.room.util.DBUtil;
import androidx.room.util.TableInfo;
import androidx.sqlite.db.SupportSQLiteDatabase;
import androidx.sqlite.db.SupportSQLiteOpenHelper;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class MVanDatabase_Impl extends MVanDatabase {
    private volatile BreakTimeDao _breakTimeDao;
    private volatile ScreenTimeSyncDao _screenTimeSyncDao;

    @Override // androidx.room.RoomDatabase
    public final SupportSQLiteOpenHelper createOpenHelper(DatabaseConfiguration databaseConfiguration) {
        RoomOpenHelper roomOpenHelper = new RoomOpenHelper(databaseConfiguration, new RoomOpenHelper.Delegate(4) { // from class: com.oculus.identitymanagement.mvan.database.MVanDatabase_Impl.1
            {
                super(4);
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public final void createAllTables(SupportSQLiteDatabase supportSQLiteDatabase) {
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `screen_time_sync` (`_id` INTEGER NOT NULL, `last_sync_timestamp` INTEGER NOT NULL, PRIMARY KEY(`_id`, `last_sync_timestamp`))");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `break_time` (`_id` INTEGER NOT NULL, `interval_start_time` INTEGER NOT NULL, PRIMARY KEY(`_id`, `interval_start_time`))");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
                supportSQLiteDatabase.execSQL("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '65ba8660205100a2730053a6358ff8d8')");
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public final void dropAllTables(SupportSQLiteDatabase supportSQLiteDatabase) {
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `screen_time_sync`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `break_time`");
                if (MVanDatabase_Impl.this.mCallbacks != null) {
                    int size = MVanDatabase_Impl.this.mCallbacks.size();
                    for (int i = 0; i < size; i++) {
                        MVanDatabase_Impl.this.mCallbacks.get(i);
                    }
                }
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public final void onCreate(SupportSQLiteDatabase supportSQLiteDatabase) {
                if (MVanDatabase_Impl.this.mCallbacks != null) {
                    int size = MVanDatabase_Impl.this.mCallbacks.size();
                    for (int i = 0; i < size; i++) {
                        MVanDatabase_Impl.this.mCallbacks.get(i);
                    }
                }
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public final void onOpen(SupportSQLiteDatabase supportSQLiteDatabase) {
                MVanDatabase_Impl.this.mDatabase = supportSQLiteDatabase;
                MVanDatabase_Impl.this.internalInitInvalidationTracker(supportSQLiteDatabase);
                if (MVanDatabase_Impl.this.mCallbacks != null) {
                    int size = MVanDatabase_Impl.this.mCallbacks.size();
                    for (int i = 0; i < size; i++) {
                        ((RoomDatabase.Callback) MVanDatabase_Impl.this.mCallbacks.get(i)).onOpen(supportSQLiteDatabase);
                    }
                }
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public final void onPreMigrate(SupportSQLiteDatabase supportSQLiteDatabase) {
                DBUtil.dropFtsSyncTriggers(supportSQLiteDatabase);
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public final RoomOpenHelper.ValidationResult onValidateSchema(SupportSQLiteDatabase supportSQLiteDatabase) {
                HashMap hashMap = new HashMap(2);
                hashMap.put("_id", new TableInfo.Column("_id", "INTEGER", true, 1, null, 1));
                hashMap.put("last_sync_timestamp", new TableInfo.Column("last_sync_timestamp", "INTEGER", true, 2, null, 1));
                TableInfo tableInfo = new TableInfo("screen_time_sync", hashMap, new HashSet(0), new HashSet(0));
                TableInfo read = TableInfo.read(supportSQLiteDatabase, "screen_time_sync");
                if (!tableInfo.equals(read)) {
                    return new RoomOpenHelper.ValidationResult(false, "screen_time_sync(com.oculus.identitymanagement.mvan.database.ScreenTimeSync).\n Expected:\n" + tableInfo + "\n Found:\n" + read);
                }
                HashMap hashMap2 = new HashMap(2);
                hashMap2.put("_id", new TableInfo.Column("_id", "INTEGER", true, 1, null, 1));
                hashMap2.put("interval_start_time", new TableInfo.Column("interval_start_time", "INTEGER", true, 2, null, 1));
                TableInfo tableInfo2 = new TableInfo("break_time", hashMap2, new HashSet(0), new HashSet(0));
                TableInfo read2 = TableInfo.read(supportSQLiteDatabase, "break_time");
                if (!tableInfo2.equals(read2)) {
                    return new RoomOpenHelper.ValidationResult(false, "break_time(com.oculus.identitymanagement.mvan.database.BreakTime).\n Expected:\n" + tableInfo2 + "\n Found:\n" + read2);
                }
                return new RoomOpenHelper.ValidationResult(true, null);
            }
        }, "65ba8660205100a2730053a6358ff8d8", "1929f55a96c617baf7a2d656a669ee6e");
        SupportSQLiteOpenHelper.Configuration.Builder builder = SupportSQLiteOpenHelper.Configuration.builder(databaseConfiguration.context);
        builder.mName = databaseConfiguration.name;
        builder.mCallback = roomOpenHelper;
        return databaseConfiguration.sqliteOpenHelperFactory.create(builder.build());
    }

    @Override // androidx.room.RoomDatabase
    public final InvalidationTracker createInvalidationTracker() {
        return new InvalidationTracker(this, new HashMap(0), new HashMap(0), "screen_time_sync", "break_time");
    }

    @Override // androidx.room.RoomDatabase
    public final Map<Class<?>, List<Class<?>>> getRequiredTypeConverters() {
        HashMap hashMap = new HashMap();
        hashMap.put(ScreenTimeSyncDao.class, ScreenTimeSyncDao_Impl.getRequiredConverters());
        hashMap.put(BreakTimeDao.class, BreakTimeDao_Impl.getRequiredConverters());
        return hashMap;
    }

    @Override // com.oculus.identitymanagement.mvan.database.MVanDatabase
    public final ScreenTimeSyncDao screenTimeSync() {
        ScreenTimeSyncDao screenTimeSyncDao;
        if (this._screenTimeSyncDao != null) {
            return this._screenTimeSyncDao;
        }
        synchronized (this) {
            if (this._screenTimeSyncDao == null) {
                this._screenTimeSyncDao = new ScreenTimeSyncDao_Impl(this);
            }
            screenTimeSyncDao = this._screenTimeSyncDao;
        }
        return screenTimeSyncDao;
    }

    @Override // com.oculus.identitymanagement.mvan.database.MVanDatabase
    public final BreakTimeDao breakTime() {
        BreakTimeDao breakTimeDao;
        if (this._breakTimeDao != null) {
            return this._breakTimeDao;
        }
        synchronized (this) {
            if (this._breakTimeDao == null) {
                this._breakTimeDao = new BreakTimeDao_Impl(this);
            }
            breakTimeDao = this._breakTimeDao;
        }
        return breakTimeDao;
    }
}
