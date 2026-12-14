package com.oculus.identitymanagement.capabilities.database;

import android.database.sqlite.SQLiteDatabase;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import kotlin.AbstractC10832lx;
import kotlin.AbstractC10882mR;
import kotlin.AbstractC11102nG;
import kotlin.AnonymousClass001;
import kotlin.C08832Mo;
import kotlin.C10592lL;
import kotlin.C10652lS;
import kotlin.C10662lT;
import kotlin.C10712lc;
import kotlin.C10872mQ;
import kotlin.C10892mS;
import kotlin.C11342oi;
import kotlin.C11412or;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2mZ;
import kotlin.C2n3;
import kotlin.C2oq;
import kotlin.InterfaceC11372ol;

/* loaded from: classes2.dex */
public final class CapabilitiesDatabase_Impl extends CapabilitiesDatabase {
    public volatile AccountApplicationCapabilityDao _accountApplicationCapabilityDao;
    public volatile AccountCapabilityDao _accountCapabilityDao;
    public volatile AccountDao _accountDao;
    public volatile ActiveUserDao _activeUserDao;
    public volatile ApplicationDao _applicationDao;
    public volatile CapabilityDao _capabilityDao;
    public volatile CapabilityTagDao _capabilityTagDao;

    @Override // kotlin.AbstractC10882mR
    public C10892mS createInvalidationTracker() {
        return new C10892mS(this, C1Ge.A0p(0), C1Ge.A0p(0), Account.TABLE_NAME, ActiveUser.TABLE_NAME, Application.TABLE_NAME, AccountApplicationCapability.TABLE_NAME, AccountCapability.TABLE_NAME, "capabilities", CapabilityTag.TABLE_NAME);
    }

