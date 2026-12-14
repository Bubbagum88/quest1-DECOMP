package com.oculus.messengervr.fbshared.msysbootstrap;

import android.annotation.TargetApi;
import android.app.Activity;
import android.app.Application;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.graphics.Point;
import android.os.Build;
import android.os.Process;
import android.telephony.TelephonyManager;
import android.util.DisplayMetrics;
import android.util.Log;
import android.util.Pair;
import android.view.WindowManager;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.messenger.sync.taskexecutormanager.TaskExecutorManagerRegistererImpl;
import com.facebook.messengervr.msys.MessengerVrDasmConfigCreator;
import com.facebook.messengervr.msys.MessengerVrDatabaseSchemaDeployer;
import com.facebook.messengervr.msys.MessengerVrTableToProcedureNameMapRegisterer;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.Analytics;
import com.facebook.msys.mci.AppInfo;
import com.facebook.msys.mci.AuthData;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.DefaultCrypto;
import com.facebook.msys.mci.DefaultUUID;
import com.facebook.msys.mci.NetworkUtils;
import com.facebook.msys.mci.NoOpAnalytics;
import com.facebook.msys.mci.NoOpMediaTranscoder;
import com.facebook.msys.mci.Proxies;
import com.facebook.msys.mci.ProxyProvider;
import com.facebook.msys.mci.RedactedString;
import com.facebook.msys.mci.Settings;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.msys.mci.TraceLogger;
import com.facebook.msys.util.Provider;
import java.io.File;
import java.util.Locale;
import java.util.function.Consumer;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C070316u;
import kotlin.C07731fy;
import kotlin.C07741fz;
import kotlin.C07751gB;
import kotlin.C07841gt;
import kotlin.C08201nf;
import kotlin.C09S;
import kotlin.C13M;
import kotlin.C13T;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C1fZ;
import kotlin.C1fi;
import kotlin.C1ft;
import kotlin.C1fv;
import kotlin.C1gu;
import kotlin.C1hA;
import kotlin.C2LI;
import kotlin.InterfaceC067613o;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import org.apache.commons.cli.HelpFormatter;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class VrMsysMailboxCreator {
    public static final String NEW_DATABASE_NAME_PREFIX = "messengervr_msys_database_";
    public static final String OLD_DATABASE_NAME_PREFIX = "vr_msys_database_";
    public static final int ONETRACEID_SAMPLING_RATE = 1;
    public static final String TAG = "VrMsysMailboxCreator";
    public static boolean sProxyConfigured;

    /* renamed from: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$2, reason: invalid class name */
    public class AnonymousClass2 implements C1ft {
        @Override // kotlin.C1ft
        public Database.SchemaDeployer getInMemoryDeferredSchemaDeployer() {
            return new Database.SchemaDeployer() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator.2.2
                @Override // com.facebook.msys.mci.Database.SchemaDeployer
                public int upgrade(SqliteHolder sqliteHolder) {
                    return 1;
                }
            };
        }

        @Override // kotlin.C1ft
        public Database.SchemaDeployer getInMemorySchemaDeployer() {
            return new Database.SchemaDeployer() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$2$$ExternalSyntheticLambda0
                @Override // com.facebook.msys.mci.Database.SchemaDeployer
                public final int upgrade(SqliteHolder sqliteHolder) {
                    C070316u.A08("messengervrDatabaseSchemaDeployer-jninovt");
                    return MessengerVrDatabaseSchemaDeployer.deployInMemorySchemaNative(sqliteHolder);
                }
            };
        }

        @Override // kotlin.C1ft
        public Database.SchemaDeployer getInMemoryStartupSchemaDeployer() {
            return new Database.SchemaDeployer() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator.2.1
                @Override // com.facebook.msys.mci.Database.SchemaDeployer
                public int upgrade(SqliteHolder sqliteHolder) {
                    return 1;
                }
            };
        }

        public Database.SchemaDeployer getNonVirtualTablePersistentSchemaDeployer() {
            return new Database.SchemaDeployer() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$2$$ExternalSyntheticLambda2
                @Override // com.facebook.msys.mci.Database.SchemaDeployer
                public final int upgrade(SqliteHolder sqliteHolder) {
                    C070316u.A08("messengervrDatabaseSchemaDeployer-jninovt");
                    return MessengerVrDatabaseSchemaDeployer.deployPersistentSchemaNoVirtualTablesNative(sqliteHolder);
                }
            };
        }

        @Override // kotlin.C1ft
        public Database.SchemaDeployer getPersistentSchemaDeployer() {
            return new Database.SchemaDeployer() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$2$$ExternalSyntheticLambda1
                @Override // com.facebook.msys.mci.Database.SchemaDeployer
                public final int upgrade(SqliteHolder sqliteHolder) {
                    C070316u.A08("messengervrDatabaseSchemaDeployer-jni");
                    return MessengerVrDatabaseSchemaDeployer.deployPersistentSchemaNative(sqliteHolder);
                }
            };
        }
    }

    public static AppInfo createAppInfo(String str, String str2, String str3, String str4) {
        return new AppInfo(str, str2, str3, str4, null, null);
    }

    public static /* synthetic */ Analytics lambda$createProxyProvider$9(Analytics analytics) {
        return analytics;
    }

    public static String A00(String str) {
        String str2;
        String str3;
        if (str != null) {
            int length = str.length();
            StringBuilder A06 = AnonymousClass002.A06(length);
            for (int i = 0; i < length; i++) {
                char charAt = str.charAt(i);
                if (charAt == '&') {
                    str3 = "&amp;";
                } else if (charAt < ' ' || charAt > '~') {
                    A06.append("&#");
                    A06.append(Integer.toString(charAt));
                    str3 = ";";
                } else {
                    A06.append(charAt);
                }
                A06.append(str3);
            }
            str2 = A06.toString();
        } else {
            str2 = "";
        }
        return str2.replace("/", HelpFormatter.DEFAULT_OPT_PREFIX).replace(";", HelpFormatter.DEFAULT_OPT_PREFIX);
    }

    public static AuthData createAuthData(String str, String str2, String str3) {
        return new AuthData(new RedactedString(str2), null, str3, "", str, null, null, null, null, null, null, 0);
    }

    /* JADX WARN: Type inference failed for: r6v0, types: [X.1gA] */
    public static C1fv createInfraConfig(AuthData authData, Application application, String str, ProxyProvider proxyProvider) {
        AnonymousClass2 anonymousClass2 = new AnonymousClass2();
        C2LI c2li = new C2LI(str, application.getCacheDir());
        C07741fz c07741fz = new C07741fz(str);
        C07741fz c07741fz2 = new C07741fz(c2li);
        C07741fz c07741fz3 = new C07741fz(null);
        return new C1fv(anonymousClass2, new C07731fy(application, new C07841gt(application, new MsysLocalizationIdentifier()), new Object() { // from class: X.1gA
        }, proxyProvider, c07741fz3, c07741fz2, c07741fz, new MsysLocalizationResolver(application)), authData, C03K.A05(NEW_DATABASE_NAME_PREFIX, authData.getFacebookUserID()));
    }

    public static C1fZ createMailboxConfig(C1fv c1fv, @Nullable final C09S<Boolean> c09s, C1hA c1hA, MailboxCallback<Mailbox> mailboxCallback, @Nullable final Consumer<Boolean> consumer, boolean z, boolean z2) {
        Database.OpenCallback openCallback = new Database.OpenCallback() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator.1
            @Override // com.facebook.msys.mci.Database.OpenCallback
            public void onOpen(boolean z3, @Nullable Throwable th) {
                if (th != null) {
                    synchronized (C1fi.class) {
                    }
                    Process.killProcess(Process.myPid());
                }
                Boolean valueOf = Boolean.valueOf(z3);
                Consumer consumer2 = consumer;
                if (consumer2 != null) {
                    consumer2.accept(valueOf);
                }
                C09S c09s2 = c09s;
                if (c09s2 != null) {
                    c09s2.onSuccess(valueOf);
                }
            }
        };
        MessengerVrDasmConfigCreator messengerVrDasmConfigCreator = MessengerVrDasmConfigCreator.sInstance;
        if (messengerVrDasmConfigCreator == null) {
            messengerVrDasmConfigCreator = new MessengerVrDasmConfigCreator();
            MessengerVrDasmConfigCreator.sInstance = messengerVrDasmConfigCreator;
        }
        String locale = Locale.getDefault().toString();
        return new C1fZ(z ? new TaskExecutorManagerRegistererImpl() : null, new MessengerVrTableToProcedureNameMapRegisterer(), c1fv, mailboxCallback, openCallback, c1hA, messengerVrDasmConfigCreator, locale, z2);
    }

    public static AbstractC04140jt<Mailbox> createMailboxWaitOnDbOpenSingle(final Application application, String str, String str2, String str3, final String str4, String str5, String str6, final VrMsysMqttClientCallbacks vrMsysMqttClientCallbacks, @Nullable final String str7, @Nullable final Consumer<Boolean> consumer, final Analytics analytics, final MailboxCallback<Mailbox> mailboxCallback, final boolean z) {
        final C09S c09s = new C09S();
        final AppInfo createAppInfo = createAppInfo(str, str2, str2, str3);
        final AuthData createAuthData = createAuthData(str4, str5, str6);
        AbstractC04140jt A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda7
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                C07751gB.A00(VrMsysMailboxCreator.createLazyMailbox(application, createAppInfo, str4, createAuthData, vrMsysMqttClientCallbacks, str7, c09s, consumer, analytics, mailboxCallback, z, true), new MailboxCallback() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda0
                    @Override // com.facebook.msys.mca.MailboxCallback
                    public final void onCompletion(Object obj) {
                        InterfaceC067913r.this.onSuccess(obj);
                    }
                });
            }
        });
        if (!(analytics instanceof NoOpAnalytics)) {
            setTraceSamplingRates(application);
        }
        return AbstractC04140jt.A02(A00, c09s, new C13T() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda9
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }).A0D(new C13M() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda10
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return VrMsysMailboxCreator.lambda$createMailboxWaitOnDbOpenSingle$3((Pair) obj);
            }
        });
    }

    public static ProxyProvider createProxyProvider(final Context context, final Analytics analytics) {
        VrMsysMailboxCreator$$ExternalSyntheticLambda3 vrMsysMailboxCreator$$ExternalSyntheticLambda3 = new Provider() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda3
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return DefaultCrypto.A00;
            }
        };
        VrMsysMailboxCreator$$ExternalSyntheticLambda4 vrMsysMailboxCreator$$ExternalSyntheticLambda4 = new Provider() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda4
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return NoOpMediaTranscoder.A00;
            }
        };
        Provider provider = new Provider() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda1
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return new C08201nf(context);
            }
        };
        VrMsysMailboxCreator$$ExternalSyntheticLambda5 vrMsysMailboxCreator$$ExternalSyntheticLambda5 = new Provider() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda5
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return DefaultUUID.A00;
            }
        };
        return new ProxyProvider(new Provider() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda2
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return Analytics.this;
            }
        }, vrMsysMailboxCreator$$ExternalSyntheticLambda3, new Provider() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda6
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return C1gu.A00;
            }
        }, vrMsysMailboxCreator$$ExternalSyntheticLambda4, provider, vrMsysMailboxCreator$$ExternalSyntheticLambda5);
    }

    public static C1ft getDBSchemaDeployerConfig() {
        return new AnonymousClass2();
    }

    public static /* synthetic */ InterfaceC067613o lambda$createMailboxWaitOnDbOpenSingle$3(Pair pair) throws Exception {
        final Mailbox mailbox = (Mailbox) pair.first;
        final Boolean bool = (Boolean) pair.second;
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator$$ExternalSyntheticLambda8
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(mailbox);
            }
        });
    }

    public static /* synthetic */ Settings lambda$createProxyProvider$6(Context context) {
        return new C08201nf(context);
    }

    public static void setTraceSamplingRates(Context context) {
        TraceLogger.addConfig(13, 1, 1, 0);
    }

    public static C07751gB createLazyMailboxWithoutRxJava(Application application, String str, String str2, String str3, String str4, String str5, String str6, C1hA c1hA, @Nullable String str7, @Nullable Consumer<Boolean> consumer, Analytics analytics, MailboxCallback<Mailbox> mailboxCallback, boolean z) {
        return createLazyMailbox(application, createAppInfo(str, str2, str2, str3), str4, createAuthData(str4, str5, str6), c1hA, str7, null, consumer, analytics, mailboxCallback, z, true);
    }

    public static void deleteOldMsysDatabaseIfExists(Context context, @Nullable String str) {
        File databasePath = context.getDatabasePath(C03K.A05(OLD_DATABASE_NAME_PREFIX, str));
        if (databasePath.exists()) {
            databasePath.delete();
        }
    }

    public static String getDatabaseFileName(String str, @Nullable String str2) {
        return C03K.A05(str, str2);
    }

    public static C07751gB createLazyMailbox(Application application, AppInfo appInfo, String str, AuthData authData, C1hA c1hA, @Nullable String str2, @Nullable C09S<Boolean> c09s, @Nullable Consumer<Boolean> consumer, Analytics analytics, MailboxCallback<Mailbox> mailboxCallback, boolean z, boolean z2) {
        String str3;
        String str4 = "unknown";
        String str5 = "0";
        String str6 = "0";
        try {
            PackageInfo packageInfo = application.getPackageManager().getPackageInfo(application.getPackageName(), 0);
            str4 = packageInfo.versionName;
            str5 = Integer.toString(packageInfo.versionCode);
        } catch (PackageManager.NameNotFoundException e) {
            Log.e("UserAgent", "Error retrieving package info for user agent string", e);
        } catch (RuntimeException e2) {
            Log.e("UserAgent", "RuntimeException while retrieving package info", e2);
        }
        StringBuilder A0j = AnonymousClass001.A0j("[");
        String nonHumanReadableAppName = appInfo.getNonHumanReadableAppName();
        DisplayMetrics A0M = C1Gc.A0M(application);
        Point point = new Point(A0M.widthPixels, A0M.heightPixels);
        if (Build.VERSION.SDK_INT >= 31 && (application instanceof Activity)) {
            WindowManager windowManager = (WindowManager) application.getSystemService("window");
            if (windowManager != null && windowManager.getDefaultDisplay() != null) {
                windowManager.getDefaultDisplay().getSize(point);
            }
        } else {
            Log.w("UserAgent", "Can't get window manager from a non UI context. Are you passing in a UI context?");
        }
        StringBuilder A0j2 = AnonymousClass001.A0j("{density=");
        A0j2.append(A0M.density);
        A0j2.append(",width=");
        A0j2.append(point.x);
        A0j2.append(",height=");
        A0j2.append(point.y);
        C1Ge.A1O("%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;", A0j, null, new Object[]{"FBAN", nonHumanReadableAppName, "FBAV", str4, "FBBV", str5, "FBDM", A00(AnonymousClass001.A0Z("}", A0j2)), "FBLC", A00(Locale.getDefault().toString())});
        TelephonyManager telephonyManager = (TelephonyManager) application.getSystemService("phone");
        if (telephonyManager != null) {
            str3 = telephonyManager.getNetworkOperatorName();
        } else {
            str3 = "";
        }
        String A00 = A00(str3);
        String A002 = A00(Build.MANUFACTURER);
        String A003 = A00(Build.BRAND);
        String packageName = application.getPackageName();
        String A004 = A00(Build.MODEL);
        String A005 = A00(Build.VERSION.RELEASE);
        try {
            if (application.getPackageManager().hasSystemFeature("android.hardware.ram.low")) {
                str6 = "1";
            }
        } catch (Exception unused) {
        }
        C1Ge.A1O("%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;", A0j, null, new Object[]{"FBCR", A00, "FBMF", A002, "FBBD", A003, "FBPN", packageName, "FBDV", A004, "FBSV", A005, "FBLR", A00(str6)});
        C1Ge.A1O("%s/%s:%s;", A0j, null, new Object[]{"FBCA", A00(Build.CPU_ABI), A00(Build.CPU_ABI2)});
        String A0y = C1Gc.A0y(A0j);
        ProxyProvider createProxyProvider = createProxyProvider(application, analytics);
        if (!sProxyConfigured) {
            Proxies.configure(createProxyProvider);
            sProxyConfigured = true;
        }
        NetworkUtils.setSandboxDomain(str2);
        deleteOldMsysDatabaseIfExists(application, str);
        return new C07751gB(createMailboxConfig(createInfraConfig(authData, application, A0y, createProxyProvider), c09s, c1hA, mailboxCallback, consumer, z, z2));
    }
}
