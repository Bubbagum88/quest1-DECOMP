package com.oculus.coreapps;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Optional;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.model.UpdateConfig;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.device.DeviceAuthTokenStore;
import com.oculus.auth.util.AccessTokenUtils;
import com.oculus.base.app.AppInfo;
import com.oculus.common.build.BuildConstants;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.coreapps.CoreApp;
import com.oculus.debug.DebugMode;
import com.oculus.horizon.api.common.MinimumAppVersion;
import com.oculus.horizon.logging.LoggingEvents;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.Event;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.UUID;
import kotlin.AnonymousClass000;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HO;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class CoreAppManager {
    public static final String TAG = "CoreAppManager";
    public static volatile CoreAppManager _UL__ULSEP_com_oculus_coreapps_CoreAppManager_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<AppInfo> mAppInfo;
    public final InterfaceC02590Uh<Context> mApplicationContext;
    public UUID mInstallId;
    public String mInstallRequestSource;
    public final OVRLibrary mOVRLibrary;
    public C0HO<CoreApp[]> mRunningTaskCompletionSource;
    public final OVRLibrary.DownloadListener mDownloadListener = new AnonymousClass1();
    public final OVRLibrary.InstallListener mInstallListener = new OVRLibrary.InstallListener() { // from class: com.oculus.coreapps.CoreAppManager.2
        @Override // com.oculus.libraryapi.OVRLibrary.InstallListener
        public final void A4d(InstallerResult installerResult) {
            String strName;
            Event eventA0c;
            String str;
            String str2 = CoreAppManager.TAG;
            C0LP.A0E(installerResult.installIdentifier, str2, "CoreApp install response from %s");
            synchronized (CoreAppManager.this.mCoreApps) {
                if (CoreAppManager.this.mCoreApps.containsKey(installerResult.installIdentifier)) {
                    CoreApp coreApp = CoreAppManager.this.mCoreApps.get(installerResult.installIdentifier);
                    InstallerResultError installerResultError = installerResult.error;
                    CoreAppManager coreAppManager = CoreAppManager.this;
                    if (installerResultError == null) {
                        CoreAppManager.A00(new CoreApp(CoreApp.Status.INSTALL_SUCCESS, coreApp), coreAppManager);
                        MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry = coreApp.entry;
                        C0LP.A0C(minimumAppVersionEntry.package_name, Integer.valueOf(minimumAppVersionEntry.minimum_version), str2, "installed core package %s with version (%d)");
                        OculusLogger oculusLogger = coreAppManager.mOculusLogger;
                        String string = coreAppManager.mInstallId.toString();
                        MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry2 = coreApp.entry;
                        String str3 = minimumAppVersionEntry2.package_name;
                        int i = minimumAppVersionEntry2.minimum_version;
                        strName = coreAppManager.mInstallRequestSource;
                        eventA0c = C04780kz.A0c(C04780kz.A0e(oculusLogger.mEventManager), LoggingEvents.CORE_APP_INSTALL_SUCCESS, str3, string, i);
                        str = "source";
                    } else {
                        CoreAppManager.A00(new CoreApp(CoreApp.Status.INSTALL_FAILED, coreApp), coreAppManager);
                        InstallerResultError installerResultError2 = installerResult.error;
                        if (installerResultError2 == null) {
                            throw AnonymousClass000.A0H("not actually an failure");
                        }
                        Object[] objArr = new Object[3];
                        MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry3 = coreApp.entry;
                        objArr[0] = minimumAppVersionEntry3.package_name;
                        AnonymousClass000.A16(objArr, minimumAppVersionEntry3.minimum_version, 1);
                        objArr[2] = installerResultError2.name();
                        C0LP.A0T(str2, "Failed to install core package %s to version (%d) reason: %s", objArr);
                        OculusLogger oculusLogger2 = coreAppManager.mOculusLogger;
                        String string2 = coreAppManager.mInstallId.toString();
                        MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry4 = coreApp.entry;
                        String str4 = minimumAppVersionEntry4.package_name;
                        int i2 = minimumAppVersionEntry4.minimum_version;
                        String str5 = coreAppManager.mInstallRequestSource;
                        strName = installerResult.error.name();
                        eventA0c = C04780kz.A0c(C04780kz.A0e(oculusLogger2.mEventManager), LoggingEvents.CORE_APP_INSTALL_FAILURE, str4, string2, i2);
                        eventA0c.A1A("source", str5);
                        str = "error_code";
                    }
                    eventA0c.A1A(str, strName);
                    eventA0c.A4F();
                    if (coreAppManager.mInstallOrder == InstallOrder.SEQUENTIAL) {
                        CoreAppManager.A02(coreAppManager, true);
                    }
                    CoreAppManager.A01(CoreAppManager.this);
                }
            }
        }
    };
    public final OVRLibrary.OnChangeListener mOnChangeListener = new AnonymousClass3();
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);
    public final OculusLogger mOculusLogger = (OculusLogger) C02660Uo.A00(C0xV.A1b);
    public final DebugMode mDebugMode = (DebugMode) C02660Uo.A00(C0xV.A1p);
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.coreapps.CoreAppManager.4
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(CoreAppManager.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public final InterfaceC02590Uh<DeviceAuthTokenStore> mDeviceAuthTokenStore = C04780kz.A0J(C0xV.A1j);
    public final LinkedHashMap<String, CoreApp> mCoreApps = C04790l0.A0v();
    public final List<CoreAppsListener> mCoreAppsListeners = AnonymousClass000.A0c();
    public InstallOrder mInstallOrder = InstallOrder.PARALLEL;
    public RequestOrigin mRequestOrigin = RequestOrigin.ROADBLOCK;

    /* renamed from: com.oculus.coreapps.CoreAppManager$1, reason: invalid class name */
    public class AnonymousClass1 implements OVRLibrary.DownloadListener {
        public AnonymousClass1() {
        }
    }

    /* renamed from: com.oculus.coreapps.CoreAppManager$3, reason: invalid class name */
    public class AnonymousClass3 implements OVRLibrary.OnChangeListener {
        public AnonymousClass3() {
        }
    }

    public interface CoreAppsListener {
        void A4U(CoreApp[] coreAppArr);
    }

    public enum InstallOrder {
        SEQUENTIAL,
        PARALLEL
    }

    public static void A01(CoreAppManager coreAppManager) {
        boolean z;
        synchronized (coreAppManager) {
            if (coreAppManager.A09()) {
                try {
                    synchronized (coreAppManager.mCoreApps) {
                        Iterator<CoreApp> it = coreAppManager.mCoreApps.values().iterator();
                        while (it.hasNext()) {
                            if (!it.next().A00()) {
                                z = false;
                                break;
                            }
                        }
                        z = true;
                    }
                } catch (Throwable th) {
                    throw th;
                }
            } else {
                z = true;
            }
        }
        if (!z) {
            boolean zA09 = coreAppManager.A09();
            if (Boolean.valueOf(zA09) != null && !zA09) {
                throw new IllegalArgumentException();
            }
            synchronized (coreAppManager.mCoreApps) {
                for (CoreApp coreApp : coreAppManager.mCoreApps.values()) {
                    if (BuildConstants.PACKAGE_NAME_HORIZON.equals(coreApp.entry.package_name)) {
                        if (coreApp.status == CoreApp.Status.IN_PROGRESS || coreApp.A00()) {
                            return;
                        }
                    } else if (!coreApp.A00()) {
                        return;
                    }
                }
                A02(coreAppManager, false);
                return;
            }
        }
        synchronized (coreAppManager) {
            if (coreAppManager.A09()) {
                C0HO<CoreApp[]> c0ho = coreAppManager.mRunningTaskCompletionSource;
                coreAppManager.mRunningTaskCompletionSource = null;
                coreAppManager.mOVRLibrary.A0I(coreAppManager.mDownloadListener);
                coreAppManager.mOVRLibrary.A0K(coreAppManager.mInstallListener);
                coreAppManager.mOVRLibrary.A0M(coreAppManager.mOnChangeListener);
                CoreApp[] coreAppArrA04 = coreAppManager.A04();
                for (CoreApp coreApp2 : coreAppArrA04) {
                    C0LP.A0A(coreApp2.entry.package_name, Integer.valueOf(coreApp2.entry.minimum_version), coreApp2.status.toString(), TAG, "Core app completed: %s (%d) [%s]");
                }
                coreAppManager.A03(coreAppArrA04, false);
                synchronized (coreAppManager.mCoreAppsListeners) {
                    try {
                        Iterator it2 = ImmutableList.A0A(coreAppManager.mCoreAppsListeners).iterator();
                        while (it2.hasNext()) {
                            ((CoreAppsListener) it2.next()).A4U(coreAppArrA04);
                        }
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
                c0ho.A02(coreAppArrA04);
            }
        }
    }

    private final synchronized void A03(CoreApp[] coreAppArr, boolean z) {
        int length = coreAppArr.length;
        String[] strArr = new String[length];
        String[] strArr2 = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = coreAppArr[i].entry.package_name;
            strArr2[i] = coreAppArr[i].status.toString();
        }
        if (z) {
            OculusLogger.A00(this.mOculusLogger, LoggingEvents.CORE_APP_START, this.mInstallId.toString(), this.mInstallRequestSource, strArr, strArr2);
        } else {
            OculusLogger.A00(this.mOculusLogger, LoggingEvents.CORE_APP_END, this.mInstallId.toString(), this.mInstallRequestSource, strArr, strArr2);
        }
    }

    private final synchronized CoreApp[] A04() {
        ArrayList arrayList;
        synchronized (this.mCoreApps) {
            arrayList = new ArrayList(this.mCoreApps.values());
        }
        return (CoreApp[]) arrayList.toArray(new CoreApp[arrayList.size()]);
    }

    public final synchronized void A05(CoreAppsListener coreAppsListener) {
        synchronized (this.mCoreAppsListeners) {
            this.mCoreAppsListeners.add(coreAppsListener);
        }
    }

    public final synchronized void A06(CoreAppsListener coreAppsListener) {
        synchronized (this.mCoreAppsListeners) {
            this.mCoreAppsListeners.remove(coreAppsListener);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;)LX/0HN<[Lcom/oculus/coreapps/CoreApp;>; */
    /* JADX WARN: Removed duplicated region for block: B:27:0x009b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A07(java.lang.String r11) {
        /*
            r10 = this;
            r9 = r10
            monitor-enter(r9)
            X.0HO<com.oculus.coreapps.CoreApp[]> r0 = r10.mRunningTaskCompletionSource     // Catch: java.lang.Throwable -> Lcb
            if (r0 == 0) goto Lf
            java.lang.String r1 = com.oculus.coreapps.CoreAppManager.TAG     // Catch: java.lang.Throwable -> Lcb
            java.lang.String r0 = "Install already in progress, ignoring duplicate request."
            kotlin.C0LP.A0K(r1, r0)     // Catch: java.lang.Throwable -> Lcb
            goto Lc4
        Lf:
            X.0HO r0 = new X.0HO     // Catch: java.lang.Throwable -> Lcb
            r0.<init>()     // Catch: java.lang.Throwable -> Lcb
            r10.mRunningTaskCompletionSource = r0     // Catch: java.lang.Throwable -> Lcb
            java.util.UUID r0 = kotlin.C1Rv.A03()     // Catch: java.lang.Throwable -> Lcb
            r10.mInstallId = r0     // Catch: java.lang.Throwable -> Lcb
            com.oculus.libraryapi.OVRLibrary r1 = r10.mOVRLibrary     // Catch: java.lang.Throwable -> Lcb
            com.oculus.libraryapi.OVRLibrary$InstallListener r0 = r10.mInstallListener     // Catch: java.lang.Throwable -> Lcb
            r1.A0J(r0)     // Catch: java.lang.Throwable -> Lcb
            com.oculus.libraryapi.OVRLibrary r1 = r10.mOVRLibrary     // Catch: java.lang.Throwable -> Lcb
            com.oculus.libraryapi.OVRLibrary$DownloadListener r0 = r10.mDownloadListener     // Catch: java.lang.Throwable -> Lcb
            r1.A0H(r0)     // Catch: java.lang.Throwable -> Lcb
            com.oculus.libraryapi.OVRLibrary r1 = r10.mOVRLibrary     // Catch: java.lang.Throwable -> Lcb
            com.oculus.libraryapi.OVRLibrary$OnChangeListener r0 = r10.mOnChangeListener     // Catch: java.lang.Throwable -> Lcb
            r1.A0L(r0)     // Catch: java.lang.Throwable -> Lcb
            r10.mInstallRequestSource = r11     // Catch: java.lang.Throwable -> Lcb
            java.util.LinkedHashMap<java.lang.String, com.oculus.coreapps.CoreApp> r4 = r10.mCoreApps     // Catch: java.lang.Throwable -> Lc9
            monitor-enter(r4)     // Catch: java.lang.Throwable -> Lc9
            java.util.LinkedHashMap<java.lang.String, com.oculus.coreapps.CoreApp> r0 = r10.mCoreApps     // Catch: java.lang.Throwable -> Lc6
            java.util.Collection r0 = r0.values()     // Catch: java.lang.Throwable -> Lc6
            java.util.Iterator r8 = r0.iterator()     // Catch: java.lang.Throwable -> Lc6
        L40:
            boolean r0 = r8.hasNext()     // Catch: java.lang.Throwable -> Lc6
            if (r0 == 0) goto Lb8
            java.lang.Object r5 = r8.next()     // Catch: java.lang.Throwable -> Lc6
            com.oculus.coreapps.CoreApp r5 = (com.oculus.coreapps.CoreApp) r5     // Catch: java.lang.Throwable -> Lc6
            com.oculus.coreapps.CoreApp$Status r7 = r5.status     // Catch: java.lang.Throwable -> Lc6
            com.oculus.coreapps.CoreApp$Status r0 = com.oculus.coreapps.CoreApp.Status.UNKNOWN     // Catch: java.lang.Throwable -> Lc6
            if (r7 == r0) goto L6c
            java.lang.String r6 = com.oculus.coreapps.CoreAppManager.TAG     // Catch: java.lang.Throwable -> Lc6
            java.lang.String r3 = "Set initial state called for %s with status %s"
            java.lang.Object[] r2 = kotlin.C04790l0.A1S()     // Catch: java.lang.Throwable -> Lc6
            r1 = 0
            com.oculus.horizon.api.common.MinimumAppVersion$MinimumAppVersionEntry r0 = r5.entry     // Catch: java.lang.Throwable -> Lc6
            java.lang.String r0 = r0.package_name     // Catch: java.lang.Throwable -> Lc6
            r2[r1] = r0     // Catch: java.lang.Throwable -> Lc6
            r1 = 1
            java.lang.String r0 = r7.toString()     // Catch: java.lang.Throwable -> Lc6
            r2[r1] = r0     // Catch: java.lang.Throwable -> Lc6
            kotlin.C0LP.A0T(r6, r3, r2)     // Catch: java.lang.Throwable -> Lc6
            goto L40
        L6c:
            java.io.File r1 = android.os.Environment.getExternalStorageDirectory()     // Catch: java.lang.Throwable -> Lb6
            java.lang.String r0 = "oculus_debug_roadblock.test"
            java.io.File r1 = kotlin.C04790l0.A0c(r1, r0)     // Catch: java.lang.Throwable -> Lb6
            boolean r0 = r1.exists()     // Catch: java.lang.Throwable -> Lb6
            if (r0 == 0) goto L83
            boolean r0 = r1.isDirectory()     // Catch: java.lang.Throwable -> Lb6
            if (r0 != 0) goto L83
            goto La0
        L83:
            X.0Uh<com.oculus.common.packagescache.PackageManagerUtils> r0 = r10.mPackageManagerUtils     // Catch: java.lang.Throwable -> Lb6
            com.oculus.common.packagescache.PackageManagerUtils r3 = kotlin.C04790l0.A0N(r0)     // Catch: java.lang.Throwable -> Lb6
            com.oculus.horizon.api.common.MinimumAppVersion$MinimumAppVersionEntry r1 = r5.entry     // Catch: java.lang.Throwable -> Lb6
            java.lang.String r0 = r1.package_name     // Catch: java.lang.Throwable -> Lb6
            int r2 = r1.minimum_version     // Catch: java.lang.Throwable -> Lb6
            monitor-enter(r3)     // Catch: java.lang.Throwable -> Lb6
            android.content.pm.PackageInfo r0 = com.oculus.common.packagescache.PackageManagerUtils.A00(r3, r0)     // Catch: java.lang.Throwable -> Lb3
            if (r0 == 0) goto L9b
            int r1 = r0.versionCode     // Catch: java.lang.Throwable -> Lb3
            r0 = 0
            if (r1 >= r2) goto L9c
        L9b:
            r0 = 1
        L9c:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> Lb6
            if (r0 != 0) goto La0
            goto La8
        La0:
            com.oculus.coreapps.CoreApp$Status r0 = com.oculus.coreapps.CoreApp.Status.NEEDS_INSTALL     // Catch: java.lang.Throwable -> Lc6
            com.oculus.coreapps.CoreApp r1 = new com.oculus.coreapps.CoreApp     // Catch: java.lang.Throwable -> Lc6
            r1.<init>(r0, r5)     // Catch: java.lang.Throwable -> Lc6
            goto Laf
        La8:
            com.oculus.coreapps.CoreApp$Status r0 = com.oculus.coreapps.CoreApp.Status.UP_TO_DATE     // Catch: java.lang.Throwable -> Lc6
            com.oculus.coreapps.CoreApp r1 = new com.oculus.coreapps.CoreApp     // Catch: java.lang.Throwable -> Lc6
            r1.<init>(r0, r5)     // Catch: java.lang.Throwable -> Lc6
        Laf:
            A00(r1, r10)     // Catch: java.lang.Throwable -> Lc6
            goto L40
        Lb3:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> Lb6
            throw r0     // Catch: java.lang.Throwable -> Lb6
        Lb6:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> Lc6
        Lb8:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lc6
            com.oculus.coreapps.CoreApp[] r1 = r10.A04()     // Catch: java.lang.Throwable -> Lcb
            r0 = 1
            r10.A03(r1, r0)     // Catch: java.lang.Throwable -> Lcb
            A02(r10, r0)     // Catch: java.lang.Throwable -> Lcb
        Lc4:
            monitor-exit(r9)
            return
        Lc6:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lc6
            throw r0     // Catch: java.lang.Throwable -> Lc9
        Lc9:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> Lcb
        Lcb:
            r0 = move-exception
            monitor-exit(r9)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.coreapps.CoreAppManager.A07(java.lang.String):void");
    }

    public final synchronized void A08(List list) {
        if (A09()) {
            C0LP.A0K(TAG, "Install already in progress, ignoring duplicate request.");
        } else {
            synchronized (this.mCoreApps) {
                this.mCoreApps.clear();
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry = (MinimumAppVersion.MinimumAppVersionEntry) it.next();
                    C0LP.A0C(minimumAppVersionEntry.package_name, Integer.valueOf(minimumAppVersionEntry.minimum_version), TAG, "Core app from server: %s (%d)");
                    String str = BuildConstants.PACKAGE_NAME_HORIZON;
                    String str2 = minimumAppVersionEntry.package_name;
                    if (!str.equals(str2)) {
                        this.mCoreApps.put(str2, new CoreApp(minimumAppVersionEntry));
                    }
                }
            }
        }
    }

    public final synchronized boolean A09() {
        return AnonymousClass000.A1I(this.mRunningTaskCompletionSource);
    }

    public static void A00(CoreApp coreApp, CoreAppManager coreAppManager) {
        synchronized (coreAppManager.mCoreApps) {
            coreAppManager.mCoreApps.put(coreApp.entry.package_name, coreApp);
        }
        synchronized (coreAppManager.mCoreAppsListeners) {
            Iterator it = ImmutableList.A0A(coreAppManager.mCoreAppsListeners).iterator();
            while (it.hasNext()) {
                it.next();
            }
        }
    }

    public static void A02(CoreAppManager coreAppManager, boolean z) {
        synchronized (coreAppManager.mCoreApps) {
            for (CoreApp coreApp : coreAppManager.mCoreApps.values()) {
                if (!coreApp.A00() && (!BuildConstants.PACKAGE_NAME_HORIZON.equals(coreApp.entry.package_name) || !z)) {
                    A00(new CoreApp(CoreApp.Status.IN_PROGRESS, coreApp), coreAppManager);
                    String str = TAG;
                    MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry = coreApp.entry;
                    C0LP.A0C(minimumAppVersionEntry.package_name, Integer.valueOf(minimumAppVersionEntry.minimum_version), str, "Starting download/install/update of %s (%d)");
                    Credentials credentials = coreAppManager.mCredentialsProvider.get();
                    String strCreateLoggedOutToken = credentials == null ? AccessTokenUtils.createLoggedOutToken(coreAppManager.mAppInfo.get(), coreAppManager.mDeviceAuthTokenStore.get().getAuthToken()) : credentials.mAccessToken;
                    MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry2 = coreApp.entry;
                    String str2 = minimumAppVersionEntry2.package_name;
                    long j = minimumAppVersionEntry2.download_version;
                    ApkUpdateInfoContract.UpdateType updateType = ApkUpdateInfoContract.UpdateType.STORE_FULL_APK;
                    String str3 = minimumAppVersionEntry2.download_uri;
                    Optional<Long> optional = minimumAppVersionEntry2.size;
                    long jLongValue = optional.isPresent() ? optional.get().longValue() : -1L;
                    String str4 = minimumAppVersionEntry2.display_name;
                    Optional<String> optional2 = minimumAppVersionEntry2.external_signature;
                    UpdateConfig updateConfig = null;
                    UpdateConfig updateConfig2 = new UpdateConfig(updateType, str2, str3, null, strCreateLoggedOutToken, str4, null, null, null, optional2.isPresent() ? optional2.get() : "", null, null, j, jLongValue);
                    Optional<String> optional3 = minimumAppVersionEntry2.obbUri;
                    if (optional3.isPresent()) {
                        ApkUpdateInfoContract.UpdateType updateType2 = ApkUpdateInfoContract.UpdateType.STORE_FULL_OBB;
                        String str5 = optional3.get();
                        Optional<Long> optional4 = minimumAppVersionEntry2.obbSize;
                        updateConfig = new UpdateConfig(updateType2, str2, str5, null, strCreateLoggedOutToken, str4, null, null, null, null, null, null, j, optional4.isPresent() ? optional4.get().longValue() : -1L);
                    }
                    coreAppManager.mOVRLibrary.A0D(coreAppManager.mRequestOrigin, updateConfig2, updateConfig, null, null);
                    if (coreAppManager.mInstallOrder == InstallOrder.SEQUENTIAL) {
                        break;
                    }
                }
            }
        }
        A01(coreAppManager);
    }

    @Inject
    public CoreAppManager(InterfaceC02600Ui interfaceC02600Ui) {
        this.mApplicationContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mOVRLibrary = (OVRLibrary) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A35);
        this.mAppInfo = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4G);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