    @Override // kotlin.AbstractC10882mR
    public InterfaceC11372ol createOpenHelper(C2mZ c2mZ) {
        return c2mZ.A03.A27(new C11412or(c2mZ.A00, new C10872mQ(c2mZ, new AbstractC11102nG(7) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase_Impl.1
            @Override // kotlin.AbstractC11102nG
            public void onPostMigrate(C2n3 c2n3) {
            }

            @Override // kotlin.AbstractC11102nG
            public C2oq onValidateSchema(C2n3 c2n3) {
                String str;
                StringBuilder A0g;
                String str2;
                String str3;
                HashMap A0p = C1Ge.A0p(3);
                A0p.put("_id", new C08832Mo("_id", "INTEGER", null, 1, 1, true));
                A0p.put("name", new C08832Mo("name", "TEXT", null, 0, 1, false));
                HashSet A04 = AbstractC11102nG.A04(Account.COLUMN_IS_DEVELOPER, AbstractC11102nG.A01(Account.COLUMN_IS_DEVELOPER, "INTEGER", 0), A0p, 0);
                HashSet hashSet = new HashSet(1);
                AbstractC11102nG.A06("index_accounts__id", hashSet, C1Gd.A0v("_id"), false);
                C10652lS c10652lS = new C10652lS(Account.TABLE_NAME, A0p, A04, hashSet);
                C10652lS A00 = C10652lS.A00(c2n3, Account.TABLE_NAME);
                if (c10652lS.equals(A00)) {
                    HashMap A03 = AbstractC11102nG.A03("_id", "INTEGER", 3);
                    A03.put("account_id", AbstractC11102nG.A01("account_id", "INTEGER", 0));
                    HashSet A042 = AbstractC11102nG.A04(ActiveUser.COLUMN_PROFILE_ID, AbstractC11102nG.A01(ActiveUser.COLUMN_PROFILE_ID, "INTEGER", 0), A03, 1);
                    A042.add(new C10662lT(Account.TABLE_NAME, "CASCADE", "NO ACTION", C1Gd.A0v("account_id"), C1Gd.A0v("_id")));
                    HashSet hashSet2 = new HashSet(3);
                    AbstractC11102nG.A06("index_active_user_profile_id", hashSet2, AbstractC11102nG.A05("index_active_user_account_id", ActiveUser.COLUMN_PROFILE_ID, hashSet2, AbstractC11102nG.A05("index_active_user__id", "account_id", hashSet2, C1Gd.A0v("_id"))), false);
                    c10652lS = new C10652lS(ActiveUser.TABLE_NAME, A03, A042, hashSet2);
                    A00 = C10652lS.A00(c2n3, ActiveUser.TABLE_NAME);
                    if (c10652lS.equals(A00)) {
                        HashMap A032 = AbstractC11102nG.A03("_id", "INTEGER", 3);
                        A032.put("name", AbstractC11102nG.A01("name", "TEXT", 0));
                        HashSet A043 = AbstractC11102nG.A04(Application.COLUMN_APPLICATION_GROUPING_ID, AbstractC11102nG.A01(Application.COLUMN_APPLICATION_GROUPING_ID, "INTEGER", 0), A032, 0);
                        HashSet hashSet3 = new HashSet(3);
                        AbstractC11102nG.A06("index_applications_application_grouping_id", hashSet3, AbstractC11102nG.A05("index_applications_name", Application.COLUMN_APPLICATION_GROUPING_ID, hashSet3, AbstractC11102nG.A05("index_applications__id", "name", hashSet3, C1Gd.A0v("_id"))), false);
                        c10652lS = new C10652lS(Application.TABLE_NAME, A032, A043, hashSet3);
                        A00 = C10652lS.A00(c2n3, Application.TABLE_NAME);
                        if (c10652lS.equals(A00)) {
                            HashMap A033 = AbstractC11102nG.A03("account_id", "INTEGER", 7);
                            A033.put("application_id", AbstractC11102nG.A01("application_id", "INTEGER", 2));
                            A033.put("capability_id", AbstractC11102nG.A01("capability_id", "INTEGER", 3));
                            A033.put("is_enabled", AbstractC11102nG.A01("is_enabled", "INTEGER", 0));
                            A033.put("expiration_time", AbstractC11102nG.A01("expiration_time", "INTEGER", 0));
                            A033.put("reason_code", AbstractC11102nG.A01("reason_code", "TEXT", 0));
                            HashSet A044 = AbstractC11102nG.A04("reason_notes", new C08832Mo("reason_notes", "TEXT", null, 0, 1, false), A033, 3);
                            A044.add(AbstractC11102nG.A02("account_id", Account.TABLE_NAME));
                            A044.add(AbstractC11102nG.A02("application_id", Application.TABLE_NAME));
                            A044.add(new C10662lT("capabilities", "CASCADE", "NO ACTION", C1Gd.A0v("capability_id"), C1Gd.A0v("_id")));
                            HashSet hashSet4 = new HashSet(3);
                            AbstractC11102nG.A06("index_account_application_capabilities_capability_id", hashSet4, AbstractC11102nG.A05("index_account_application_capabilities_application_id", "capability_id", hashSet4, AbstractC11102nG.A05("index_account_application_capabilities_account_id", "application_id", hashSet4, C1Gd.A0v("account_id"))), false);
                            C10652lS c10652lS2 = new C10652lS(AccountApplicationCapability.TABLE_NAME, A033, A044, hashSet4);
                            C10652lS A002 = C10652lS.A00(c2n3, AccountApplicationCapability.TABLE_NAME);
                            if (c10652lS2.equals(A002)) {
                                HashMap A034 = AbstractC11102nG.A03("account_id", "INTEGER", 6);
                                A034.put("capability_id", AbstractC11102nG.A01("capability_id", "INTEGER", 2));
                                A034.put("expiration_time", AbstractC11102nG.A01("expiration_time", "INTEGER", 0));
                                A034.put("is_enabled", AbstractC11102nG.A01("is_enabled", "INTEGER", 0));
                                A034.put("reason_code", new C08832Mo("reason_code", "TEXT", null, 0, 1, false));
                                HashSet A045 = AbstractC11102nG.A04("reason_notes", new C08832Mo("reason_notes", "TEXT", null, 0, 1, false), A034, 2);
                                A045.add(AbstractC11102nG.A02("account_id", Account.TABLE_NAME));
                                A045.add(AbstractC11102nG.A02("capability_id", "capabilities"));
                                HashSet hashSet5 = new HashSet(2);
                                AbstractC11102nG.A06("index_account_capabilities_capability_id", hashSet5, AbstractC11102nG.A05("index_account_capabilities_account_id", "capability_id", hashSet5, C1Gd.A0v("account_id")), false);
                                c10652lS2 = new C10652lS(AccountCapability.TABLE_NAME, A034, A045, hashSet5);
                                A002 = C10652lS.A00(c2n3, AccountCapability.TABLE_NAME);
                                if (c10652lS2.equals(A002)) {
                                    HashMap A035 = AbstractC11102nG.A03("_id", "INTEGER", 4);
                                    A035.put("name", AbstractC11102nG.A01("name", "TEXT", 0));
                                    A035.put(Capability.COLUMN_DESCRIPTION, AbstractC11102nG.A01(Capability.COLUMN_DESCRIPTION, "TEXT", 0));
                                    HashSet A046 = AbstractC11102nG.A04(Capability.COLUMN_DEFAULT_VALUE, AbstractC11102nG.A01(Capability.COLUMN_DEFAULT_VALUE, "INTEGER", 0), A035, 0);
                                    HashSet hashSet6 = new HashSet(1);
                                    AbstractC11102nG.A06("index_capabilities_name", hashSet6, C1Gd.A0v("name"), true);
                                    c10652lS2 = new C10652lS("capabilities", A035, A046, hashSet6);
                                    A002 = C10652lS.A00(c2n3, "capabilities");
                                    if (c10652lS2.equals(A002)) {
                                        HashMap A036 = AbstractC11102nG.A03("capability_id", "INTEGER", 2);
                                        HashSet A047 = AbstractC11102nG.A04("tag", AbstractC11102nG.A01("tag", "TEXT", 2), A036, 1);
                                        A047.add(AbstractC11102nG.A02("capability_id", "capabilities"));
                                        c10652lS2 = new C10652lS(CapabilityTag.TABLE_NAME, A036, A047, new HashSet(0));
                                        A002 = C10652lS.A00(c2n3, CapabilityTag.TABLE_NAME);
                                        if (c10652lS2.equals(A002)) {
                                            return new C2oq(true, null);
                                        }
                                        str = "capabilities_tags(com.oculus.identitymanagement.capabilities.database.CapabilityTag).\n Expected:\n";
                                    } else {
                                        A0g = AnonymousClass001.A0g();
                                        str2 = "capabilities(com.oculus.identitymanagement.capabilities.database.Capability).\n Expected:\n";
                                    }
                                } else {
                                    A0g = AnonymousClass001.A0g();
                                    str2 = "account_capabilities(com.oculus.identitymanagement.capabilities.database.AccountCapability).\n Expected:\n";
                                }
                                A0g.append(str2);
                                A0g.append(c10652lS2);
                                A0g.append("\n Found:\n");
                                A0g.append(A002);
                                return new C2oq(false, A0g.toString());
                            }
                            str = "account_application_capabilities(com.oculus.identitymanagement.capabilities.database.AccountApplicationCapability).\n Expected:\n";
                            A0g = AnonymousClass001.A0j(str);
                            A0g.append(c10652lS2);
                            A0g.append("\n Found:\n");
                            A0g.append(A002);
                            return new C2oq(false, A0g.toString());
                        }
                        str3 = "applications(com.oculus.identitymanagement.capabilities.database.Application).\n Expected:\n";
                    } else {
                        str3 = "active_user(com.oculus.identitymanagement.capabilities.database.ActiveUser).\n Expected:\n";
                    }
                } else {
                    str3 = "accounts(com.oculus.identitymanagement.capabilities.database.Account).\n Expected:\n";
                }
                A0g = AnonymousClass001.A0h(c10652lS, str3);
                A0g.append("\n Found:\n");
                A0g.append(A00);
                return new C2oq(false, A0g.toString());
            }

            @Override // kotlin.AbstractC11102nG
            public void createAllTables(C2n3 c2n3) {
                SQLiteDatabase sQLiteDatabase = ((C11342oi) c2n3).A00;
                sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `accounts` (`_id` INTEGER NOT NULL, `name` TEXT, `is_developer` INTEGER NOT NULL, PRIMARY KEY(`_id`))");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_accounts__id` ON `accounts` (`_id`)");
                sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `active_user` (`_id` INTEGER NOT NULL, `account_id` INTEGER NOT NULL, `profile_id` INTEGER NOT NULL, PRIMARY KEY(`_id`), FOREIGN KEY(`account_id`) REFERENCES `accounts`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_active_user__id` ON `active_user` (`_id`)");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_active_user_account_id` ON `active_user` (`account_id`)");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_active_user_profile_id` ON `active_user` (`profile_id`)");
                sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `applications` (`_id` INTEGER NOT NULL, `name` TEXT NOT NULL, `application_grouping_id` INTEGER NOT NULL, PRIMARY KEY(`_id`))");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_applications__id` ON `applications` (`_id`)");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_applications_name` ON `applications` (`name`)");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_applications_application_grouping_id` ON `applications` (`application_grouping_id`)");
                sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `account_application_capabilities` (`account_id` INTEGER NOT NULL, `application_id` INTEGER NOT NULL, `capability_id` INTEGER NOT NULL, `is_enabled` INTEGER NOT NULL, `expiration_time` INTEGER NOT NULL, `reason_code` TEXT NOT NULL, `reason_notes` TEXT, PRIMARY KEY(`account_id`, `application_id`, `capability_id`), FOREIGN KEY(`account_id`) REFERENCES `accounts`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE , FOREIGN KEY(`application_id`) REFERENCES `applications`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE , FOREIGN KEY(`capability_id`) REFERENCES `capabilities`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_application_capabilities_account_id` ON `account_application_capabilities` (`account_id`)");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_application_capabilities_application_id` ON `account_application_capabilities` (`application_id`)");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_application_capabilities_capability_id` ON `account_application_capabilities` (`capability_id`)");
                sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `account_capabilities` (`account_id` INTEGER NOT NULL, `capability_id` INTEGER NOT NULL, `expiration_time` INTEGER NOT NULL, `is_enabled` INTEGER NOT NULL, `reason_code` TEXT, `reason_notes` TEXT, PRIMARY KEY(`account_id`, `capability_id`), FOREIGN KEY(`account_id`) REFERENCES `accounts`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE , FOREIGN KEY(`capability_id`) REFERENCES `capabilities`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_capabilities_account_id` ON `account_capabilities` (`account_id`)");
                sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_account_capabilities_capability_id` ON `account_capabilities` (`capability_id`)");
                sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `capabilities` (`_id` INTEGER NOT NULL, `name` TEXT NOT NULL, `description` TEXT NOT NULL, `default_value` INTEGER NOT NULL, PRIMARY KEY(`_id`))");
                sQLiteDatabase.execSQL("CREATE UNIQUE INDEX IF NOT EXISTS `index_capabilities_name` ON `capabilities` (`name`)");
                sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `capabilities_tags` (`capability_id` INTEGER NOT NULL, `tag` TEXT NOT NULL, PRIMARY KEY(`capability_id`, `tag`), FOREIGN KEY(`capability_id`) REFERENCES `capabilities`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
                sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
                sQLiteDatabase.execSQL("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '24aadf8385f43f7f945d342e6f901990')");
            }

            @Override // kotlin.AbstractC11102nG
            public void dropAllTables(C2n3 c2n3) {
                SQLiteDatabase sQLiteDatabase = ((C11342oi) c2n3).A00;
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS `accounts`");
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS `active_user`");
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS `applications`");
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS `account_application_capabilities`");
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS `account_capabilities`");
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS `capabilities`");
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS `capabilities_tags`");
                List<AbstractC10832lx> list = CapabilitiesDatabase_Impl.this.mCallbacks;
                if (list != null) {
                    int size = list.size();
                    for (int i = 0; i < size; i++) {
                        CapabilitiesDatabase_Impl.this.mCallbacks.get(i);
                    }
                }
            }

            @Override // kotlin.AbstractC11102nG
            public void onCreate(C2n3 c2n3) {
                List<AbstractC10832lx> list = CapabilitiesDatabase_Impl.this.mCallbacks;
                if (list != null) {
                    int size = list.size();
                    for (int i = 0; i < size; i++) {
                        CapabilitiesDatabase_Impl.this.mCallbacks.get(i);
                    }
                }
            }

            @Override // kotlin.AbstractC11102nG
            public void onOpen(C2n3 c2n3) {
                CapabilitiesDatabase_Impl.this.mDatabase = c2n3;
                ((C11342oi) c2n3).A00.execSQL("PRAGMA foreign_keys = ON");
                CapabilitiesDatabase_Impl.this.internalInitInvalidationTracker(c2n3);
                List<AbstractC10832lx> list = CapabilitiesDatabase_Impl.this.mCallbacks;
                if (list != null) {
                    int size = list.size();
                    for (int i = 0; i < size; i++) {
                        CapabilitiesDatabase_Impl.this.mCallbacks.get(i).A00(c2n3);
                    }
                }
            }

            @Override // kotlin.AbstractC11102nG
            public void onPreMigrate(C2n3 c2n3) {
                C10712lc.A00(c2n3);
            }
        }, "24aadf8385f43f7f945d342e6f901990", "535a707e416f96618e90bab58ee4f25d"), c2mZ.A04));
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

