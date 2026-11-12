package com.oculus.coreapps;

import android.app.Application;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.os.Environment;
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
import java.io.File;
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
import kotlin.C1Rv;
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
    */
    public final synchronized void A07(String str) {
        boolean z;
        CoreApp coreApp;
        if (this.mRunningTaskCompletionSource != null) {
            C0LP.A0K(TAG, "Install already in progress, ignoring duplicate request.");
        } else {
            this.mRunningTaskCompletionSource = new C0HO<>();
            this.mInstallId = C1Rv.A03();
            this.mOVRLibrary.A0J(this.mInstallListener);
            this.mOVRLibrary.A0H(this.mDownloadListener);
            this.mOVRLibrary.A0L(this.mOnChangeListener);
            this.mInstallRequestSource = str;
            synchronized (this.mCoreApps) {
                for (CoreApp coreApp2 : this.mCoreApps.values()) {
                    CoreApp.Status status = coreApp2.status;
                    if (status != CoreApp.Status.UNKNOWN) {
                        String str2 = TAG;
                        Object[] objArrA1S = C04790l0.A1S();
                        objArrA1S[0] = coreApp2.entry.package_name;
                        objArrA1S[1] = status.toString();
                        C0LP.A0T(str2, "Set initial state called for %s with status %s", objArrA1S);
                    } else {
                        File fileA0c = C04790l0.A0c(Environment.getExternalStorageDirectory(), DebugMode.DEBUG_ROADBLOCK_FILE);
                        if (!fileA0c.exists() || fileA0c.isDirectory()) {
                            PackageManagerUtils packageManagerUtilsA0N = C04790l0.A0N(this.mPackageManagerUtils);
                            MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry = coreApp2.entry;
                            String str3 = minimumAppVersionEntry.package_name;
                            int i = minimumAppVersionEntry.minimum_version;
                            synchronized (packageManagerUtilsA0N) {
                                PackageInfo packageInfoA00 = PackageManagerUtils.A00(packageManagerUtilsA0N, str3);
                                if (packageInfoA00 != null) {
                                    z = packageInfoA00.versionCode < i;
                                }
                            }
                            if (!z) {
                                coreApp = new CoreApp(CoreApp.Status.UP_TO_DATE, coreApp2);
                            }
                            A00(coreApp, this);
                        }
                        coreApp = new CoreApp(CoreApp.Status.NEEDS_INSTALL, coreApp2);
                        A00(coreApp, this);
                    }
                }
            }
            A03(A04(), true);
            A02(this, true);
        }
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
