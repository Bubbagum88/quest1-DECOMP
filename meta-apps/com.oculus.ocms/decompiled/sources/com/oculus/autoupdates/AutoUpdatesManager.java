package com.oculus.autoupdates;

import android.content.ContentValues;
import android.content.Context;
import android.database.sqlite.SQLiteConstraintException;
import android.database.sqlite.SQLiteDatabase;
import android.os.BatteryManager;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Function;
import com.google.common.base.Joiner;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.appmanager.installer.events.InstallResponse;
import com.oculus.appmanager.model.UpdateConfig;
import com.oculus.appmanager.model.UrlFetchResult;
import com.oculus.autoupdates.database.AutoUpdateRecord;
import com.oculus.autoupdates.database.AutoUpdatesDBContract;
import com.oculus.autoupdates.database.AutoUpdatesDBManager;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.installer.DownloadUrlAsyncFetcher;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.managed.ManagedMode;
import com.oculus.ocms.defaultapps.net.DefaultAppsMethods;
import com.oculus.ocms.library.prefs.LibraryPrefs;
import com.oculus.profileapi.OVRProfile;
import com.oculus.util.device.DeviceUtils;
import com.oculus.util.network.NetworkUtils;
import com.squareup.otto.Subscribe;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.Callable;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0Qg;
import kotlin.C0k7;
import kotlin.C0xV;
import kotlin.EnumC03820iB;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03910iL;

