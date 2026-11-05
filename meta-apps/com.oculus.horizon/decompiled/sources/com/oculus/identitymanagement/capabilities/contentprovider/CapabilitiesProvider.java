package com.oculus.identitymanagement.capabilities.contentprovider;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.content.UriMatcher;
import android.database.Cursor;
import android.net.Uri;
import android.os.Process;
import android.os.UserHandle;
import android.os.UserManager;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao;
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl;
import com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao;
import com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl;
import com.oculus.identitymanagement.capabilities.database.AccountDao;
import com.oculus.identitymanagement.capabilities.database.AccountDao_Impl;
import com.oculus.identitymanagement.capabilities.database.ActiveUserDao;
import com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase_Impl;
import com.oculus.identitymanagement.capabilities.database.CapabilityDao;
import com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.List;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass295;
import kotlin.AnonymousClass296;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C097521w;
import kotlin.C1z9;
import kotlin.C23n;

/* loaded from: classes2.dex */
public class CapabilitiesProvider extends ContentProvider {
    public static final int CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_DIR = 11;
    public static final int CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_ITEM = 12;
    public static final int CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_NAME_ITEM = 13;
    public static final int CODE_ACCOUNT_ACTIVEUSER_CAPABILITIES_DIR = 8;
    public static final int CODE_ACCOUNT_ACTIVEUSER_CAPABILITIES_ITEM = 9;
    public static final int CODE_ACCOUNT_ACTIVEUSER_CAPABILITIES_NAME_ITEM = 10;
    public static final int CODE_ACCOUNT_DIR = 1;
    public static final int CODE_ACCOUNT_ITEM = 2;
    public static final int CODE_ACTIVEUSER_DIR = 3;
    public static final int CODE_ACTIVEUSER_ITEM = 4;
    public static final int CODE_CAPABILITIES_DIR = 5;
    public static final int CODE_CAPABILITIES_ITEM = 6;
    public static final int CODE_CAPABILITIES_NAME_ITEM = 7;
    public static final String TAG = "CapabilitiesProvider";
    public static UriMatcher sUriMatcher;
    public CapabilitiesDatabase mDatabase;
    public Pattern tagsPattern = Pattern.compile("tags\\s* IN\\s* \\((.*?)\\)");

