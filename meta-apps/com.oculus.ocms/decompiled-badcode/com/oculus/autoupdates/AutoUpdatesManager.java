package com.oculus.autoupdates;

import android.content.ContentValues;
import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.PermissionInfo;
import android.database.sqlite.SQLiteConstraintException;
import android.database.sqlite.SQLiteDatabase;
import android.os.BatteryManager;
import android.os.Bundle;
import android.os.PowerManager;
import android.os.ResultReceiver;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Absent;
import com.google.common.base.Function;
import com.google.common.base.Joiner;
import com.google.common.base.Optional;
import com.google.common.base.Preconditions;
import com.google.common.base.Present;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.events.InstallResponse;
import com.oculus.appmanager.model.UpdateConfig;
import com.oculus.appmanager.model.UrlFetchResult;
import com.oculus.autoupdates.AutoUpdatesManager;
import com.oculus.autoupdates.MC;
import com.oculus.autoupdates.database.AutoUpdateRecord;
import com.oculus.autoupdates.database.AutoUpdatesDBContract;
import com.oculus.autoupdates.database.AutoUpdatesDBManager;
import com.oculus.common.build.BuildConstants;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.horizon.api.common.Item;
import com.oculus.installer.DownloadUrlAsyncFetcher;
import com.oculus.installer.DownloadUrlAsyncFetcher.AnonymousClass1;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.managed.ManagedMode;
import com.oculus.ocms.defaultapps.net.DefaultAppsMethods;
import com.oculus.ocms.defaultapps.net.DefaultAppsResponse;
import com.oculus.ocms.defaultapps.net.InstallTrigger;
import com.oculus.ocms.library.prefs.LibraryPrefs;
import com.oculus.ocms.monitor.ProcessMonitor;
import com.oculus.profileapi.OVRProfile;
import com.oculus.util.device.DeviceUtils;
import com.oculus.util.network.NetworkUtils;
import com.squareup.otto.Subscribe;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.Callable;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F1;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0Pd;
import kotlin.C0Qg;
import kotlin.C0R1;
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
        ListenableFuture listenableFutureA6Y;
        if (!installResponse.isUpdate || installResponse.isSuccess) {
            return;
        }
        final AutoUpdateRecord autoUpdateRecordA00 = this.mUpdatesDBManager.get().A00(installResponse.installIdentifier, installResponse.versionCode);
        if (autoUpdateRecordA00 == null) {
            final AutoUpdateRecord autoUpdateRecord = new AutoUpdateRecord(installResponse.installIdentifier, installResponse.versionCode, 1);
            final AutoUpdatesDBManager autoUpdatesDBManager = this.mUpdatesDBManager.get();
            listenableFutureA6Y = autoUpdatesDBManager.mUpdateService.A6Y(new Callable<Long>() { // from class: com.oculus.autoupdates.database.AutoUpdatesDBManager.1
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
            final AutoUpdatesDBManager autoUpdatesDBManager2 = this.mUpdatesDBManager.get();
            listenableFutureA6Y = autoUpdatesDBManager2.mUpdateService.A6Y(new Callable<Integer>() { // from class: com.oculus.autoupdates.database.AutoUpdatesDBManager.2
                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ Integer call() throws Exception {
                    AutoUpdatesDBManager autoUpdatesDBManager3 = autoUpdatesDBManager2;
                    AutoUpdateRecord autoUpdateRecord2 = autoUpdateRecordA00;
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
        }, listenableFutureA6Y, EnumC03820iB.INSTANCE);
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
    */
    public final void A05(String str, boolean z) throws InterruptedException, PackageManager.NameNotFoundException {
        boolean z2;
        AutoUpdateJob.Builder builderA0W;
        C0F1 c0f1;
        boolean zA2e;
        boolean z3;
        boolean zA2e2;
        final ExecutorService executorServiceNewFixedThreadPool;
        AbstractC04120in<App> it;
        ImmutableList immutableListBuild;
        String strA01;
        PowerManager powerManager;
        String str2;
        String str3;
        boolean z4;
        ImmutableList.Builder builder;
        Optional present;
        PermissionInfo permissionInfo;
        String[] strArr;
        PackageInfo packageInfo;
        ApplicationInfo applicationInfoA02;
        DefaultAppsResponse.Node node;
        List<Item> list;
        long jCurrentTimeMillis = System.currentTimeMillis();
        Integer numA00 = A00();
        boolean zA2e3 = C04780kz.A0N(this.mMobileConfig).A2e(MC.ocms_auto_update.scheduler_optimization_enabled);
        if (z || zA2e3) {
            z2 = true;
        } else {
            z2 = false;
            if (C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_library.auto_update_allow_while_in_use)) {
            }
        }
        if (!OVRProfile.A00(this.mOVRProfile.get()).isLoggedIn && !this.isEnterpriseModeEnabled) {
            AutoUpdateBlocker autoUpdateBlocker = AutoUpdateBlocker.NOT_LOGGED_IN;
            Event eventA04 = A04(AUTO_UPDATE_CHECK_BAIL);
            eventA04.A1A(AUTO_UPDATE_ORIGIN, str);
            C04780kz.A1H(this, eventA04, BAIL_REASON, autoUpdateBlocker.name());
            eventA04.A4F();
            C0LP.A0G(TAG, "no user logged in.");
            return;
        }
        C0LP.A0G(TAG, "autoUpdate");
        if (C04780kz.A0N(this.mMobileConfig).A2e(MC.ocms_auto_update.refresh_library_before_auto_update)) {
            final CountDownLatch countDownLatch = new CountDownLatch(1);
            C04790l0.A0U(this.mOVRLibrary).A0C(new ResultReceiver() { // from class: com.oculus.autoupdates.AutoUpdatesManager.1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(null);
                }

                @Override // android.os.ResultReceiver
                public final void onReceiveResult(int i, Bundle bundle) {
                    countDownLatch.countDown();
                }
            });
            try {
                countDownLatch.await();
            } catch (InterruptedException e) {
                C0LP.A0M(TAG, "Library refetch interrupted!", e);
            }
        }
        ImmutableList.Builder builderA02 = ImmutableList.A02();
        App[] appArrA0N = C04790l0.A0U(this.mOVRLibrary).A0N();
        if (C04780kz.A0N(this.mMobileConfig).A2e(MC.ocms_auto_update.prioritize_most_recently_used_apps_enabled)) {
            Arrays.sort(appArrA0N, new Comparator() { // from class: com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$G_k6ktLOfVs-YblwrobydvPq5lQ
                @Override // java.util.Comparator
                public final int compare(Object obj, Object obj2) {
                    return (((App) obj2).recentActivityMs > ((App) obj).recentActivityMs ? 1 : (((App) obj2).recentActivityMs == ((App) obj).recentActivityMs ? 0 : -1));
                }
            });
        }
        for (App app : appArrA0N) {
            builderA02.add((ImmutableList.Builder) app);
        }
        ImmutableList immutableListBuild2 = builderA02.build();
        if (!C04780kz.A0N(this.mMobileConfig).A2e(MC.ocms_auto_update.scheduler_optimization_enabled) && this.mDeviceUtils.get().A05()) {
            Integer numA002 = A00();
            if (numA002 == null) {
                C04780kz.A0Y(this.mErrorReporter).A6Q(TAG, "battery service not available");
            }
            A02(immutableListBuild2, AutoUpdateBlocker.BATTERY_TOO_LOW, str);
            C0LP.A0I(TAG, "Battery level too low to initiate auto-update, bailing now.");
            return;
        }
        if (this.mAutoUpdateScheduler.get().A01(this.isEnterpriseModeEnabled)) {
            int iA34 = (int) C04780kz.A0N(this.mMobileConfig).A34(MC.oculus_library.auto_update_max_retries);
            boolean zA2e4 = C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_library.autoupdater_enable_defaultapps_autoinstall);
            ImmutableList<String> immutableListBuild3 = new ImmutableList.Builder().build();
            HashSet hashSetA11 = C04780kz.A11();
            HashSet hashSetA112 = C04780kz.A11();
            if (zA2e4) {
                SharedPreferences sharedPreferences = this.mLibraryPrefs.get().mPrefs;
                Set<String> set = Collections.EMPTY_SET;
                hashSetA11.addAll(sharedPreferences.getStringSet(LibraryPrefs.UNINSTALLED_PACKAGES, set));
                hashSetA112.addAll(this.mLibraryPrefs.get().mPrefs.getStringSet(LibraryPrefs.BLOCKED_PACKAGES, set));
                immutableListBuild3 = new ImmutableList.Builder().build();
                try {
                    DefaultAppsResponse defaultAppsResponseA00 = this.mDefaultAppsMethods.get().A00(InstallTrigger.AUTO_UPDATER);
                    if (defaultAppsResponseA00 == null || (node = defaultAppsResponseA00.node) == null || (list = node.default_applications) == null) {
                        C0LP.A0K(TAG, "Null response for default Apps");
                    } else {
                        ImmutableList.Builder builderA022 = ImmutableList.A02();
                        Iterator<Item> it2 = list.iterator();
                        while (it2.hasNext()) {
                            builderA022.add((ImmutableList.Builder) it2.next().getPackageName());
                        }
                        immutableListBuild3 = builderA022.build();
                    }
                } catch (Exception e2) {
                    C0LP.A0O(TAG, "Exception while fetching default Apps", e2);
                }
                builderA0W = C04780kz.A0W(immutableListBuild2, this, iA34);
                builderA0W.mDefaultAppsPackageNames = immutableListBuild3;
                builderA0W.mUninstalledPackages = hashSetA11;
                builderA0W.mCancelledPackages = hashSetA112;
            } else {
                builderA0W = C04780kz.A0W(immutableListBuild2, this, iA34);
            }
            builderA0W.mMobileConfig = this.mMobileConfig.get();
            builderA0W.mContext = C04780kz.A0B(this.mContext);
            DownloadUrlAsyncFetcher downloadUrlAsyncFetcher = this.mDownloadUrlAsyncFetcher.get();
            builderA0W.mDownloadAsyncUrlFetcher = downloadUrlAsyncFetcher;
            builderA0W.mAllowAutoUpdateDuringUse = z2;
            if (builderA0W.mPermissionManager != null && builderA0W.mAutoUpdatesDBManager != null && builderA0W.mEntitlements != null && builderA0W.mMaxRetries != null && builderA0W.mPackageManagerUtils != null && (c0f1 = builderA0W.mMobileConfig) != null && builderA0W.mContext != null && downloadUrlAsyncFetcher != null) {
                ImmutableList.Builder builder2 = new ImmutableList.Builder();
                ImmutableList.Builder builder3 = new ImmutableList.Builder();
                ImmutableList.Builder builder4 = new ImmutableList.Builder();
                ImmutableList.Builder builder5 = new ImmutableList.Builder();
                ImmutableList.Builder builder6 = new ImmutableList.Builder();
                final ImmutableList.Builder builder7 = new ImmutableList.Builder();
                Set setA11 = C04780kz.A11();
                if (z2) {
                    zA2e = false;
                } else {
                    zA2e = c0f1.A2e(MC.ocms_auto_update.prioritize_high_priority_apps_enabled);
                    PowerManager powerManager2 = (PowerManager) builderA0W.mContext.getSystemService("power");
                    if (powerManager2 != null && powerManager2.isInteractive()) {
                        zA2e2 = builderA0W.mMobileConfig.A2e(MC.ocms_auto_update.prioritize_small_updates_enabled);
                        if ((zA2e2 || zA2e) && builderA0W.mMobileConfig.A2e(MC.ocms_auto_update.auto_update_active_app_check_enabled)) {
                            setA11 = ProcessMonitor.A00(builderA0W.mContext, true);
                        }
                        z3 = true;
                    }
                    final long[] jArr = {0};
                    final Object objA0i = C04790l0.A0i();
                    HashSet hashSet = new HashSet(Arrays.asList(builderA0W.mMobileConfig.A3U(MC.ocms_auto_update.high_priority_app_store).split(",")));
                    ArrayList<App> arrayListA0c = AnonymousClass000.A0c();
                    ArrayList<App> arrayListA0c2 = AnonymousClass000.A0c();
                    executorServiceNewFixedThreadPool = Executors.newFixedThreadPool(2);
                    it = builderA0W.mEntitlements.iterator();
                    while (it.hasNext()) {
                        final App next = it.next();
                        Set<String> set2 = builderA0W.mUninstalledPackages;
                        if (set2 != null) {
                            boolean z5 = set2.contains(next.packageName);
                            Set<String> set3 = builderA0W.mCancelledPackages;
                            if (set3 != null) {
                                boolean z6 = set3.contains(next.packageName);
                                ImmutableList<String> immutableList = builderA0W.mDefaultAppsPackageNames;
                                if (immutableList == null || !immutableList.contains(next.packageName) || next.status == AppStatus.INSTALLED || z5) {
                                    z4 = false;
                                    if (next.status != AppStatus.INSTALLED) {
                                        builder2.add((ImmutableList.Builder) next);
                                    } else if (!z4) {
                                        continue;
                                    }
                                    if (BuildConstants.DEBUG || (applicationInfoA02 = builderA0W.mPackageManagerUtils.A02(next.packageName)) == null) {
                                        if (!z4 && !next.A00()) {
                                            builder = builder4;
                                        } else if (next.latestTargetSdkVersion >= 23) {
                                            PermissionManager permissionManager = builderA0W.mPermissionManager;
                                            String str4 = next.packageName;
                                            ImmutableSet immutableSetA03 = ImmutableSet.A03(next.latestPermissions);
                                            try {
                                                packageInfo = permissionManager.mPackageManager.getPackageInfo(str4, 4096);
                                            } catch (PackageManager.NameNotFoundException unused) {
                                                present = Absent.INSTANCE;
                                            }
                                            if (packageInfo != null) {
                                                present = new Present(packageInfo);
                                                Set setA04 = (!present.isPresent() || (strArr = ((PackageInfo) present.get()).requestedPermissions) == null) ? RegularImmutableSet.A05 : ImmutableSet.A04(strArr);
                                                Preconditions.checkNotNull(immutableSetA03, "set1");
                                                Preconditions.checkNotNull(setA04, "set2");
                                                C0R1 c0r1 = new C0R1(immutableSetA03, setA04);
                                                HashSet hashSetA113 = C04780kz.A11();
                                                Iterator<E> it3 = c0r1.iterator();
                                                while (it3.hasNext()) {
                                                    String strA0T = AnonymousClass000.A0T(it3);
                                                    try {
                                                        permissionInfo = permissionManager.mPackageManager.getPermissionInfo(strA0T, 0);
                                                    } catch (PackageManager.NameNotFoundException unused2) {
                                                    }
                                                    if (permissionInfo == null || (permissionInfo.protectionLevel & 1) != 0) {
                                                        hashSetA113.add(strA0T);
                                                    }
                                                }
                                                if (hashSetA113.isEmpty()) {
                                                    AutoUpdateRecord autoUpdateRecordA00 = builderA0W.mAutoUpdatesDBManager.A00(next.packageName, (int) next.latestVersionCode);
                                                    if (autoUpdateRecordA00 != null && autoUpdateRecordA00.mAttempts >= builderA0W.mMaxRetries.intValue()) {
                                                        builder = builder6;
                                                    } else if (setA11.contains(next.packageName)) {
                                                        C0LP.A0D(next.packageName, TAG, "Skipping active process %s");
                                                    } else if (zA2e) {
                                                        (hashSet.contains(next.packageName) ? arrayListA0c : arrayListA0c2).add(next);
                                                    } else if (!z3) {
                                                        builder7.add((ImmutableList.Builder) next);
                                                    } else if (zA2e2) {
                                                        final AutoUpdateJob.Builder builder8 = builderA0W;
                                                        executorServiceNewFixedThreadPool.execute(new Runnable() { // from class: com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$AutoUpdateJob$Builder$gE6-bxKmmqsUCREe3Hzm0csrj9k
                                                            @Override // java.lang.Runnable
                                                            public final void run() {
                                                                final AutoUpdatesManager.AutoUpdateJob.Builder builder9 = builder8;
                                                                final App app2 = next;
                                                                final Object obj = objA0i;
                                                                final long[] jArr2 = jArr;
                                                                final ImmutableList.Builder builder10 = builder7;
                                                                final ExecutorService executorService = executorServiceNewFixedThreadPool;
                                                                C0LP.A0D(app2.packageName, AutoUpdatesManager.TAG, "Running fetchDownloadUrlAsync for %s");
                                                                try {
                                                                    DownloadUrlAsyncFetcher downloadUrlAsyncFetcher2 = builder9.mDownloadAsyncUrlFetcher;
                                                                    downloadUrlAsyncFetcher2.mAccessTokenFetcher.get().A01().A0B(downloadUrlAsyncFetcher2.new AnonymousClass1(app2), C0HN.A0A).A07(new C0HF<UrlFetchResult, C0HN<Void>>() { // from class: com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateJob.Builder.1
                                                                        /* JADX WARN: Removed duplicated region for block: B:6:0x0029  */
                                                                        @Override // kotlin.C0HF
                                                                        @Nullable
                                                                        /*
                                                                            Code decompiled incorrectly, please refer to instructions dump.
                                                                        */
                                                                        public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<UrlFetchResult> c0hn) throws Exception {
                                                                            boolean z7;
                                                                            long jA00 = Builder.A00(c0hn.A0D(), app2.packageName);
                                                                            C0F1 c0f12 = builder9.mMobileConfig;
                                                                            long j = MC.ocms_auto_update.max_priority_update_size_kb;
                                                                            C0Pd c0Pd = C0Pd.A05;
                                                                            long jA37 = c0f12.A37(c0Pd, j) * 1000;
                                                                            if (jA00 > 0) {
                                                                                z7 = jA00 <= jA37;
                                                                            }
                                                                            if (!z7) {
                                                                                C0LP.A0G(AutoUpdatesManager.TAG, "Skipping large update");
                                                                                return null;
                                                                            }
                                                                            long jA372 = builder9.mMobileConfig.A37(c0Pd, MC.ocms_auto_update.max_priority_queue_size_kb) * 1000;
                                                                            synchronized (obj) {
                                                                                if (jArr2[0] + jA00 > jA372) {
                                                                                    C0LP.A0G(AutoUpdatesManager.TAG, "Update would overflow max queue size, skipping");
                                                                                } else {
                                                                                    builder10.add((ImmutableList.Builder) app2);
                                                                                    long[] jArr3 = jArr2;
                                                                                    jArr3[0] = jArr3[0] + jA00;
                                                                                    C0LP.A0D(app2.packageName, AutoUpdatesManager.TAG, "Added %s to queue");
                                                                                    if (jArr2[0] >= jA372) {
                                                                                        C0LP.A0G(AutoUpdatesManager.TAG, "Max queue size reached");
                                                                                        executorService.shutdownNow();
                                                                                    }
                                                                                }
                                                                            }
                                                                            return null;
                                                                        }
                                                                    }).A0E();
                                                                } catch (InterruptedException e3) {
                                                                    C0LP.A0M(AutoUpdatesManager.TAG, "Interrupted!", e3);
                                                                }
                                                            }
                                                        });
                                                    }
                                                } else {
                                                    builder = builder5;
                                                }
                                            }
                                        }
                                        builder.add((ImmutableList.Builder) next);
                                    } else {
                                        int i = applicationInfoA02.flags;
                                        if ((i & 1) != 0 || (i & 128) != 0) {
                                            C0LP.A0F(next.packageName, TAG, "Skipping update for debug signed system app: %s");
                                            builder = builder3;
                                            builder.add((ImmutableList.Builder) next);
                                        }
                                        if (!z4) {
                                            if (next.latestTargetSdkVersion >= 23) {
                                            }
                                        }
                                    }
                                } else {
                                    z4 = true;
                                    if (z6) {
                                    }
                                    if (next.status != AppStatus.INSTALLED) {
                                    }
                                    if (BuildConstants.DEBUG) {
                                        if (!z4) {
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (zA2e) {
                        builder7.A02(arrayListA0c);
                        C0LP.A0G(TAG, "Queued high priority apps");
                        if (!z3) {
                            builder7.A02(arrayListA0c2);
                            str3 = "Queued low priority apps";
                        } else if (zA2e2) {
                            final long[] jArr2 = {0};
                            final CountDownLatch countDownLatch2 = new CountDownLatch(arrayListA0c.size());
                            for (final App app2 : arrayListA0c) {
                                final AutoUpdateJob.Builder builder9 = builderA0W;
                                executorServiceNewFixedThreadPool.execute(new Runnable() { // from class: com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$AutoUpdateJob$Builder$Aj8_09qhjrIWlRzAYyShb5nUzL4
                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        final AutoUpdatesManager.AutoUpdateJob.Builder builder10 = builder9;
                                        final App app3 = app2;
                                        final Object obj = objA0i;
                                        final long[] jArr3 = jArr2;
                                        final CountDownLatch countDownLatch3 = countDownLatch2;
                                        C0LP.A0D(app3.packageName, AutoUpdatesManager.TAG, "Running fetchDownloadUrlAsync for %s");
                                        try {
                                            DownloadUrlAsyncFetcher downloadUrlAsyncFetcher2 = builder10.mDownloadAsyncUrlFetcher;
                                            downloadUrlAsyncFetcher2.mAccessTokenFetcher.get().A01().A0B(downloadUrlAsyncFetcher2.new AnonymousClass1(app3), C0HN.A0A).A07(new C0HF<UrlFetchResult, C0HN<Void>>() { // from class: com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateJob.Builder.2
                                                @Override // kotlin.C0HF
                                                @Nullable
                                                public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<UrlFetchResult> c0hn) throws Exception {
                                                    try {
                                                        long jA00 = Builder.A00(c0hn.A0D(), app3.packageName);
                                                        synchronized (obj) {
                                                            long[] jArr4 = jArr3;
                                                            jArr4[0] = jArr4[0] + jA00;
                                                        }
                                                        return null;
                                                    } finally {
                                                        countDownLatch3.countDown();
                                                    }
                                                }
                                            }).A0E();
                                        } catch (InterruptedException e3) {
                                            C0LP.A0M(AutoUpdatesManager.TAG, "Interrupted!", e3);
                                        }
                                    }
                                });
                            }
                            try {
                                countDownLatch2.await();
                            } catch (InterruptedException e3) {
                                C0LP.A0M(TAG, "Interrupted!", e3);
                            }
                            long j = jArr2[0];
                            long jA37 = builderA0W.mMobileConfig.A37(C0Pd.A05, MC.ocms_auto_update.max_priority_queue_size_kb) * 1000;
                            C0LP.A0D(Long.valueOf(j), TAG, "Total High Priority Updates Size: %d");
                            if (j >= jA37) {
                                str3 = "Total High Priority Updates Size already exceeds max queue size reached";
                            } else {
                                jArr[0] = j;
                                for (final App app3 : arrayListA0c2) {
                                    final AutoUpdateJob.Builder builder10 = builderA0W;
                                    executorServiceNewFixedThreadPool.execute(new Runnable() { // from class: com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$AutoUpdateJob$Builder$gE6-bxKmmqsUCREe3Hzm0csrj9k
                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            final AutoUpdatesManager.AutoUpdateJob.Builder builder92 = builder10;
                                            final App app22 = app3;
                                            final Object obj = objA0i;
                                            final long[] jArr22 = jArr;
                                            final ImmutableList.Builder builder102 = builder7;
                                            final ExecutorService executorService = executorServiceNewFixedThreadPool;
                                            C0LP.A0D(app22.packageName, AutoUpdatesManager.TAG, "Running fetchDownloadUrlAsync for %s");
                                            try {
                                                DownloadUrlAsyncFetcher downloadUrlAsyncFetcher2 = builder92.mDownloadAsyncUrlFetcher;
                                                downloadUrlAsyncFetcher2.mAccessTokenFetcher.get().A01().A0B(downloadUrlAsyncFetcher2.new AnonymousClass1(app22), C0HN.A0A).A07(new C0HF<UrlFetchResult, C0HN<Void>>() { // from class: com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateJob.Builder.1
                                                    /* JADX WARN: Removed duplicated region for block: B:6:0x0029  */
                                                    @Override // kotlin.C0HF
                                                    @Nullable
                                                    /*
                                                        Code decompiled incorrectly, please refer to instructions dump.
                                                    */
                                                    public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<UrlFetchResult> c0hn) throws Exception {
                                                        boolean z7;
                                                        long jA00 = Builder.A00(c0hn.A0D(), app22.packageName);
                                                        C0F1 c0f12 = builder92.mMobileConfig;
                                                        long j2 = MC.ocms_auto_update.max_priority_update_size_kb;
                                                        C0Pd c0Pd = C0Pd.A05;
                                                        long jA372 = c0f12.A37(c0Pd, j2) * 1000;
                                                        if (jA00 > 0) {
                                                            z7 = jA00 <= jA372;
                                                        }
                                                        if (!z7) {
                                                            C0LP.A0G(AutoUpdatesManager.TAG, "Skipping large update");
                                                            return null;
                                                        }
                                                        long jA3722 = builder92.mMobileConfig.A37(c0Pd, MC.ocms_auto_update.max_priority_queue_size_kb) * 1000;
                                                        synchronized (obj) {
                                                            if (jArr22[0] + jA00 > jA3722) {
                                                                C0LP.A0G(AutoUpdatesManager.TAG, "Update would overflow max queue size, skipping");
                                                            } else {
                                                                builder102.add((ImmutableList.Builder) app22);
                                                                long[] jArr3 = jArr22;
                                                                jArr3[0] = jArr3[0] + jA00;
                                                                C0LP.A0D(app22.packageName, AutoUpdatesManager.TAG, "Added %s to queue");
                                                                if (jArr22[0] >= jA3722) {
                                                                    C0LP.A0G(AutoUpdatesManager.TAG, "Max queue size reached");
                                                                    executorService.shutdownNow();
                                                                }
                                                            }
                                                        }
                                                        return null;
                                                    }
                                                }).A0E();
                                            } catch (InterruptedException e32) {
                                                C0LP.A0M(AutoUpdatesManager.TAG, "Interrupted!", e32);
                                            }
                                        }
                                    });
                                }
                            }
                        }
                        C0LP.A0G(TAG, str3);
                    }
                    executorServiceNewFixedThreadPool.shutdown();
                    if (!executorServiceNewFixedThreadPool.awaitTermination(30L, TimeUnit.SECONDS)) {
                        C0LP.A0G(TAG, "Thread pool timed out");
                    }
                    ImmutableList immutableListBuild4 = builder2.build();
                    ImmutableList immutableListBuild5 = builder4.build();
                    ImmutableList immutableListBuild6 = builder5.build();
                    ImmutableList immutableListBuild7 = builder6.build();
                    immutableListBuild = builder7.build();
                    ImmutableList immutableListBuild8 = builder3.build();
                    String strA012 = A01(immutableListBuild4);
                    strA01 = A01(immutableListBuild);
                    if (!z2 || (powerManager = (PowerManager) C04780kz.A0B(this.mContext).getSystemService("power")) == null || !powerManager.isInteractive() || !immutableListBuild.isEmpty()) {
                        Event eventA042 = A04(AUTO_UPDATE_CHECK);
                        eventA042.A1A(AUTO_UPDATE_ORIGIN, str);
                        eventA042.A1A(INSTALLED, A01(immutableListBuild4));
                        eventA042.A1A(NO_UPDATE, A01(immutableListBuild5));
                        eventA042.A1A(NEW_PERMISSIONS, A01(immutableListBuild6));
                        eventA042.A1A(PAST_FAILURE, A01(immutableListBuild7));
                        C04780kz.A1H(this, eventA042, ELIGIBLE, strA01);
                        eventA042.A1A(DEFAULT_APPS, TextUtils.join(",", immutableListBuild3));
                        eventA042.A1A(UNINSTALLED_APPS, TextUtils.join(",", hashSetA11));
                        eventA042.A1A(CANCELLED_APPS, TextUtils.join(",", hashSetA112));
                        eventA042.A4F();
                        Object[] objArr = new Object[6];
                        AnonymousClass000.A16(objArr, immutableListBuild4.size(), 0);
                        AnonymousClass000.A16(objArr, immutableListBuild8.size(), 1);
                        AnonymousClass000.A16(objArr, immutableListBuild5.size(), 2);
                        AnonymousClass000.A16(objArr, immutableListBuild6.size(), 3);
                        AnonymousClass000.A16(objArr, immutableListBuild7.size(), 4);
                        AnonymousClass000.A16(objArr, immutableListBuild.size(), 5);
                        C0LP.A0S(TAG, "Auto update check completed. installed=%s unupdatable_system=%s no_update=%s new_perms=%s past_fail=%s eligible=%s", objArr);
                        this.mTimeCheckTracker.get().mSharedPreferences.edit().putLong(AutoUpdateTimeTracker.LAST_UPDATE_TIME, System.currentTimeMillis()).apply();
                        boolean z7 = !immutableListBuild.isEmpty();
                        final long[] jArr3 = {0};
                        final Object objA0i2 = C04790l0.A0i();
                        if (this.mAutoUpdateScheduler.get().A01(this.isEnterpriseModeEnabled) || !z7) {
                            return;
                        }
                        final CountDownLatch countDownLatch3 = new CountDownLatch(immutableListBuild.size());
                        Event eventA043 = A04(AUTO_UPDATE_ENQUEUE);
                        eventA043.A1A(AUTO_UPDATE_ORIGIN, str);
                        eventA043.A1A(ELIGIBLE, strA01);
                        eventA043.A4F();
                        Iterator it4 = immutableListBuild.iterator();
                        while (it4.hasNext()) {
                            App appA0S = C04790l0.A0S(it4);
                            if (!this.isEnterpriseModeEnabled || appA0S.autoUpdateEnabled) {
                                final String str5 = appA0S.packageName;
                                C04790l0.A0U(this.mOVRLibrary).A0E(RequestOrigin.AUTOUPDATE, new InstallerCallback() { // from class: com.oculus.autoupdates.AutoUpdatesManager.2
                                    @Override // com.oculus.library.model.InstallerCallback
                                    public final void A4e(InstallerResult installerResult) {
                                        String str6;
                                        InstallerResultError installerResultError = installerResult.error;
                                        if (installerResultError == null) {
                                            String str7 = str5;
                                            str6 = AutoUpdatesManager.TAG;
                                            C0LP.A0E(str7, AutoUpdatesManager.TAG, "Auto update successful for %s");
                                            synchronized (objA0i2) {
                                                long[] jArr4 = jArr3;
                                                jArr4[0] = jArr4[0] + 1;
                                            }
                                        } else {
                                            String str8 = str5;
                                            String strName = installerResultError.name();
                                            str6 = AutoUpdatesManager.TAG;
                                            C0LP.A0C(str8, strName, AutoUpdatesManager.TAG, "Auto update failed for %s. Failure: %s");
                                        }
                                        countDownLatch3.countDown();
                                        C0LP.A0D(Long.valueOf(countDownLatch3.getCount()), str6, "Update count remaining %d");
                                    }
                                }, str5);
                            } else {
                                countDownLatch3.countDown();
                            }
                        }
                        try {
                            countDownLatch3.await();
                        } catch (InterruptedException e4) {
                            C0LP.A0M(TAG, "Interrupted!", e4);
                        }
                        int size = immutableListBuild.size();
                        int intExact = Math.toIntExact(jArr3[0]);
                        int i2 = size - intExact;
                        int intExact2 = Math.toIntExact(System.currentTimeMillis() - jCurrentTimeMillis);
                        PowerManager powerManager3 = (PowerManager) C04780kz.A0B(this.mContext).getSystemService("power");
                        boolean z8 = powerManager3 == null || !powerManager3.isInteractive();
                        Event eventA044 = A04(AUTO_UPDATE_INSTALL_FINISHED);
                        eventA044.A1A(AUTO_UPDATE_ORIGIN, str);
                        eventA044.A18(JOBS_SUCCEEDED, intExact);
                        eventA044.A18(JOBS_FAILED, i2);
                        eventA044.A18(TOTAL_TIME_MS, intExact2);
                        eventA044.A1B(IS_IDLE, z8);
                        Integer numA003 = A00();
                        if (numA00 != null && numA003 != null) {
                            eventA044.A18(BATTERY_DELTA_PCT, Math.abs(numA003.intValue() - numA00.intValue()));
                        }
                        eventA044.A4F();
                        return;
                    }
                    A03(AutoUpdateBlocker.DEVICE_IN_USE, str, strA012, strA01);
                    str2 = "device in use.";
                }
                z3 = false;
                zA2e2 = false;
                final long[] jArr4 = {0};
                final Object objA0i3 = C04790l0.A0i();
                HashSet hashSet2 = new HashSet(Arrays.asList(builderA0W.mMobileConfig.A3U(MC.ocms_auto_update.high_priority_app_store).split(",")));
                ArrayList<App> arrayListA0c3 = AnonymousClass000.A0c();
                ArrayList<App> arrayListA0c22 = AnonymousClass000.A0c();
                executorServiceNewFixedThreadPool = Executors.newFixedThreadPool(2);
                it = builderA0W.mEntitlements.iterator();
                while (it.hasNext()) {
                }
                if (zA2e) {
                }
                executorServiceNewFixedThreadPool.shutdown();
                if (!executorServiceNewFixedThreadPool.awaitTermination(30L, TimeUnit.SECONDS)) {
                }
                ImmutableList immutableListBuild42 = builder2.build();
                ImmutableList immutableListBuild52 = builder4.build();
                ImmutableList immutableListBuild62 = builder5.build();
                ImmutableList immutableListBuild72 = builder6.build();
                immutableListBuild = builder7.build();
                ImmutableList immutableListBuild82 = builder3.build();
                String strA0122 = A01(immutableListBuild42);
                strA01 = A01(immutableListBuild);
                if (!z2) {
                }
                Event eventA0422 = A04(AUTO_UPDATE_CHECK);
                eventA0422.A1A(AUTO_UPDATE_ORIGIN, str);
                eventA0422.A1A(INSTALLED, A01(immutableListBuild42));
                eventA0422.A1A(NO_UPDATE, A01(immutableListBuild52));
                eventA0422.A1A(NEW_PERMISSIONS, A01(immutableListBuild62));
                eventA0422.A1A(PAST_FAILURE, A01(immutableListBuild72));
                C04780kz.A1H(this, eventA0422, ELIGIBLE, strA01);
                eventA0422.A1A(DEFAULT_APPS, TextUtils.join(",", immutableListBuild3));
                eventA0422.A1A(UNINSTALLED_APPS, TextUtils.join(",", hashSetA11));
                eventA0422.A1A(CANCELLED_APPS, TextUtils.join(",", hashSetA112));
                eventA0422.A4F();
                Object[] objArr2 = new Object[6];
                AnonymousClass000.A16(objArr2, immutableListBuild42.size(), 0);
                AnonymousClass000.A16(objArr2, immutableListBuild82.size(), 1);
                AnonymousClass000.A16(objArr2, immutableListBuild52.size(), 2);
                AnonymousClass000.A16(objArr2, immutableListBuild62.size(), 3);
                AnonymousClass000.A16(objArr2, immutableListBuild72.size(), 4);
                AnonymousClass000.A16(objArr2, immutableListBuild.size(), 5);
                C0LP.A0S(TAG, "Auto update check completed. installed=%s unupdatable_system=%s no_update=%s new_perms=%s past_fail=%s eligible=%s", objArr2);
                this.mTimeCheckTracker.get().mSharedPreferences.edit().putLong(AutoUpdateTimeTracker.LAST_UPDATE_TIME, System.currentTimeMillis()).apply();
                boolean z72 = !immutableListBuild.isEmpty();
                final long[] jArr32 = {0};
                final Object objA0i22 = C04790l0.A0i();
                if (this.mAutoUpdateScheduler.get().A01(this.isEnterpriseModeEnabled)) {
                    return;
                } else {
                    return;
                }
            }
            throw null;
        }
        A02(immutableListBuild2, AutoUpdateBlocker.PERMISSION_OR_SETTINGS, str);
        str2 = "auto-updates disabled";
        C0LP.A0G(TAG, str2);
    }
}