    @Override // kotlin.AbstractC10882mR
    public void clearAllTables() {
        super.assertNotMainThread();
        C2n3 A01 = AbstractC10882mR.A01(this);
        try {
            super.beginTransaction();
            C11342oi c11342oi = (C11342oi) A01;
            SQLiteDatabase sQLiteDatabase = c11342oi.A00;
            sQLiteDatabase.execSQL("PRAGMA defer_foreign_keys = TRUE");
            sQLiteDatabase.execSQL("DELETE FROM `accounts`");
            sQLiteDatabase.execSQL("DELETE FROM `active_user`");
            sQLiteDatabase.execSQL("DELETE FROM `applications`");
            sQLiteDatabase.execSQL("DELETE FROM `account_application_capabilities`");
            sQLiteDatabase.execSQL("DELETE FROM `account_capabilities`");
            sQLiteDatabase.execSQL("DELETE FROM `capabilities`");
            sQLiteDatabase.execSQL("DELETE FROM `capabilities_tags`");
            super.setTransactionSuccessful();
            super.endTransaction();
            C10592lL.A00(c11342oi, "PRAGMA wal_checkpoint(FULL)").close();
            if (sQLiteDatabase.inTransaction()) {
                return;
            }
            sQLiteDatabase.execSQL("VACUUM");
        } catch (Throwable th) {
            super.endTransaction();
            C11342oi c11342oi2 = (C11342oi) A01;
            C10592lL.A00(c11342oi2, "PRAGMA wal_checkpoint(FULL)").close();
            SQLiteDatabase sQLiteDatabase2 = c11342oi2.A00;
            if (!sQLiteDatabase2.inTransaction()) {
                sQLiteDatabase2.execSQL("VACUUM");
            }
            throw th;
        }
    }

    @Override // kotlin.AbstractC10882mR
    public Map<Class<?>, List<Class<?>>> getRequiredTypeConverters() {
        HashMap A0p = AnonymousClass001.A0p();
        A0p.put(AccountDao.class, Collections.emptyList());
        A0p.put(ActiveUserDao.class, Collections.emptyList());
        A0p.put(ApplicationDao.class, Collections.emptyList());
        A0p.put(AccountApplicationCapabilityDao.class, Collections.emptyList());
        A0p.put(AccountCapabilityDao.class, Collections.emptyList());
        A0p.put(CapabilityDao.class, Collections.emptyList());
        A0p.put(CapabilityTagDao.class, Collections.emptyList());
        return A0p;
    }
}