    static {
        UriMatcher uriMatcher = new UriMatcher(-1);
        sUriMatcher = uriMatcher;
        uriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", "account", 1);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", "account/#", 2);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", "activeuser", 3);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", "activeuser/#", 4);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", "capabilities", 5);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", "capabilities/#", 6);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", "capabilities/*", 7);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_CAPABILITIES_PATH, 8);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", "account/activeuser/capabilities/#", 9);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", "account/activeuser/capabilities/*", 10);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_PATH, 11);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_ID_PATH, 12);
        sUriMatcher.addURI("com.oculus.identitymanagement.capabilities.contentprovider", CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_NAME_PATH, 13);
    }

    @Override // android.content.ContentProvider
    public int delete(@NonNull Uri uri, @Nullable String str, @Nullable String[] strArr) {
        return 0;
    }

    @Override // android.content.ContentProvider
    @Nullable
    public Uri insert(@NonNull Uri uri, @Nullable ContentValues contentValues) {
        return null;
    }

    @Override // android.content.ContentProvider
    public int update(@NonNull Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        return 0;
    }

    private String[] extractSelectionArgs(String str) {
        Matcher matcher = this.tagsPattern.matcher(str);
        return matcher.find() ? matcher.group(1).trim().replaceAll("'", "").replaceAll("\"", "").split("\\s*,\\s*") : new String[0];
    }

    @Override // android.content.ContentProvider
    public String getType(Uri uri) {
        switch (sUriMatcher.match(uri)) {
            case 1:
                return CapabilitiesProviderContract.ACCOUNT_MIME_DIR_TYPE;
            case 2:
                return CapabilitiesProviderContract.ACCOUNT_MIME_ITEM_TYPE;
            case 3:
                return CapabilitiesProviderContract.ACTIVEUSER_MIME_DIR_TYPE;
            case 4:
                return CapabilitiesProviderContract.ACTIVEUSER_MIME_ITEM_TYPE;
            case 5:
                return CapabilitiesProviderContract.CAPABILITIES_MIME_DIR_TYPE;
            case 6:
            case 7:
                return CapabilitiesProviderContract.CAPABILITIES_MIME_ITEM_TYPE;
            case 8:
            case 11:
                return "vnd.android.cursor.dir/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
            case 9:
            case 10:
            case 12:
            case 13:
                return "vnd.android.cursor.item/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
            default:
                return null;
        }
    }

    @Override // android.content.ContentProvider
    public boolean onCreate() {
        CapabilitiesDatabase capabilitiesDatabase;
        Context context = getContext();
        synchronized (CapabilitiesDatabase.class) {
            capabilitiesDatabase = CapabilitiesDatabase.sInstance;
            if (capabilitiesDatabase == null) {
                long serialNumberForUser = 0;
                UserManager userManager = (UserManager) context.getSystemService(UserManager.class);
                UserHandle userHandleMyUserHandle = Process.myUserHandle();
                if (userManager != null && userHandleMyUserHandle != null) {
                    serialNumberForUser = userManager.getSerialNumberForUser(userHandleMyUserHandle);
                }
                AnonymousClass296 anonymousClass296A00 = C097521w.A00(context.getApplicationContext(), CapabilitiesDatabase.class, C003303x.A0B("identity_capability_database_", String.valueOf(7), "_", String.valueOf(serialNumberForUser)));
                anonymousClass296A00.A06 = false;
                anonymousClass296A00.A04 = true;
                capabilitiesDatabase = (CapabilitiesDatabase) anonymousClass296A00.A00();
                CapabilitiesDatabase.sInstance = capabilitiesDatabase;
            }
        }
        this.mDatabase = capabilitiesDatabase;
        return true;
    }

    @Override // android.content.ContentProvider
    public Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) throws NumberFormatException {
        String str3;
        String str4;
        AccountApplicationCapabilityDao accountApplicationCapabilityDao;
        C23n c23nA00;
        AnonymousClass295 anonymousClass295;
        AccountCapabilityDao accountCapabilityDao;
        AccountCapabilityDao accountCapabilityDao2;
        AccountCapabilityDao_Impl accountCapabilityDao_Impl;
        AccountCapabilityDao accountCapabilityDao3;
        AccountCapabilityDao accountCapabilityDao4;
        CapabilityDao capabilityDao;
        CapabilityDao capabilityDao2;
        CapabilityDao_Impl capabilityDao_Impl;
        CapabilityDao capabilityDao3;
        CapabilityDao capabilityDao4;
        AccountApplicationCapabilityDao accountApplicationCapabilityDao2;
        AccountApplicationCapabilityDao_Impl accountApplicationCapabilityDao_Impl;
        AccountApplicationCapabilityDao accountApplicationCapabilityDao3;
        AccountApplicationCapabilityDao accountApplicationCapabilityDao4;
        ActiveUserDao activeUserDao;
        AccountDao accountDao;
        AccountDao accountDao2;
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_capability_content_provider_event");
        analyticsEvent.setExtra("content_uri", uri.toString());
        analyticsEvent.setExtra("selection_args", strArr2);
        int i = 0;
        UnifiedTelemetryLogger.getInstance(getContext()).reportEvent(analyticsEvent, false);
        uri.toString();
        int iMatch = sUriMatcher.match(uri);
        if (strArr2 == null && str != null && str.contains("tags IN")) {
            strArr2 = extractSelectionArgs(str);
        }
        switch (iMatch) {
            case 1:
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl._accountDao != null) {
                    accountDao2 = capabilitiesDatabase_Impl._accountDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl) {
                        if (capabilitiesDatabase_Impl._accountDao == null) {
                            capabilitiesDatabase_Impl._accountDao = new AccountDao_Impl(capabilitiesDatabase_Impl);
                        }
                        accountDao2 = capabilitiesDatabase_Impl._accountDao;
                    }
                }
                c23nA00 = C23n.A00("SELECT * FROM accounts", 0);
                anonymousClass295 = ((AccountDao_Impl) accountDao2).__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 2:
                long j = Long.parseLong(uri.getLastPathSegment());
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl2 = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl2._accountDao != null) {
                    accountDao = capabilitiesDatabase_Impl2._accountDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl2) {
                        if (capabilitiesDatabase_Impl2._accountDao == null) {
                            capabilitiesDatabase_Impl2._accountDao = new AccountDao_Impl(capabilitiesDatabase_Impl2);
                        }
                        accountDao = capabilitiesDatabase_Impl2._accountDao;
                    }
                }
                c23nA00 = C23n.A00("SELECT * FROM accounts WHERE _id = ?", 1);
                c23nA00.A1I(1, j);
                anonymousClass295 = ((AccountDao_Impl) accountDao).__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 3:
            case 4:
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl3 = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl3._activeUserDao != null) {
                    activeUserDao = capabilitiesDatabase_Impl3._activeUserDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl3) {
                        if (capabilitiesDatabase_Impl3._activeUserDao == null) {
                            capabilitiesDatabase_Impl3._activeUserDao = new ActiveUserDao_Impl(capabilitiesDatabase_Impl3);
                        }
                        activeUserDao = capabilitiesDatabase_Impl3._activeUserDao;
                    }
                }
                c23nA00 = C23n.A00("SELECT * FROM active_user WHERE _id = 0", 0);
                anonymousClass295 = ((ActiveUserDao_Impl) activeUserDao).__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 5:
                if (str == null) {
                    CapabilitiesDatabase_Impl capabilitiesDatabase_Impl4 = (CapabilitiesDatabase_Impl) this.mDatabase;
                    if (capabilitiesDatabase_Impl4._capabilityDao != null) {
                        capabilityDao4 = capabilitiesDatabase_Impl4._capabilityDao;
                    } else {
                        synchronized (capabilitiesDatabase_Impl4) {
                            if (capabilitiesDatabase_Impl4._capabilityDao == null) {
                                capabilitiesDatabase_Impl4._capabilityDao = new CapabilityDao_Impl(capabilitiesDatabase_Impl4);
                            }
                            capabilityDao4 = capabilitiesDatabase_Impl4._capabilityDao;
                        }
                    }
                    c23nA00 = C23n.A00("SELECT * FROM capabilities", 0);
                    anonymousClass295 = ((CapabilityDao_Impl) capabilityDao4).__db;
                    return AnonymousClass295.A00(anonymousClass295, c23nA00);
                }
                if (!str.contains("tags IN")) {
                    return null;
                }
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl5 = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl5._capabilityDao != null) {
                    capabilityDao3 = capabilitiesDatabase_Impl5._capabilityDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl5) {
                        if (capabilitiesDatabase_Impl5._capabilityDao == null) {
                            capabilitiesDatabase_Impl5._capabilityDao = new CapabilityDao_Impl(capabilitiesDatabase_Impl5);
                        }
                        capabilityDao3 = capabilitiesDatabase_Impl5._capabilityDao;
                    }
                }
                capabilityDao_Impl = (CapabilityDao_Impl) capabilityDao3;
                StringBuilder sbA0f = AnonymousClass000.A0f("SELECT * FROM capabilities c1 WHERE c1._id IN (  SELECT DISTINCT c2.capability_id FROM capabilities_tags c2 WHERE c2.tag IN (");
                int length = strArr2.length;
                C1z9.A00(sbA0f, length);
                c23nA00 = C23n.A00(AnonymousClass000.A0U(") ) ORDER BY c1._id ", sbA0f), length);
                int i2 = 1;
                while (i < length) {
                    String str5 = strArr2[i];
                    if (str5 == null) {
                        c23nA00.A1J(i2);
                    } else {
                        c23nA00.A1K(i2, str5);
                    }
                    i2++;
                    i++;
                }
                anonymousClass295 = capabilityDao_Impl.__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 6:
                long j2 = Long.parseLong(uri.getLastPathSegment());
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl6 = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl6._capabilityDao != null) {
                    capabilityDao = capabilitiesDatabase_Impl6._capabilityDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl6) {
                        if (capabilitiesDatabase_Impl6._capabilityDao == null) {
                            capabilitiesDatabase_Impl6._capabilityDao = new CapabilityDao_Impl(capabilitiesDatabase_Impl6);
                        }
                        capabilityDao = capabilitiesDatabase_Impl6._capabilityDao;
                    }
                }
                c23nA00 = C23n.A00("SELECT * FROM capabilities WHERE _id = ?", 1);
                c23nA00.A1I(1, j2);
                anonymousClass295 = ((CapabilityDao_Impl) capabilityDao).__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 7:
                String lastPathSegment = uri.getLastPathSegment();
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl7 = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl7._capabilityDao != null) {
                    capabilityDao2 = capabilitiesDatabase_Impl7._capabilityDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl7) {
                        if (capabilitiesDatabase_Impl7._capabilityDao == null) {
                            capabilitiesDatabase_Impl7._capabilityDao = new CapabilityDao_Impl(capabilitiesDatabase_Impl7);
                        }
                        capabilityDao2 = capabilitiesDatabase_Impl7._capabilityDao;
                    }
                }
                capabilityDao_Impl = (CapabilityDao_Impl) capabilityDao2;
                c23nA00 = C08520qb.A0M("SELECT * FROM capabilities WHERE name = ?", lastPathSegment);
                anonymousClass295 = capabilityDao_Impl.__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 8:
                if (str == null) {
                    CapabilitiesDatabase_Impl capabilitiesDatabase_Impl8 = (CapabilitiesDatabase_Impl) this.mDatabase;
                    if (capabilitiesDatabase_Impl8._accountCapabilityDao != null) {
                        accountCapabilityDao4 = capabilitiesDatabase_Impl8._accountCapabilityDao;
                    } else {
                        synchronized (capabilitiesDatabase_Impl8) {
                            if (capabilitiesDatabase_Impl8._accountCapabilityDao == null) {
                                capabilitiesDatabase_Impl8._accountCapabilityDao = new AccountCapabilityDao_Impl(capabilitiesDatabase_Impl8);
                            }
                            accountCapabilityDao4 = capabilitiesDatabase_Impl8._accountCapabilityDao;
                        }
                    }
                    c23nA00 = C23n.A00("SELECT   ac2.account_id as account_id,   c1._id as capability_id,   c1.name as capability_name,   c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,   ac2.expiration_time as expiration_time,   COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM   capabilities c1  LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id )  ON   c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT)  ORDER BY c1._id ", 0);
                    anonymousClass295 = ((AccountCapabilityDao_Impl) accountCapabilityDao4).__db;
                    return AnonymousClass295.A00(anonymousClass295, c23nA00);
                }
                if (!str.contains("tags IN")) {
                    return null;
                }
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl9 = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl9._accountCapabilityDao != null) {
                    accountCapabilityDao3 = capabilitiesDatabase_Impl9._accountCapabilityDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl9) {
                        if (capabilitiesDatabase_Impl9._accountCapabilityDao == null) {
                            capabilitiesDatabase_Impl9._accountCapabilityDao = new AccountCapabilityDao_Impl(capabilitiesDatabase_Impl9);
                        }
                        accountCapabilityDao3 = capabilitiesDatabase_Impl9._accountCapabilityDao;
                    }
                }
                accountCapabilityDao_Impl = (AccountCapabilityDao_Impl) accountCapabilityDao3;
                StringBuilder sbA0f2 = AnonymousClass000.A0f("SELECT   ac2.account_id as account_id,   c1._id as capability_id,   c1.name as capability_name,   c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,   ac2.expiration_time as expiration_time,   COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM   capabilities c1  LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id )  ON   c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE  c1._id IN (SELECT DISTINCT ct4.capability_id FROM capabilities_tags ct4 WHERE ct4.tag IN (");
                int length2 = strArr2.length;
                C1z9.A00(sbA0f2, length2);
                c23nA00 = C23n.A00(AnonymousClass000.A0U(")) ORDER BY c1._id ", sbA0f2), length2);
                int i3 = 1;
                while (i < length2) {
                    String str6 = strArr2[i];
                    if (str6 == null) {
                        c23nA00.A1J(i3);
                    } else {
                        c23nA00.A1K(i3, str6);
                    }
                    i3++;
                    i++;
                }
                anonymousClass295 = accountCapabilityDao_Impl.__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 9:
                long j3 = Long.parseLong(uri.getLastPathSegment());
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl10 = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl10._accountCapabilityDao != null) {
                    accountCapabilityDao = capabilitiesDatabase_Impl10._accountCapabilityDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl10) {
                        if (capabilitiesDatabase_Impl10._accountCapabilityDao == null) {
                            capabilitiesDatabase_Impl10._accountCapabilityDao = new AccountCapabilityDao_Impl(capabilitiesDatabase_Impl10);
                        }
                        accountCapabilityDao = capabilitiesDatabase_Impl10._accountCapabilityDao;
                    }
                }
                c23nA00 = C23n.A00("SELECT  ac2.account_id as account_id,  c1._id as capability_id,  c1.name as capability_name,  c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,  ac2.expiration_time as expiration_time,  COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM  capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id ) ON  c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE   c1._id = ?  ORDER BY c1._id ", 1);
                c23nA00.A1I(1, j3);
                anonymousClass295 = ((AccountCapabilityDao_Impl) accountCapabilityDao).__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 10:
                String lastPathSegment2 = uri.getLastPathSegment();
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl11 = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl11._accountCapabilityDao != null) {
                    accountCapabilityDao2 = capabilitiesDatabase_Impl11._accountCapabilityDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl11) {
                        if (capabilitiesDatabase_Impl11._accountCapabilityDao == null) {
                            capabilitiesDatabase_Impl11._accountCapabilityDao = new AccountCapabilityDao_Impl(capabilitiesDatabase_Impl11);
                        }
                        accountCapabilityDao2 = capabilitiesDatabase_Impl11._accountCapabilityDao;
                    }
                }
                accountCapabilityDao_Impl = (AccountCapabilityDao_Impl) accountCapabilityDao2;
                c23nA00 = C08520qb.A0M("SELECT  ac2.account_id as account_id,  c1._id as capability_id,  c1.name as capability_name,  c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,  ac2.expiration_time as expiration_time,  COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM  capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id ) ON  c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE   c1.name = ?  ORDER BY c1._id ", lastPathSegment2);
                anonymousClass295 = accountCapabilityDao_Impl.__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 11:
                String strA0o = C08530qc.A0o(uri.getPathSegments(), 3);
                if (TextUtils.isEmpty(strA0o)) {
                    str3 = TAG;
                    str4 = "CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_DIR - application id path segment was empty";
                    Log.e(str3, str4);
                    return null;
                }
                long j4 = Long.parseLong(strA0o);
                if (str == null) {
                    CapabilitiesDatabase_Impl capabilitiesDatabase_Impl12 = (CapabilitiesDatabase_Impl) this.mDatabase;
                    if (capabilitiesDatabase_Impl12._accountApplicationCapabilityDao != null) {
                        accountApplicationCapabilityDao4 = capabilitiesDatabase_Impl12._accountApplicationCapabilityDao;
                    } else {
                        synchronized (capabilitiesDatabase_Impl12) {
                            if (capabilitiesDatabase_Impl12._accountApplicationCapabilityDao == null) {
                                capabilitiesDatabase_Impl12._accountApplicationCapabilityDao = new AccountApplicationCapabilityDao_Impl(capabilitiesDatabase_Impl12);
                            }
                            accountApplicationCapabilityDao4 = capabilitiesDatabase_Impl12._accountApplicationCapabilityDao;
                        }
                    }
                    c23nA00 = C23n.A00("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id   AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT)  AND aac4.application_id = ?  ORDER BY c1._id ", 1);
                    c23nA00.A1I(1, j4);
                    anonymousClass295 = ((AccountApplicationCapabilityDao_Impl) accountApplicationCapabilityDao4).__db;
                    return AnonymousClass295.A00(anonymousClass295, c23nA00);
                }
                if (!str.contains("tags IN")) {
                    return null;
                }
                CapabilitiesDatabase_Impl capabilitiesDatabase_Impl13 = (CapabilitiesDatabase_Impl) this.mDatabase;
                if (capabilitiesDatabase_Impl13._accountApplicationCapabilityDao != null) {
                    accountApplicationCapabilityDao3 = capabilitiesDatabase_Impl13._accountApplicationCapabilityDao;
                } else {
                    synchronized (capabilitiesDatabase_Impl13) {
                        if (capabilitiesDatabase_Impl13._accountApplicationCapabilityDao == null) {
                            capabilitiesDatabase_Impl13._accountApplicationCapabilityDao = new AccountApplicationCapabilityDao_Impl(capabilitiesDatabase_Impl13);
                        }
                        accountApplicationCapabilityDao3 = capabilitiesDatabase_Impl13._accountApplicationCapabilityDao;
                    }
                }
                accountApplicationCapabilityDao_Impl = (AccountApplicationCapabilityDao_Impl) accountApplicationCapabilityDao3;
                StringBuilder sbA0f3 = AnonymousClass000.A0f("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id   AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT)  AND aac4.application_id = ");
                sbA0f3.append("?");
                sbA0f3.append(" WHERE  c1._id IN (SELECT DISTINCT ct5.capability_id FROM capabilities_tags ct5 WHERE ct5.tag IN (");
                int length3 = strArr2.length;
                C1z9.A00(sbA0f3, length3);
                c23nA00 = C23n.A00(AnonymousClass000.A0U(")) ORDER BY c1._id ", sbA0f3), length3 + 1);
                c23nA00.A1I(1, j4);
                int i4 = 2;
                for (String str7 : strArr2) {
                    if (str7 == null) {
                        c23nA00.A1J(i4);
                    } else {
                        c23nA00.A1K(i4, str7);
                    }
                    i4++;
                }
                anonymousClass295 = accountApplicationCapabilityDao_Impl.__db;
                return AnonymousClass295.A00(anonymousClass295, c23nA00);
            case 12:
                List<String> pathSegments = uri.getPathSegments();
                String strA0o2 = C08530qc.A0o(pathSegments, 3);
                String strA0o3 = C08530qc.A0o(pathSegments, 5);
                if (!TextUtils.isEmpty(strA0o2) && !TextUtils.isEmpty(strA0o3)) {
                    long j5 = Long.parseLong(strA0o2);
                    long j6 = Long.parseLong(strA0o3);
                    CapabilitiesDatabase_Impl capabilitiesDatabase_Impl14 = (CapabilitiesDatabase_Impl) this.mDatabase;
                    if (capabilitiesDatabase_Impl14._accountApplicationCapabilityDao != null) {
                        accountApplicationCapabilityDao = capabilitiesDatabase_Impl14._accountApplicationCapabilityDao;
                    } else {
                        synchronized (capabilitiesDatabase_Impl14) {
                            if (capabilitiesDatabase_Impl14._accountApplicationCapabilityDao == null) {
                                capabilitiesDatabase_Impl14._accountApplicationCapabilityDao = new AccountApplicationCapabilityDao_Impl(capabilitiesDatabase_Impl14);
                            }
                            accountApplicationCapabilityDao = capabilitiesDatabase_Impl14._accountApplicationCapabilityDao;
                        }
                    }
                    c23nA00 = C23n.A00("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id    AND aac4.application_id = ?    AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE     c1._id = ? ORDER BY c1._id ", 2);
                    c23nA00.A1I(1, j5);
                    c23nA00.A1I(2, j6);
                    anonymousClass295 = ((AccountApplicationCapabilityDao_Impl) accountApplicationCapabilityDao).__db;
                    return AnonymousClass295.A00(anonymousClass295, c23nA00);
                }
                str3 = TAG;
                str4 = "CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_ITEM - application or capability id path segment were empty";
                Log.e(str3, str4);
                return null;
            case 13:
                List<String> pathSegments2 = uri.getPathSegments();
                String strA0o4 = C08530qc.A0o(pathSegments2, 3);
                String strA0o5 = C08530qc.A0o(pathSegments2, 5);
                if (!TextUtils.isEmpty(strA0o4) && !TextUtils.isEmpty(strA0o5)) {
                    long j7 = Long.parseLong(strA0o4);
                    CapabilitiesDatabase_Impl capabilitiesDatabase_Impl15 = (CapabilitiesDatabase_Impl) this.mDatabase;
                    if (capabilitiesDatabase_Impl15._accountApplicationCapabilityDao != null) {
                        accountApplicationCapabilityDao2 = capabilitiesDatabase_Impl15._accountApplicationCapabilityDao;
                    } else {
                        synchronized (capabilitiesDatabase_Impl15) {
                            if (capabilitiesDatabase_Impl15._accountApplicationCapabilityDao == null) {
                                capabilitiesDatabase_Impl15._accountApplicationCapabilityDao = new AccountApplicationCapabilityDao_Impl(capabilitiesDatabase_Impl15);
                            }
                            accountApplicationCapabilityDao2 = capabilitiesDatabase_Impl15._accountApplicationCapabilityDao;
                        }
                    }
                    accountApplicationCapabilityDao_Impl = (AccountApplicationCapabilityDao_Impl) accountApplicationCapabilityDao2;
                    c23nA00 = C23n.A00("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id    AND aac4.application_id = ?    AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE     c1.name = ? ORDER BY c1._id ", 2);
                    c23nA00.A1I(1, j7);
                    if (strA0o5 == null) {
                        c23nA00.A1J(2);
                    } else {
                        c23nA00.A1K(2, strA0o5);
                    }
                    anonymousClass295 = accountApplicationCapabilityDao_Impl.__db;
                    return AnonymousClass295.A00(anonymousClass295, c23nA00);
                }
                str3 = TAG;
                str4 = "CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_NAME_ITEM - application id or capability name path segment were empty";
                Log.e(str3, str4);
                return null;
            default:
                String strA0T = AnonymousClass000.A0T("Invalid URI provided ", uri);
                analyticsEvent.setExtra("error", strA0T);
                UnifiedTelemetryLogger.getInstance(getContext()).reportEvent(analyticsEvent, false);
                throw AnonymousClass000.A0H(strA0T);
        }
    }
}
