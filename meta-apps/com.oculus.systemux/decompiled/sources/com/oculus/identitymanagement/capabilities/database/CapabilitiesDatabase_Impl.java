package com.oculus.identitymanagement.capabilities.database;

import android.database.SQLException;
import android.os.Build;
import androidx.room.DatabaseConfiguration;
import androidx.room.InvalidationTracker;
import androidx.room.RoomDatabase;
import androidx.room.RoomOpenHelper;
import androidx.room.util.DBUtil;
import androidx.room.util.TableInfo;
import androidx.sqlite.db.SupportSQLiteDatabase;
import androidx.sqlite.db.SupportSQLiteOpenHelper;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class CapabilitiesDatabase_Impl extends CapabilitiesDatabase {
    private volatile AccountApplicationCapabilityDao _accountApplicationCapabilityDao;
    private volatile AccountCapabilityDao _accountCapabilityDao;
    private volatile AccountDao _accountDao;
    private volatile ActiveUserDao _activeUserDao;
    private volatile ApplicationDao _applicationDao;
    private volatile CapabilityDao _capabilityDao;
    private volatile CapabilityTagDao _capabilityTagDao;

    @Override // androidx.room.RoomDatabase
    protected SupportSQLiteOpenHelper createOpenHelper(DatabaseConfiguration databaseConfiguration) {
        return databaseConfiguration.sqliteOpenHelperFactory.create(SupportSQLiteOpenHelper.Configuration.builder(databaseConfiguration.context).name(databaseConfiguration.name).callback(new RoomOpenHelper(databaseConfiguration, new RoomOpenHelper.Delegate(7) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase_Impl.1
            @Override // androidx.room.RoomOpenHelper.Delegate
            public void onPostMigrate(SupportSQLiteDatabase supportSQLiteDatabase) {
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public void createAllTables(SupportSQLiteDatabase supportSQLiteDatabase) throws SQLException {
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `accounts` (`_id` INTEGER NOT NULL, `name` TEXT, `is_developer` INTEGER NOT NULL, PRIMARY KEY(`_id`))");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_accounts__id` ON `accounts` (`_id`)");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `active_user` (`_id` INTEGER NOT NULL, `account_id` INTEGER NOT NULL, `profile_id` INTEGER NOT NULL, PRIMARY KEY(`_id`), FOREIGN KEY(`account_id`) REFERENCES `accounts`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_active_user__id` ON `active_user` (`_id`)");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_active_user_account_id` ON `active_user` (`account_id`)");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_active_user_profile_id` ON `active_user` (`profile_id`)");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `applications` (`_id` INTEGER NOT NULL, `name` TEXT NOT NULL, `application_grouping_id` INTEGER NOT NULL, PRIMARY KEY(`_id`))");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_applications__id` ON `applications` (`_id`)");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_applications_name` ON `applications` (`name`)");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_applications_application_grouping_id` ON `applications` (`application_grouping_id`)");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `account_application_capabilities` (`account_id` INTEGER NOT NULL, `application_id` INTEGER NOT NULL, `capability_id` INTEGER NOT NULL, `is_enabled` INTEGER NOT NULL, `expiration_time` INTEGER NOT NULL, `reason_code` TEXT NOT NULL, `reason_notes` TEXT, PRIMARY KEY(`account_id`, `application_id`, `capability_id`), FOREIGN KEY(`account_id`) REFERENCES `accounts`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE , FOREIGN KEY(`application_id`) REFERENCES `applications`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE , FOREIGN KEY(`capability_id`) REFERENCES `capabilities`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_application_capabilities_account_id` ON `account_application_capabilities` (`account_id`)");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_application_capabilities_application_id` ON `account_application_capabilities` (`application_id`)");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_application_capabilities_capability_id` ON `account_application_capabilities` (`capability_id`)");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `account_capabilities` (`account_id` INTEGER NOT NULL, `capability_id` INTEGER NOT NULL, `expiration_time` INTEGER NOT NULL, `is_enabled` INTEGER NOT NULL, `reason_code` TEXT, `reason_notes` TEXT, PRIMARY KEY(`account_id`, `capability_id`), FOREIGN KEY(`account_id`) REFERENCES `accounts`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE , FOREIGN KEY(`capability_id`) REFERENCES `capabilities`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_capabilities_account_id` ON `account_capabilities` (`account_id`)");
                supportSQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_capabilities_capability_id` ON `account_capabilities` (`capability_id`)");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `capabilities` (`_id` INTEGER NOT NULL, `name` TEXT NOT NULL, `description` TEXT NOT NULL, `default_value` INTEGER NOT NULL, PRIMARY KEY(`_id`))");
                supportSQLiteDatabase.execSQL("CREATE UNIQUE INDEX IF NOT EXISTS `index_capabilities_name` ON `capabilities` (`name`)");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `capabilities_tags` (`capability_id` INTEGER NOT NULL, `tag` TEXT NOT NULL, PRIMARY KEY(`capability_id`, `tag`), FOREIGN KEY(`capability_id`) REFERENCES `capabilities`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
                supportSQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
                supportSQLiteDatabase.execSQL("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '24aadf8385f43f7f945d342e6f901990')");
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public void dropAllTables(SupportSQLiteDatabase supportSQLiteDatabase) throws SQLException {
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `accounts`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `active_user`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `applications`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `account_application_capabilities`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `account_capabilities`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `capabilities`");
                supportSQLiteDatabase.execSQL("DROP TABLE IF EXISTS `capabilities_tags`");
                if (CapabilitiesDatabase_Impl.this.mCallbacks != null) {
                    int size = CapabilitiesDatabase_Impl.this.mCallbacks.size();
                    for (int i = 0; i < size; i++) {
                        ((RoomDatabase.Callback) CapabilitiesDatabase_Impl.this.mCallbacks.get(i)).onDestructiveMigration(supportSQLiteDatabase);
                    }
                }
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            protected void onCreate(SupportSQLiteDatabase supportSQLiteDatabase) {
                if (CapabilitiesDatabase_Impl.this.mCallbacks != null) {
                    int size = CapabilitiesDatabase_Impl.this.mCallbacks.size();
                    for (int i = 0; i < size; i++) {
                        ((RoomDatabase.Callback) CapabilitiesDatabase_Impl.this.mCallbacks.get(i)).onCreate(supportSQLiteDatabase);
                    }
                }
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public void onOpen(SupportSQLiteDatabase supportSQLiteDatabase) throws SQLException {
                CapabilitiesDatabase_Impl.this.mDatabase = supportSQLiteDatabase;
                supportSQLiteDatabase.execSQL("PRAGMA foreign_keys = ON");
                CapabilitiesDatabase_Impl.this.internalInitInvalidationTracker(supportSQLiteDatabase);
                if (CapabilitiesDatabase_Impl.this.mCallbacks != null) {
                    int size = CapabilitiesDatabase_Impl.this.mCallbacks.size();
                    for (int i = 0; i < size; i++) {
                        ((RoomDatabase.Callback) CapabilitiesDatabase_Impl.this.mCallbacks.get(i)).onOpen(supportSQLiteDatabase);
                    }
                }
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            public void onPreMigrate(SupportSQLiteDatabase supportSQLiteDatabase) throws SQLException {
                DBUtil.dropFtsSyncTriggers(supportSQLiteDatabase);
            }

            @Override // androidx.room.RoomOpenHelper.Delegate
            protected RoomOpenHelper.ValidationResult onValidateSchema(SupportSQLiteDatabase supportSQLiteDatabase) {
                HashMap map = new HashMap(3);
                map.put("_id", new TableInfo.Column("_id", "INTEGER", true, 1, null, 1));
                map.put("name", new TableInfo.Column("name", "TEXT", false, 0, null, 1));
                map.put(Account.COLUMN_IS_DEVELOPER, new TableInfo.Column(Account.COLUMN_IS_DEVELOPER, "INTEGER", true, 0, null, 1));
                HashSet hashSet = new HashSet(0);
                HashSet hashSet2 = new HashSet(1);
                hashSet2.add(new TableInfo.Index("index_accounts__id", false, Arrays.asList("_id")));
                TableInfo tableInfo = new TableInfo(Account.TABLE_NAME, map, hashSet, hashSet2);
                TableInfo tableInfo2 = TableInfo.read(supportSQLiteDatabase, Account.TABLE_NAME);
                if (!tableInfo.equals(tableInfo2)) {
                    return new RoomOpenHelper.ValidationResult(false, "accounts(com.oculus.identitymanagement.capabilities.database.Account).\n Expected:\n" + tableInfo + "\n Found:\n" + tableInfo2);
                }
                HashMap map2 = new HashMap(3);
                map2.put("_id", new TableInfo.Column("_id", "INTEGER", true, 1, null, 1));
                map2.put("account_id", new TableInfo.Column("account_id", "INTEGER", true, 0, null, 1));
                map2.put(ActiveUser.COLUMN_PROFILE_ID, new TableInfo.Column(ActiveUser.COLUMN_PROFILE_ID, "INTEGER", true, 0, null, 1));
                HashSet hashSet3 = new HashSet(1);
                hashSet3.add(new TableInfo.ForeignKey(Account.TABLE_NAME, "CASCADE", "NO ACTION", Arrays.asList("account_id"), Arrays.asList("_id")));
                HashSet hashSet4 = new HashSet(3);
                hashSet4.add(new TableInfo.Index("index_active_user__id", false, Arrays.asList("_id")));
                hashSet4.add(new TableInfo.Index("index_active_user_account_id", false, Arrays.asList("account_id")));
                hashSet4.add(new TableInfo.Index("index_active_user_profile_id", false, Arrays.asList(ActiveUser.COLUMN_PROFILE_ID)));
                TableInfo tableInfo3 = new TableInfo(ActiveUser.TABLE_NAME, map2, hashSet3, hashSet4);
                TableInfo tableInfo4 = TableInfo.read(supportSQLiteDatabase, ActiveUser.TABLE_NAME);
                if (!tableInfo3.equals(tableInfo4)) {
                    return new RoomOpenHelper.ValidationResult(false, "active_user(com.oculus.identitymanagement.capabilities.database.ActiveUser).\n Expected:\n" + tableInfo3 + "\n Found:\n" + tableInfo4);
                }
                HashMap map3 = new HashMap(3);
                map3.put("_id", new TableInfo.Column("_id", "INTEGER", true, 1, null, 1));
                map3.put("name", new TableInfo.Column("name", "TEXT", true, 0, null, 1));
                map3.put(Application.COLUMN_APPLICATION_GROUPING_ID, new TableInfo.Column(Application.COLUMN_APPLICATION_GROUPING_ID, "INTEGER", true, 0, null, 1));
                HashSet hashSet5 = new HashSet(0);
                HashSet hashSet6 = new HashSet(3);
                hashSet6.add(new TableInfo.Index("index_applications__id", false, Arrays.asList("_id")));
                hashSet6.add(new TableInfo.Index("index_applications_name", false, Arrays.asList("name")));
                hashSet6.add(new TableInfo.Index("index_applications_application_grouping_id", false, Arrays.asList(Application.COLUMN_APPLICATION_GROUPING_ID)));
                TableInfo tableInfo5 = new TableInfo(Application.TABLE_NAME, map3, hashSet5, hashSet6);
                TableInfo tableInfo6 = TableInfo.read(supportSQLiteDatabase, Application.TABLE_NAME);
                if (!tableInfo5.equals(tableInfo6)) {
                    return new RoomOpenHelper.ValidationResult(false, "applications(com.oculus.identitymanagement.capabilities.database.Application).\n Expected:\n" + tableInfo5 + "\n Found:\n" + tableInfo6);
                }
                HashMap map4 = new HashMap(7);
                map4.put("account_id", new TableInfo.Column("account_id", "INTEGER", true, 1, null, 1));
                map4.put("application_id", new TableInfo.Column("application_id", "INTEGER", true, 2, null, 1));
                map4.put("capability_id", new TableInfo.Column("capability_id", "INTEGER", true, 3, null, 1));
                map4.put("is_enabled", new TableInfo.Column("is_enabled", "INTEGER", true, 0, null, 1));
                map4.put("expiration_time", new TableInfo.Column("expiration_time", "INTEGER", true, 0, null, 1));
                map4.put("reason_code", new TableInfo.Column("reason_code", "TEXT", true, 0, null, 1));
                map4.put("reason_notes", new TableInfo.Column("reason_notes", "TEXT", false, 0, null, 1));
                HashSet hashSet7 = new HashSet(3);
                hashSet7.add(new TableInfo.ForeignKey(Account.TABLE_NAME, "CASCADE", "NO ACTION", Arrays.asList("account_id"), Arrays.asList("_id")));
                hashSet7.add(new TableInfo.ForeignKey(Application.TABLE_NAME, "CASCADE", "NO ACTION", Arrays.asList("application_id"), Arrays.asList("_id")));
                hashSet7.add(new TableInfo.ForeignKey("capabilities", "CASCADE", "NO ACTION", Arrays.asList("capability_id"), Arrays.asList("_id")));
                HashSet hashSet8 = new HashSet(3);
                hashSet8.add(new TableInfo.Index("index_account_application_capabilities_account_id", false, Arrays.asList("account_id")));
                hashSet8.add(new TableInfo.Index("index_account_application_capabilities_application_id", false, Arrays.asList("application_id")));
                hashSet8.add(new TableInfo.Index("index_account_application_capabilities_capability_id", false, Arrays.asList("capability_id")));
                TableInfo tableInfo7 = new TableInfo(AccountApplicationCapability.TABLE_NAME, map4, hashSet7, hashSet8);
                TableInfo tableInfo8 = TableInfo.read(supportSQLiteDatabase, AccountApplicationCapability.TABLE_NAME);
                if (!tableInfo7.equals(tableInfo8)) {
                    return new RoomOpenHelper.ValidationResult(false, "account_application_capabilities(com.oculus.identitymanagement.capabilities.database.AccountApplicationCapability).\n Expected:\n" + tableInfo7 + "\n Found:\n" + tableInfo8);
                }
                HashMap map5 = new HashMap(6);
                map5.put("account_id", new TableInfo.Column("account_id", "INTEGER", true, 1, null, 1));
                map5.put("capability_id", new TableInfo.Column("capability_id", "INTEGER", true, 2, null, 1));
                map5.put("expiration_time", new TableInfo.Column("expiration_time", "INTEGER", true, 0, null, 1));
                map5.put("is_enabled", new TableInfo.Column("is_enabled", "INTEGER", true, 0, null, 1));
                map5.put("reason_code", new TableInfo.Column("reason_code", "TEXT", false, 0, null, 1));
                map5.put("reason_notes", new TableInfo.Column("reason_notes", "TEXT", false, 0, null, 1));
                HashSet hashSet9 = new HashSet(2);
                hashSet9.add(new TableInfo.ForeignKey(Account.TABLE_NAME, "CASCADE", "NO ACTION", Arrays.asList("account_id"), Arrays.asList("_id")));
                hashSet9.add(new TableInfo.ForeignKey("capabilities", "CASCADE", "NO ACTION", Arrays.asList("capability_id"), Arrays.asList("_id")));
                HashSet hashSet10 = new HashSet(2);
                hashSet10.add(new TableInfo.Index("index_account_capabilities_account_id", false, Arrays.asList("account_id")));
                hashSet10.add(new TableInfo.Index("index_account_capabilities_capability_id", false, Arrays.asList("capability_id")));
                TableInfo tableInfo9 = new TableInfo(AccountCapability.TABLE_NAME, map5, hashSet9, hashSet10);
                TableInfo tableInfo10 = TableInfo.read(supportSQLiteDatabase, AccountCapability.TABLE_NAME);
                if (!tableInfo9.equals(tableInfo10)) {
                    return new RoomOpenHelper.ValidationResult(false, "account_capabilities(com.oculus.identitymanagement.capabilities.database.AccountCapability).\n Expected:\n" + tableInfo9 + "\n Found:\n" + tableInfo10);
                }
                HashMap map6 = new HashMap(4);
                map6.put("_id", new TableInfo.Column("_id", "INTEGER", true, 1, null, 1));
                map6.put("name", new TableInfo.Column("name", "TEXT", true, 0, null, 1));
                map6.put("description", new TableInfo.Column("description", "TEXT", true, 0, null, 1));
                map6.put(Capability.COLUMN_DEFAULT_VALUE, new TableInfo.Column(Capability.COLUMN_DEFAULT_VALUE, "INTEGER", true, 0, null, 1));
                HashSet hashSet11 = new HashSet(0);
                HashSet hashSet12 = new HashSet(1);
                hashSet12.add(new TableInfo.Index("index_capabilities_name", true, Arrays.asList("name")));
                TableInfo tableInfo11 = new TableInfo("capabilities", map6, hashSet11, hashSet12);
                TableInfo tableInfo12 = TableInfo.read(supportSQLiteDatabase, "capabilities");
                if (!tableInfo11.equals(tableInfo12)) {
                    return new RoomOpenHelper.ValidationResult(false, "capabilities(com.oculus.identitymanagement.capabilities.database.Capability).\n Expected:\n" + tableInfo11 + "\n Found:\n" + tableInfo12);
                }
                HashMap map7 = new HashMap(2);
                map7.put("capability_id", new TableInfo.Column("capability_id", "INTEGER", true, 1, null, 1));
                map7.put(CapabilityTag.COLUMN_TAG, new TableInfo.Column(CapabilityTag.COLUMN_TAG, "TEXT", true, 2, null, 1));
                HashSet hashSet13 = new HashSet(1);
                hashSet13.add(new TableInfo.ForeignKey("capabilities", "CASCADE", "NO ACTION", Arrays.asList("capability_id"), Arrays.asList("_id")));
                TableInfo tableInfo13 = new TableInfo(CapabilityTag.TABLE_NAME, map7, hashSet13, new HashSet(0));
                TableInfo tableInfo14 = TableInfo.read(supportSQLiteDatabase, CapabilityTag.TABLE_NAME);
                if (!tableInfo13.equals(tableInfo14)) {
                    return new RoomOpenHelper.ValidationResult(false, "capabilities_tags(com.oculus.identitymanagement.capabilities.database.CapabilityTag).\n Expected:\n" + tableInfo13 + "\n Found:\n" + tableInfo14);
                }
                return new RoomOpenHelper.ValidationResult(true, null);
            }
        }, "24aadf8385f43f7f945d342e6f901990", "535a707e416f96618e90bab58ee4f25d")).build());
    }

    @Override // androidx.room.RoomDatabase
    protected InvalidationTracker createInvalidationTracker() {
        return new InvalidationTracker(this, new HashMap(0), new HashMap(0), Account.TABLE_NAME, ActiveUser.TABLE_NAME, Application.TABLE_NAME, AccountApplicationCapability.TABLE_NAME, AccountCapability.TABLE_NAME, "capabilities", CapabilityTag.TABLE_NAME);
    }

    @Override // androidx.room.RoomDatabase
    public void clearAllTables() throws SQLException {
        super.assertNotMainThread();
        SupportSQLiteDatabase writableDatabase = super.getOpenHelper().getWritableDatabase();
        boolean z = Build.VERSION.SDK_INT >= 21;
        if (!z) {
            try {
                writableDatabase.execSQL("PRAGMA foreign_keys = FALSE");
            } finally {
                super.endTransaction();
                if (!z) {
                    writableDatabase.execSQL("PRAGMA foreign_keys = TRUE");
                }
                writableDatabase.query("PRAGMA wal_checkpoint(FULL)").close();
                if (!writableDatabase.inTransaction()) {
                    writableDatabase.execSQL("VACUUM");
                }
            }
        }
        super.beginTransaction();
        if (z) {
            writableDatabase.execSQL("PRAGMA defer_foreign_keys = TRUE");
        }
        writableDatabase.execSQL("DELETE FROM `accounts`");
        writableDatabase.execSQL("DELETE FROM `active_user`");
        writableDatabase.execSQL("DELETE FROM `applications`");
        writableDatabase.execSQL("DELETE FROM `account_application_capabilities`");
        writableDatabase.execSQL("DELETE FROM `account_capabilities`");
        writableDatabase.execSQL("DELETE FROM `capabilities`");
        writableDatabase.execSQL("DELETE FROM `capabilities_tags`");
        super.setTransactionSuccessful();
    }

    @Override // androidx.room.RoomDatabase
    protected Map<Class<?>, List<Class<?>>> getRequiredTypeConverters() {
        HashMap map = new HashMap();
        map.put(AccountDao.class, AccountDao_Impl.getRequiredConverters());
        map.put(ActiveUserDao.class, ActiveUserDao_Impl.getRequiredConverters());
        map.put(ApplicationDao.class, ApplicationDao_Impl.getRequiredConverters());
        map.put(AccountApplicationCapabilityDao.class, AccountApplicationCapabilityDao_Impl.getRequiredConverters());
        map.put(AccountCapabilityDao.class, AccountCapabilityDao_Impl.getRequiredConverters());
        map.put(CapabilityDao.class, CapabilityDao_Impl.getRequiredConverters());
        map.put(CapabilityTagDao.class, CapabilityTagDao_Impl.getRequiredConverters());
        return map;
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase
    public AccountDao account() {
        AccountDao accountDao;
        if (this._accountDao != null) {
            return this._accountDao;
        }
        synchronized (this) {
            if (this._accountDao == null) {
                this._accountDao = new AccountDao_Impl(this);
            }
            accountDao = this._accountDao;
        }
        return accountDao;
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase
    public ActiveUserDao activeUser() {
        ActiveUserDao activeUserDao;
        if (this._activeUserDao != null) {
            return this._activeUserDao;
        }
        synchronized (this) {
            if (this._activeUserDao == null) {
                this._activeUserDao = new ActiveUserDao_Impl(this);
            }
            activeUserDao = this._activeUserDao;
        }
        return activeUserDao;
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase
    public ApplicationDao application() {
        ApplicationDao applicationDao;
        if (this._applicationDao != null) {
            return this._applicationDao;
        }
        synchronized (this) {
            if (this._applicationDao == null) {
                this._applicationDao = new ApplicationDao_Impl(this);
            }
            applicationDao = this._applicationDao;
        }
        return applicationDao;
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase
    public AccountApplicationCapabilityDao accountApplicationCapabilities() {
        AccountApplicationCapabilityDao accountApplicationCapabilityDao;
        if (this._accountApplicationCapabilityDao != null) {
            return this._accountApplicationCapabilityDao;
        }
        synchronized (this) {
            if (this._accountApplicationCapabilityDao == null) {
                this._accountApplicationCapabilityDao = new AccountApplicationCapabilityDao_Impl(this);
            }
            accountApplicationCapabilityDao = this._accountApplicationCapabilityDao;
        }
        return accountApplicationCapabilityDao;
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase
    public AccountCapabilityDao accountCapabilities() {
        AccountCapabilityDao accountCapabilityDao;
        if (this._accountCapabilityDao != null) {
            return this._accountCapabilityDao;
        }
        synchronized (this) {
            if (this._accountCapabilityDao == null) {
                this._accountCapabilityDao = new AccountCapabilityDao_Impl(this);
            }
            accountCapabilityDao = this._accountCapabilityDao;
        }
        return accountCapabilityDao;
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase
    public CapabilityDao capability() {
        CapabilityDao capabilityDao;
        if (this._capabilityDao != null) {
            return this._capabilityDao;
        }
        synchronized (this) {
            if (this._capabilityDao == null) {
                this._capabilityDao = new CapabilityDao_Impl(this);
            }
            capabilityDao = this._capabilityDao;
        }
        return capabilityDao;
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase
    public CapabilityTagDao capabilityTag() {
        CapabilityTagDao capabilityTagDao;
        if (this._capabilityTagDao != null) {
            return this._capabilityTagDao;
        }
        synchronized (this) {
            if (this._capabilityTagDao == null) {
                this._capabilityTagDao = new CapabilityTagDao_Impl(this);
            }
            capabilityTagDao = this._capabilityTagDao;
        }
        return capabilityTagDao;
    }
}
