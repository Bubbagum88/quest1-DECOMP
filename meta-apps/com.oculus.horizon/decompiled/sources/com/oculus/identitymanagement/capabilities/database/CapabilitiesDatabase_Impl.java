package com.oculus.identitymanagement.capabilities.database;

import java.util.HashMap;
import java.util.HashSet;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import kotlin.C10352Ab;
import kotlin.C23j;
import kotlin.C24N;
import kotlin.C29C;
import kotlin.C29R;

/* loaded from: classes2.dex */
public final class CapabilitiesDatabase_Impl extends CapabilitiesDatabase {
    public volatile AccountApplicationCapabilityDao _accountApplicationCapabilityDao;
    public volatile AccountCapabilityDao _accountCapabilityDao;
    public volatile AccountDao _accountDao;
    public volatile ActiveUserDao _activeUserDao;
    public volatile ApplicationDao _applicationDao;
    public volatile CapabilityDao _capabilityDao;
    public volatile CapabilityTagDao _capabilityTagDao;

    /* renamed from: com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase_Impl$1, reason: invalid class name */
    public class AnonymousClass1 extends C29R {
        public AnonymousClass1() {
            super(7);
        }

        @Override // kotlin.C29R
        public final C10352Ab A0A(C29C c29c) {
            String str;
            StringBuilder sbA0d;
            String str2;
            HashMap mapA0q = C08540qd.A0q(3);
            C29R.A08("_id", "INTEGER", mapA0q);
            mapA0q.put("name", C29R.A02("name", "TEXT"));
            HashSet hashSetA05 = C29R.A05(Account.COLUMN_IS_DEVELOPER, C29R.A03(Account.COLUMN_IS_DEVELOPER, "INTEGER", 0), mapA0q, 0);
            HashSet hashSet = new HashSet(1);
            C29R.A09("index_accounts__id", hashSet, C29R.A07("_id"), false);
            C23j c23j = new C23j("accounts", mapA0q, hashSetA05, hashSet);
            C23j c23jA00 = C23j.A00(c29c, "accounts");
            if (c23j.equals(c23jA00)) {
                HashMap mapA04 = C29R.A04("_id", "INTEGER", 3);
                mapA04.put("account_id", C29R.A03("account_id", "INTEGER", 0));
                HashSet hashSetA052 = C29R.A05(ActiveUser.COLUMN_PROFILE_ID, C29R.A03(ActiveUser.COLUMN_PROFILE_ID, "INTEGER", 0), mapA04, 1);
                HashSet hashSetA06 = C29R.A06(new C24N("accounts", "CASCADE", "NO ACTION", C29R.A07("account_id"), C29R.A07("_id")), hashSetA052, 3);
                C29R.A09("index_active_user__id", hashSetA06, C29R.A07("_id"), false);
                C29R.A09("index_active_user_account_id", hashSetA06, C29R.A07("account_id"), false);
                C29R.A09("index_active_user_profile_id", hashSetA06, C29R.A07(ActiveUser.COLUMN_PROFILE_ID), false);
                c23j = new C23j(ActiveUser.TABLE_NAME, mapA04, hashSetA052, hashSetA06);
                c23jA00 = C23j.A00(c29c, ActiveUser.TABLE_NAME);
                if (c23j.equals(c23jA00)) {
                    HashMap mapA042 = C29R.A04("_id", "INTEGER", 3);
                    mapA042.put("name", C29R.A03("name", "TEXT", 0));
                    HashSet hashSetA053 = C29R.A05(Application.COLUMN_APPLICATION_GROUPING_ID, C29R.A03(Application.COLUMN_APPLICATION_GROUPING_ID, "INTEGER", 0), mapA042, 0);
                    HashSet hashSet2 = new HashSet(3);
                    C29R.A09("index_applications__id", hashSet2, C29R.A07("_id"), false);
                    C29R.A09("index_applications_name", hashSet2, C29R.A07("name"), false);
                    C29R.A09("index_applications_application_grouping_id", hashSet2, C29R.A07(Application.COLUMN_APPLICATION_GROUPING_ID), false);
                    C23j c23j2 = new C23j(Application.TABLE_NAME, mapA042, hashSetA053, hashSet2);
                    C23j c23jA002 = C23j.A00(c29c, Application.TABLE_NAME);
                    if (c23j2.equals(c23jA002)) {
                        HashMap mapA043 = C29R.A04("account_id", "INTEGER", 7);
                        mapA043.put("application_id", C29R.A03("application_id", "INTEGER", 2));
                        mapA043.put("capability_id", C29R.A03("capability_id", "INTEGER", 3));
                        mapA043.put("is_enabled", C29R.A03("is_enabled", "INTEGER", 0));
                        mapA043.put("expiration_time", C29R.A03("expiration_time", "INTEGER", 0));
                        mapA043.put("reason_code", C29R.A03("reason_code", "TEXT", 0));
                        HashSet hashSetA054 = C29R.A05("reason_notes", C29R.A02("reason_notes", "TEXT"), mapA043, 3);
                        hashSetA054.add(new C24N("accounts", "CASCADE", "NO ACTION", C29R.A07("account_id"), C29R.A07("_id")));
                        hashSetA054.add(new C24N(Application.TABLE_NAME, "CASCADE", "NO ACTION", C29R.A07("application_id"), C29R.A07("_id")));
                        HashSet hashSetA062 = C29R.A06(new C24N("capabilities", "CASCADE", "NO ACTION", C29R.A07("capability_id"), C29R.A07("_id")), hashSetA054, 3);
                        C29R.A09("index_account_application_capabilities_account_id", hashSetA062, C29R.A07("account_id"), false);
                        C29R.A09("index_account_application_capabilities_application_id", hashSetA062, C29R.A07("application_id"), false);
                        C29R.A09("index_account_application_capabilities_capability_id", hashSetA062, C29R.A07("capability_id"), false);
                        C23j c23j3 = new C23j(AccountApplicationCapability.TABLE_NAME, mapA043, hashSetA054, hashSetA062);
                        c23jA00 = C23j.A00(c29c, AccountApplicationCapability.TABLE_NAME);
                        if (c23j3.equals(c23jA00)) {
                            HashMap mapA044 = C29R.A04("account_id", "INTEGER", 6);
                            mapA044.put("capability_id", C29R.A03("capability_id", "INTEGER", 2));
                            mapA044.put("expiration_time", C29R.A03("expiration_time", "INTEGER", 0));
                            mapA044.put("is_enabled", C29R.A03("is_enabled", "INTEGER", 0));
                            mapA044.put("reason_code", C29R.A02("reason_code", "TEXT"));
                            HashSet hashSetA055 = C29R.A05("reason_notes", C29R.A02("reason_notes", "TEXT"), mapA044, 2);
                            hashSetA055.add(new C24N("accounts", "CASCADE", "NO ACTION", C29R.A07("account_id"), C29R.A07("_id")));
                            HashSet hashSetA063 = C29R.A06(new C24N("capabilities", "CASCADE", "NO ACTION", C29R.A07("capability_id"), C29R.A07("_id")), hashSetA055, 2);
                            C29R.A09("index_account_capabilities_account_id", hashSetA063, C29R.A07("account_id"), false);
                            C29R.A09("index_account_capabilities_capability_id", hashSetA063, C29R.A07("capability_id"), false);
                            c23j3 = new C23j(AccountCapability.TABLE_NAME, mapA044, hashSetA055, hashSetA063);
                            c23jA00 = C23j.A00(c29c, AccountCapability.TABLE_NAME);
                            if (c23j3.equals(c23jA00)) {
                                HashMap mapA045 = C29R.A04("_id", "INTEGER", 4);
                                mapA045.put("name", C29R.A03("name", "TEXT", 0));
                                mapA045.put(Capability.COLUMN_DESCRIPTION, C29R.A03(Capability.COLUMN_DESCRIPTION, "TEXT", 0));
                                HashSet hashSetA056 = C29R.A05(Capability.COLUMN_DEFAULT_VALUE, C29R.A03(Capability.COLUMN_DEFAULT_VALUE, "INTEGER", 0), mapA045, 0);
                                HashSet hashSet3 = new HashSet(1);
                                C29R.A09("index_capabilities_name", hashSet3, C29R.A07("name"), true);
                                C23j c23j4 = new C23j("capabilities", mapA045, hashSetA056, hashSet3);
                                c23jA002 = C23j.A00(c29c, "capabilities");
                                if (c23j4.equals(c23jA002)) {
                                    HashMap mapA046 = C29R.A04("capability_id", "INTEGER", 2);
                                    HashSet hashSetA057 = C29R.A05("tag", C29R.A03("tag", "TEXT", 2), mapA046, 1);
                                    c23j3 = new C23j(CapabilityTag.TABLE_NAME, mapA046, hashSetA057, C29R.A06(new C24N("capabilities", "CASCADE", "NO ACTION", C29R.A07("capability_id"), C29R.A07("_id")), hashSetA057, 0));
                                    c23jA00 = C23j.A00(c29c, CapabilityTag.TABLE_NAME);
                                    if (c23j3.equals(c23jA00)) {
                                        return new C10352Ab(true, null);
                                    }
                                    str = "capabilities_tags(com.oculus.identitymanagement.capabilities.database.CapabilityTag).\n Expected:\n";
                                } else {
                                    sbA0d = AnonymousClass000.A0d(c23j4, "capabilities(com.oculus.identitymanagement.capabilities.database.Capability).\n Expected:\n");
                                }
                            } else {
                                str = "account_capabilities(com.oculus.identitymanagement.capabilities.database.AccountCapability).\n Expected:\n";
                            }
                        } else {
                            str = "account_application_capabilities(com.oculus.identitymanagement.capabilities.database.AccountApplicationCapability).\n Expected:\n";
                        }
                        sbA0d = AnonymousClass000.A0d(c23j3, str);
                        sbA0d.append("\n Found:\n");
                        sbA0d.append(c23jA00);
                        return new C10352Ab(false, sbA0d.toString());
                    }
                    sbA0d = AnonymousClass000.A0d(c23j2, "applications(com.oculus.identitymanagement.capabilities.database.Application).\n Expected:\n");
                    sbA0d.append("\n Found:\n");
                    sbA0d.append(c23jA002);
                    return new C10352Ab(false, sbA0d.toString());
                }
                str2 = "active_user(com.oculus.identitymanagement.capabilities.database.ActiveUser).\n Expected:\n";
            } else {
                str2 = "accounts(com.oculus.identitymanagement.capabilities.database.Account).\n Expected:\n";
            }
            sbA0d = AnonymousClass000.A0d(c23j, str2);
            sbA0d.append("\n Found:\n");
            sbA0d.append(c23jA00);
            return new C10352Ab(false, sbA0d.toString());
        }
    }
}