@Dependencies({"_UL__ULSEP_com_oculus_managed_ManagedMode_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class AutoUpdatesManager {
    public static final String AUTO_UPDATE_CHECK = "moonlight_auto_update_check";
    public static final String AUTO_UPDATE_CHECK_BAIL = "moonlight_auto_update_check_bail";
    public static final String AUTO_UPDATE_ENQUEUE = "moonlight_auto_update_enqueue";
    public static final String AUTO_UPDATE_INSTALL_FAILURE_NOT_STORED = "moonlight_auto_update_install_failure_not_stored";
    public static final String AUTO_UPDATE_INSTALL_FINISHED = "moonlight_auto_update_install_finished";
    public static final String AUTO_UPDATE_ORIGIN = "auto_update_origin";
    public static final String BAIL_REASON = "bail_reason";
    public static final String BATTERY_DELTA_PCT = "battery_delta_pct";
    public static final String CANCELLED_APPS = "cancelled_apps";
    public static final String DEFAULT_APPS = "default_apps";
    public static final String ELIGIBLE = "eligible_for_auto_update";
    public static final String INSTALLED = "installed_entitlements";
    public static final String IS_IDLE = "is_idle";
    public static final String JOBS_FAILED = "jobs_failed";
    public static final String JOBS_SUCCEEDED = "jobs_succeeded";
    public static final String LAST_CHECK = "last_check_ms";
    public static final String NEW_PERMISSIONS = "new_permissions";
    public static final String NO_UPDATE = "no_updates";
    public static final String PACKAGE_NAME = "package_name";
    public static final String PAST_FAILURE = "past_update_failures";
    public static final String TAG = "AutoUpdatesManager";
    public static final String THROWABLE_STACK = "throwable_stack";
    public static final String TOTAL_TIME_MS = "total_time_ms";
    public static final String UNINSTALLED_APPS = "uninstalled_apps";
    public static final String VERSION_CODE = "version_code";
    public C0NL _UL_mInjectionContext;
    public final boolean isEnterpriseModeEnabled;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<DefaultAppsMethods> mDefaultAppsMethods;
    public final InterfaceC02590Uh<DeviceUtils> mDeviceUtils;
    public final InterfaceC02590Uh<DownloadUrlAsyncFetcher> mDownloadUrlAsyncFetcher;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final InterfaceC02590Uh<LibraryPrefs> mLibraryPrefs;
    public final InterfaceC02590Uh<OVRLibrary> mOVRLibrary;
    public final InterfaceC02590Uh<OVRProfile> mOVRProfile;
    public final InterfaceC02590Uh<AutoUpdateTimeTracker> mTimeCheckTracker;
    public final InterfaceC02590Uh<AutoUpdateScheduler> mAutoUpdateScheduler = C04780kz.A0J(C0xV.A0r);
    public final InterfaceC02590Uh<PermissionManager> mPermissionManager = C04780kz.A0J(C0xV.A0l);
    public final InterfaceC02590Uh<AutoUpdatesDBManager> mUpdatesDBManager = C04780kz.A0J(C0xV.A3A);
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);

    public enum AutoUpdateBlocker {
        NOT_LOGGED_IN,
        PERMISSION_OR_SETTINGS,
        BATTERY_TOO_LOW,
        DEVICE_IN_USE
    }

    public static class AutoUpdateJob {
        public final ImmutableList<App> entitlementsWithPastUpdateFailures;
        public final ImmutableList<App> entitlementsWithPermissionChanges;
        public final ImmutableList<App> entitlementsWithoutUpdates;
        public final ImmutableList<App> installedEntitlements;
        public final ImmutableList<App> unupdateableSystemApps;
        public final ImmutableList<App> updateableEntitlements;

        public static class Builder {
            public boolean mAllowAutoUpdateDuringUse = false;
            public AutoUpdatesDBManager mAutoUpdatesDBManager;
            public Set<String> mCancelledPackages;
            public Context mContext;
            public ImmutableList<String> mDefaultAppsPackageNames;
            public DownloadUrlAsyncFetcher mDownloadAsyncUrlFetcher;
            public ImmutableList<App> mEntitlements;
            public Integer mMaxRetries;
            public C0F1 mMobileConfig;
            public PackageManagerUtils mPackageManagerUtils;
            public PermissionManager mPermissionManager;
            public Set<String> mUninstalledPackages;

            public static long A00(UrlFetchResult urlFetchResult, String str) {
                UpdateConfig updateConfig = urlFetchResult.apkConfig;
                long j = updateConfig == null ? 0L : updateConfig.downloadSize;
                UpdateConfig updateConfig2 = urlFetchResult.obbConfig;
                long j2 = j + (updateConfig2 != null ? updateConfig2.downloadSize : 0L);
                Iterator<UpdateConfig> it = urlFetchResult.assetConfigs.iterator();
                while (it.hasNext()) {
                    j2 += it.next().downloadSize;
                }
                C0LP.A0B(str, Long.valueOf(j2), AutoUpdatesManager.TAG, "Update size %s: %d");
                return j2;
            }
        }
    }

    @Nullable
    private Integer A00() {
        BatteryManager batteryManager = (BatteryManager) C04780kz.A0B(this.mContext).getSystemService("batterymanager");
        if (batteryManager != null) {
            return Integer.valueOf(batteryManager.getIntProperty(4));
        }
        return null;
    }

    public static String A01(ImmutableList<App> immutableList) {
        return new Joiner(",").join(new C0k7(new Function<App, String>() { // from class: com.oculus.autoupdates.AutoUpdatesManager.4
            @Override // com.google.common.base.Function
            public final /* bridge */ /* synthetic */ String apply(App app) {
                App app2 = app;
                StringBuilder sbA0U = AnonymousClass000.A0U();
                sbA0U.append(app2.id);
                sbA0U.append(':');
                sbA0U.append(app2.latestVersionCode);
                return sbA0U.toString();
            }
        }, immutableList));
    }

    private final void A03(AutoUpdateBlocker autoUpdateBlocker, String str, String str2, String str3) {
        Event eventA04 = A04(AUTO_UPDATE_CHECK_BAIL);
        eventA04.A1A(AUTO_UPDATE_ORIGIN, str);
        eventA04.A1A(BAIL_REASON, autoUpdateBlocker.name());
        eventA04.A1A(INSTALLED, str2);
        C04780kz.A1H(this, eventA04, ELIGIBLE, str3);
        eventA04.A4F();
    }

    public final Event A04(String str) {
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(str);
        Context contextA0B = C04780kz.A0B(this.mContext);
        BatteryManager batteryManager = (BatteryManager) contextA0B.getSystemService("batterymanager");
        if (batteryManager != null) {
            eventA1r.A18("battery_pct", batteryManager.getIntProperty(4));
            eventA1r.A1B("is_charging", batteryManager.isCharging());
        }
        eventA1r.A1B("is_network_connected", NetworkUtils.A01(contextA0B));
        return eventA1r;
    }

    @Subscribe
    public void onInstallResponse(final InstallResponse installResponse) {
        ListenableFuture listenableFutureSubmit;
        if (!installResponse.isUpdate || installResponse.isSuccess) {
            return;
        }
        AutoUpdateRecord autoUpdateRecordA00 = this.mUpdatesDBManager.get().A00(installResponse.installIdentifier, installResponse.versionCode);
        if (autoUpdateRecordA00 == null) {
            AutoUpdateRecord autoUpdateRecord = new AutoUpdateRecord(installResponse.installIdentifier, installResponse.versionCode, 1);
            AutoUpdatesDBManager autoUpdatesDBManager = this.mUpdatesDBManager.get();
            listenableFutureSubmit = autoUpdatesDBManager.mUpdateService.submit(new Callable<Long>() { // from class: com.oculus.autoupdates.database.AutoUpdatesDBManager.1
                public final /* synthetic */ AutoUpdatesDBManager this$0;
                public final /* synthetic */ AutoUpdateRecord val$autoUpdateRecord;

                public AnonymousClass1(AutoUpdateRecord autoUpdateRecord2, AutoUpdatesDBManager autoUpdatesDBManager2) {
                    autoUpdatesDBManager = autoUpdatesDBManager2;
                    autoUpdateRecord = autoUpdateRecord2;
                }

                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ Long call() throws Exception {
                    AutoUpdatesDBManager autoUpdatesDBManager2 = autoUpdatesDBManager;
                    AutoUpdateRecord autoUpdateRecord2 = autoUpdateRecord;
                    SQLiteDatabase writableDatabase = autoUpdatesDBManager2.mAutoUpdatesDBHelper.getWritableDatabase();
                    ContentValues contentValues = new ContentValues();
                    contentValues.put("package_name", autoUpdateRecord2.mPackageName);
                    contentValues.put("version_code", Integer.valueOf(autoUpdateRecord2.mVersionCode));
                    contentValues.put(AutoUpdatesDBContract.AutoUpdatesDBTable.COLS.ATTEMPTS, Integer.valueOf(autoUpdateRecord2.mAttempts));
                    return Long.valueOf(writableDatabase.insertOrThrow("autoupdates", null, contentValues));
                }
            });
        } else {
            autoUpdateRecordA00.mAttempts++;
            AutoUpdatesDBManager autoUpdatesDBManager2 = this.mUpdatesDBManager.get();
            listenableFutureSubmit = autoUpdatesDBManager2.mUpdateService.submit(new Callable<Integer>() { // from class: com.oculus.autoupdates.database.AutoUpdatesDBManager.2
                public final /* synthetic */ AutoUpdatesDBManager this$0;
                public final /* synthetic */ AutoUpdateRecord val$autoUpdateRecord;

                public AnonymousClass2(AutoUpdateRecord autoUpdateRecordA002, AutoUpdatesDBManager autoUpdatesDBManager22) {
                    autoUpdatesDBManager = autoUpdatesDBManager22;
                    autoUpdateRecord = autoUpdateRecordA002;
                }

                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ Integer call() throws Exception {
                    AutoUpdatesDBManager autoUpdatesDBManager3 = autoUpdatesDBManager;
                    AutoUpdateRecord autoUpdateRecord2 = autoUpdateRecord;
                    String[] strArr = {autoUpdateRecord2.mPackageName, String.valueOf(autoUpdateRecord2.mVersionCode)};
                    SQLiteDatabase writableDatabase = autoUpdatesDBManager3.mAutoUpdatesDBHelper.getWritableDatabase();
                    ContentValues contentValues = new ContentValues();
                    contentValues.put("package_name", autoUpdateRecord2.mPackageName);
                    contentValues.put("version_code", Integer.valueOf(autoUpdateRecord2.mVersionCode));
                    contentValues.put(AutoUpdatesDBContract.AutoUpdatesDBTable.COLS.ATTEMPTS, Integer.valueOf(autoUpdateRecord2.mAttempts));
                    return Integer.valueOf(writableDatabase.update("autoupdates", contentValues, "package_name = ? AND version_code = ?", strArr));
                }
            });
        }
        C0Qg.A01(new InterfaceC03910iL<Object>() { // from class: com.oculus.autoupdates.AutoUpdatesManager.3
            @Override // kotlin.InterfaceC03910iL
            public final void A4c(Throwable th) {
                if (th instanceof SQLiteConstraintException) {
                    return;
                }
                IErrorReporter iErrorReporterA0Y = C04780kz.A0Y(this.mErrorReporter);
                StringBuilder sbA0Y = AnonymousClass000.A0Y("failed to record auto-update failure in db for ");
                sbA0Y.append("packageName=");
                InstallResponse installResponse2 = installResponse;
                sbA0Y.append(installResponse2.installIdentifier);
                sbA0Y.append(" versionCode=");
                sbA0Y.append(installResponse2.versionCode);
                iErrorReporterA0Y.A6Q(AutoUpdatesManager.TAG, AnonymousClass000.A0N(th, " throwable", sbA0Y));
                Event eventA04 = this.A04(AutoUpdatesManager.AUTO_UPDATE_INSTALL_FAILURE_NOT_STORED);
                eventA04.A1A("package_name", installResponse.installIdentifier);
                eventA04.A18("version_code", installResponse.versionCode);
                eventA04.A1A(AutoUpdatesManager.THROWABLE_STACK, th.toString());
                eventA04.A4F();
            }

            @Override // kotlin.InterfaceC03910iL
            public final void A4w(Object obj) {
                InstallResponse installResponse2 = installResponse;
                C0LP.A0B(installResponse2.installIdentifier, Integer.valueOf(installResponse2.versionCode), AutoUpdatesManager.TAG, "recorded auto-update failure in db for %s:%d");
            }
        }, listenableFutureSubmit, EnumC03820iB.INSTANCE);
    }

    @Inject
    public AutoUpdatesManager(InterfaceC02600Ui interfaceC02600Ui, ManagedMode managedMode) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mTimeCheckTracker = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0a);
        this.mOVRLibrary = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A35);
        this.mOVRProfile = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1T);
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mDeviceUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2D);
        this.mDefaultAppsMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1L);
        this.mLibraryPrefs = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4a);
        this.mDownloadUrlAsyncFetcher = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0J);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.isEnterpriseModeEnabled = managedMode.isEnterpriseModeEnabled;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Lcom/oculus/autoupdates/AutoUpdatesManager$AutoUpdateBlocker;Lcom/google/common/collect/ImmutableList<Lcom/oculus/library/model/App;>;)V */
    private void A02(ImmutableList immutableList, AutoUpdateBlocker autoUpdateBlocker, String str) {
        ImmutableList.Builder builderA02 = ImmutableList.A02();
        ImmutableList.Builder builderA022 = ImmutableList.A02();
        Iterator it = immutableList.iterator();
        while (it.hasNext()) {
            App appA0S = C04790l0.A0S(it);
            if (appA0S.status == AppStatus.INSTALLED) {
                builderA02.add((ImmutableList.Builder) appA0S);
            }
            if (appA0S.A00()) {
                builderA022.add((ImmutableList.Builder) appA0S);
            }
        }
        A03(autoUpdateBlocker, str, A01(builderA02.build()), A01(builderA022.build()));
    }

    /* JADX WARN: Can't wrap try/catch for region: R(15:77|(12:79|(0)(3:83|(1:88)|89)|90|(3:93|(4:95|(1:97)|98|(4:100|(1:102)|103|(6:112|113|(2:275|115)(1:(2:277|276)(1:274))|116|(3:(2:130|(4:132|252|133|(9:135|137|138|(1:152)(1:142)|143|(5:146|242|147|(4:286|151|289|287)(2:288|287)|144)|284|153|(2:263|155)(2:156|(3:260|161|(3:268|163|283)(2:265|(5:270|165|(1:167)(1:169)|168|282)(2:269|(3:272|171|281)(2:271|(3:273|173|280)(1:279)))))(2:264|160)))(1:258))(0))(2:262|129)|125|278)(3:120|(4:267|124|125|278)|(3:127|130|(0)(0))(0))|276)(7:110|(0)|113|(0)(0)|116|(2:118|(0)(0))(0)|276))(0))(0)|91)|261|(3:179|(1:181)(1:(6:185|(2:188|186)|250|189|192|(1:194)(3:195|(2:198|196)|290)))|182)|183|254|199|(1:201)|204|(2:213|(1:298)(10:216|(3:219|(4:292|224|295|294)(4:293|223|296|294)|217)|246|225|228|(1:232)|233|(1:236)|237|238))(1:212))(1:176)|177|90|(1:91)|261|(0)|183|254|199|(0)|204|(1:206)|213|(1:298)(1:297)) */
    /* JADX WARN: Code restructure failed: missing block: B:202:0x04c7, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:203:0x04c8, code lost:
    
        kotlin.C0LP.A0M(com.oculus.autoupdates.AutoUpdatesManager.TAG, "Interrupted!", r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0111, code lost:
    
        if (r9.intValue() < ((int) kotlin.C04780kz.A0N(r46.mMobileConfig).A34(com.oculus.autoupdates.MC.oculus_library.auto_update_min_battery_percent))) goto L33;
     */
    /* JADX WARN: Removed duplicated region for block: B:102:0x02de  */
    /* JADX WARN: Removed duplicated region for block: B:112:0x02f6  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0327  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0329  */
    /* JADX WARN: Removed duplicated region for block: B:130:0x0332  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0338  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x03a9  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x040c  */
    /* JADX WARN: Removed duplicated region for block: B:179:0x041a  */
    /* JADX WARN: Removed duplicated region for block: B:201:0x04c1 A[Catch: InterruptedException -> 0x04c7, TRY_LEAVE, TryCatch #6 {InterruptedException -> 0x04c7, blocks: (B:199:0x04b9, B:201:0x04c1), top: B:254:0x04b9 }] */
    /* JADX WARN: Removed duplicated region for block: B:275:0x02fd A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x02bd  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x02d0  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(java.lang.String r47, boolean r48) throws java.lang.InterruptedException, android.content.pm.PackageManager.NameNotFoundException {
        /*
            Method dump skipped, instructions count: 1695
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.autoupdates.AutoUpdatesManager.A05(java.lang.String, boolean):void");
    }
}
