package com.oculus.ocms.library;

import android.app.Application;
import android.content.Context;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoListener;
import com.oculus.appmanager.installer.events.DownloadProgressResponse;
import com.oculus.appmanager.installer.events.DownloadQueuedResponse;
import com.oculus.appmanager.installer.events.DownloadResponse;
import com.oculus.appmanager.installer.events.DownloadResumedResponse;
import com.oculus.appmanager.installer.events.DownloadingResponse;
import com.oculus.appmanager.installer.events.InstallCancelledResponse;
import com.oculus.appmanager.installer.events.InstallLaunchableResponse;
import com.oculus.appmanager.installer.events.InstallResponse;
import com.oculus.appmanager.installer.events.InstallerEventBus;
import com.oculus.appmanager.installer.events.UpdateIncompleteResponse;
import com.oculus.appmanager.installer.events.UpdateUnknownResponse;
import com.oculus.appmanager.uninstaller.events.UninstallRequestedEvent;
import com.oculus.appmanager.uninstaller.events.UninstallResponse;
import com.oculus.appmanager.uninstaller.events.UninstallerEventBus;
import com.oculus.common.init.INeedInit;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.utils.AppInternalConverter;
import com.oculus.library.utils.app.AppConverter;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.library.analytics.LibraryAnalytics;
import com.squareup.otto.Subscribe;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class EntitlementsInstallerEventListener implements INeedInit, ApkUpdateInfoListener {
    public static final String EXTRA_KEY_Q4B_ID = "q4b_app_identifier";
    public static final String EXTRA_KEY_Q4B_INSTALLED_PACKAGE_ID = "installed_package_identifier";
    public static final String TAG = "EntitlementsInstallerEventListener";
    public static volatile EntitlementsInstallerEventListener _UL__ULSEP_com_oculus_ocms_library_EntitlementsInstallerEventListener_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<AppConverter> mAppConverter;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<OVRLibrary> mOVRLibrary;

    private void A02(final AppStatus appStatus, final String str, final String str2) {
        if (TextUtils.isEmpty(str)) {
            C0LP.A0H(TAG, "Got empty package name");
            return;
        }
        App appA0a = C04780kz.A0a(this.mOVRLibrary, str);
        if (appA0a == null) {
            C0LP.A0T(TAG, "Failed to get the App for package name: %s", AnonymousClass000.A1M(str));
        } else {
            final AppStatus appStatus2 = appA0a.status;
            OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.library.EntitlementsInstallerEventListener.4
                @Override // java.lang.Runnable
                public final void run() {
                    String str3 = EntitlementsInstallerEventListener.TAG;
                    C0LP.A0C(str, appStatus.name(), str3, "Updating status of %s to %s");
                    OVRLibrary oVRLibraryA0U = C04790l0.A0U(this.mOVRLibrary);
                    App.Editor editor = new App.Editor(str);
                    editor.A05(appStatus);
                    int iA03 = oVRLibraryA0U.A03(editor);
                    if (iA03 == 1) {
                        EntitlementsInstallerEventListener.A01(appStatus2, appStatus, this, str, str2);
                    } else {
                        Object[] objArr = new Object[3];
                        objArr[0] = str;
                        objArr[1] = appStatus.name();
                        AnonymousClass000.A16(objArr, iA03, 2);
                        C0LP.A0T(str3, "Unable to save entitlement status for %s to %s. result=%d", objArr);
                    }
                }
            });
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/appmanager/info/ApkUpdateInfo;Ljava/util/Set<Ljava/lang/String;>;Lcom/oculus/appmanager/info/ApkUpdateInfo$ApkUpdateExtras;)V */
    @Override // com.oculus.appmanager.info.ApkUpdateInfoListener
    public final void A4T(ApkUpdateInfo.ApkUpdateExtras apkUpdateExtras, ApkUpdateInfo apkUpdateInfo, Set set) {
    }

    private AppStatus A00(String str, @Nullable String str2) throws PackageManager.NameNotFoundException {
        App appA0a = C04780kz.A0a(this.mOVRLibrary, str);
        if (appA0a == null) {
            return AppStatus.UNKNOWN;
        }
        AppConverter appConverter = this.mAppConverter.get();
        String str3 = appA0a.packageName;
        if (str3.equals(appA0a.id)) {
            return AppStatus.INCOMPATIBLE;
        }
        try {
            appConverter.mPackageManager.getPackageInfo(str3, 0);
            return AppStatus.INSTALLED;
        } catch (PackageManager.NameNotFoundException unused) {
            String str4 = AppConverter.TAG;
            Log.w(str4, AnonymousClass008.A06("Unable to find package info, try with actual package name: ", str2));
            if (!TextUtils.equals(appA0a.packageName, str2)) {
                try {
                    appConverter.mPackageManager.getPackageInfo(str2, 0);
                    return AppStatus.INSTALLED;
                } catch (PackageManager.NameNotFoundException unused2) {
                    Log.e(str4, AnonymousClass008.A06("Unable to find package info with actual package name: ", str2));
                    return AppStatus.ENTITLED;
                }
            }
            return AppStatus.ENTITLED;
        }
    }

    public static void A01(AppStatus appStatus, AppStatus appStatus2, EntitlementsInstallerEventListener entitlementsInstallerEventListener, @Nullable String str, String str2) {
        if (appStatus != appStatus2) {
            ((LibraryAnalytics) C04780kz.A0m(entitlementsInstallerEventListener._UL_mInjectionContext, C0xV.A0b)).A04(appStatus, appStatus2, str, str2);
        }
    }

    @Override // com.oculus.appmanager.info.ApkUpdateInfoListener
    public final void A4X(final ApkUpdateInfo apkUpdateInfo, ApkUpdateInfoListener.CreationType creationType) {
        String str = TAG;
        C0LP.A0B(apkUpdateInfo, creationType.name(), str, "onCreated(%s, %s)");
        final String str2 = apkUpdateInfo.identifier;
        if (TextUtils.isEmpty(str2)) {
            C0LP.A0H(str, "Got Empty package name");
            return;
        }
        App appA0a = C04780kz.A0a(this.mOVRLibrary, str2);
        if (appA0a == null) {
            C0LP.A0T(str, "Could not fetch the App information for package %s", AnonymousClass000.A1M(str2));
            return;
        }
        final AppStatus appStatus = appA0a.status;
        if (creationType == ApkUpdateInfoListener.CreationType.NEW) {
            OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.library.EntitlementsInstallerEventListener.1
                @Override // java.lang.Runnable
                public final void run() {
                    OVRLibrary oVRLibraryA0U = C04790l0.A0U(this.mOVRLibrary);
                    App.Editor editor = new App.Editor(str2);
                    AppStatus appStatus2 = AppStatus.DOWNLOAD_QUEUED;
                    editor.A05(appStatus2);
                    editor.A02(0L);
                    oVRLibraryA0U.A03(editor);
                    EntitlementsInstallerEventListener.A01(appStatus, appStatus2, this, str2, C04780kz.A0r(apkUpdateInfo));
                }
            });
        }
    }

    @Subscribe
    public void onDownloadProgress(DownloadProgressResponse downloadProgressResponse) {
        C0LP.A0D(downloadProgressResponse, TAG, "onDownloadProgress(%s)");
        final String str = downloadProgressResponse.installIdentifier;
        if (TextUtils.isEmpty(str) || C04780kz.A0a(this.mOVRLibrary, str) == null) {
            return;
        }
        final long j = downloadProgressResponse.downloadingBytes;
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.library.EntitlementsInstallerEventListener.5
            @Override // java.lang.Runnable
            public final void run() {
                OVRLibrary oVRLibraryA0U = C04790l0.A0U(EntitlementsInstallerEventListener.this.mOVRLibrary);
                App.Editor editor = new App.Editor(str);
                editor.A02(j);
                int iA03 = oVRLibraryA0U.A03(editor);
                if (iA03 != 1) {
                    String str2 = EntitlementsInstallerEventListener.TAG;
                    Object[] objArr = new Object[3];
                    objArr[0] = str;
                    AnonymousClass000.A17(objArr, 1, j);
                    AnonymousClass000.A16(objArr, iA03, 2);
                    C0LP.A0T(str2, "Error saving entitlement download size. pkg=%s downloaded=%d result=%d", objArr);
                }
            }
        });
    }

    @Subscribe
    public void onDownloadQueued(DownloadQueuedResponse downloadQueuedResponse) {
        C0LP.A0D(downloadQueuedResponse, TAG, "onDownloadQueued(%s)");
        String str = downloadQueuedResponse.installIdentifier;
        if (TextUtils.isEmpty(str) || C04780kz.A0a(this.mOVRLibrary, str) == null) {
            return;
        }
        A02(AppStatus.DOWNLOAD_QUEUED, str, C04780kz.A0q(downloadQueuedResponse));
    }

    @Subscribe
    public void onDownloadResponse(DownloadResponse downloadResponse) {
        C0LP.A0D(downloadResponse, TAG, "onDownloadResponse(%s)");
        String str = downloadResponse.installIdentifier;
        if (TextUtils.isEmpty(str) || C04780kz.A0a(this.mOVRLibrary, str) == null) {
            return;
        }
        A02(downloadResponse.isSuccess ? AppStatus.INSTALLING : A00(str, str), str, C04780kz.A0q(downloadResponse));
    }

    @Subscribe
    public void onDownloadResumed(DownloadResumedResponse downloadResumedResponse) {
        C0LP.A0D(downloadResumedResponse, TAG, "onDownloadResumed(%s)");
        String str = downloadResumedResponse.installIdentifier;
        if (TextUtils.isEmpty(str) || C04780kz.A0a(this.mOVRLibrary, str) == null) {
            return;
        }
        A02(AppStatus.DOWNLOADING, str, C04780kz.A0q(downloadResumedResponse));
    }

    @Subscribe
    public void onDownloadingResponse(final DownloadingResponse downloadingResponse) {
        String str = TAG;
        C0LP.A0D(downloadingResponse, str, "onDownloadingResponse(%s)");
        final String str2 = downloadingResponse.installIdentifier;
        if (TextUtils.isEmpty(str2)) {
            C0LP.A0H(str, "Received Empty package name");
            return;
        }
        App appA0a = C04780kz.A0a(this.mOVRLibrary, str2);
        if (appA0a == null) {
            C0LP.A0T(str, "Failed to fetch the App Information for the package: %s", AnonymousClass000.A1M(str2));
        } else {
            final AppStatus appStatus = appA0a.status;
            OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.library.EntitlementsInstallerEventListener.2
                @Override // java.lang.Runnable
                public final void run() {
                    OVRLibrary oVRLibraryA0U = C04790l0.A0U(this.mOVRLibrary);
                    App.Editor editor = new App.Editor(str2);
                    AppStatus appStatus2 = AppStatus.DOWNLOADING;
                    editor.A05(appStatus2);
                    editor.A03(downloadingResponse.minimalContentDownloadSize);
                    editor.A01(downloadingResponse.downloadSize);
                    oVRLibraryA0U.A03(editor);
                    EntitlementsInstallerEventListener.A01(appStatus, appStatus2, this, str2, C04780kz.A0q(downloadingResponse));
                }
            });
        }
    }

    @Subscribe
    public void onInstallCancelled(InstallCancelledResponse installCancelledResponse) throws PackageManager.NameNotFoundException {
        C0LP.A0D(installCancelledResponse, TAG, "onInstallCancelled(%s)");
        String str = installCancelledResponse.installIdentifier;
        if (TextUtils.isEmpty(str) || C04780kz.A0a(this.mOVRLibrary, str) == null) {
            return;
        }
        AppStatus appStatus = AppStatus.ENTITLED;
        try {
            C04780kz.A0B(this.mContext).getPackageManager().getApplicationInfo(str, 0);
            appStatus = AppStatus.INSTALLED;
        } catch (PackageManager.NameNotFoundException unused) {
        }
        A02(appStatus, str, C04780kz.A0q(installCancelledResponse));
    }

    @Subscribe
    public void onInstallLaunchable(InstallLaunchableResponse installLaunchableResponse) {
        String str = TAG;
        C0LP.A0D(installLaunchableResponse, str, "onInstallLaunchable(%s)");
        final String str2 = installLaunchableResponse.installIdentifier;
        if (TextUtils.isEmpty(str2) || C04780kz.A0a(this.mOVRLibrary, str2) == null) {
            return;
        }
        final boolean z = installLaunchableResponse.isSuccess;
        final String strA0q = C04780kz.A0q(installLaunchableResponse);
        final AppStatus appStatus = z ? AppStatus.DOWNLOADING_AND_LAUNCHABLE : AppStatus.INCOMPLETE_AND_LAUNCHABLE;
        App appA0a = C04780kz.A0a(this.mOVRLibrary, str2);
        if (appA0a == null) {
            C0LP.A0T(str, "Failed to get the App for package name: %s", AnonymousClass000.A1M(str2));
        } else {
            final AppStatus appStatus2 = appA0a.status;
            OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.library.EntitlementsInstallerEventListener.6
                @Override // java.lang.Runnable
                public final void run() {
                    OVRLibrary oVRLibraryA0U = C04790l0.A0U(this.mOVRLibrary);
                    App.Editor editor = new App.Editor(str2);
                    editor.A05(appStatus);
                    editor.A09(z);
                    if (oVRLibraryA0U.A03(editor) == 1) {
                        EntitlementsInstallerEventListener.A01(appStatus2, appStatus, this, str2, strA0q);
                    } else {
                        String str3 = EntitlementsInstallerEventListener.TAG;
                        Object[] objArrA1S = C04790l0.A1S();
                        objArrA1S[0] = str2;
                        C04790l0.A1L(objArrA1S, 1, z);
                        C0LP.A0T(str3, "Error saving entitlement Launchable status, pkg=%s, status=$%s", objArrA1S);
                    }
                }
            });
        }
    }

    @Subscribe
    public void onInstallResponse(final InstallResponse installResponse) throws PackageManager.NameNotFoundException {
        String str = TAG;
        C0LP.A0D(installResponse, str, "onInstallResponse(%s)");
        final String str2 = installResponse.installIdentifier;
        if (TextUtils.isEmpty(str2)) {
            C0LP.A0H(str, "Received Empty identifier ");
            return;
        }
        App appA0a = C04780kz.A0a(this.mOVRLibrary, str2);
        if (appA0a == null) {
            C0LP.A0T(str, "Failed to fetch the App Information for the identifier: %s", AnonymousClass000.A1M(str2));
            return;
        }
        final AppStatus appStatus = appA0a.status;
        final AppStatus appStatusA00 = A00(str2, installResponse.actualPackageName);
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.library.EntitlementsInstallerEventListener.3
            @Override // java.lang.Runnable
            public final void run() {
                OVRLibrary oVRLibraryA0U = C04790l0.A0U(this.mOVRLibrary);
                App.Editor editor = new App.Editor(str2);
                editor.A05(appStatusA00);
                editor.A09(installResponse.isSuccess);
                editor.A00();
                oVRLibraryA0U.A03(editor);
                EntitlementsInstallerEventListener.A01(appStatus, appStatusA00, this, str2, C04780kz.A0q(installResponse));
            }
        });
    }

    @Subscribe
    public void onUninstallRequestedEvent(UninstallRequestedEvent uninstallRequestedEvent) {
        C0LP.A0D(uninstallRequestedEvent, TAG, "onUninstallRequestedEvent(%s)");
        String str = uninstallRequestedEvent.installIdentifier;
        if (TextUtils.isEmpty(str) || C04780kz.A0a(this.mOVRLibrary, str) == null) {
            return;
        }
        A02(AppStatus.UNINSTALLING, str, C04780kz.A0q(uninstallRequestedEvent));
    }

    @Subscribe
    public void onUninstallResponse(UninstallResponse uninstallResponse) {
        C0LP.A0D(uninstallResponse, TAG, "onUninstallResponse(%s)");
        String str = uninstallResponse.installIdentifier;
        App appA0a = C04780kz.A0a(this.mOVRLibrary, str);
        if (TextUtils.isEmpty(str) || appA0a == null) {
            return;
        }
        A02(((AppInternalConverter) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A0Y)).A00(null, appA0a.packageName, appA0a.id, false), str, C04780kz.A0q(uninstallResponse));
    }

    @Subscribe
    public void onUpdateIncompleteResponse(UpdateIncompleteResponse updateIncompleteResponse) {
        C0LP.A0D(updateIncompleteResponse, TAG, "onUpdateIncompleteResponse(%s)");
        String str = updateIncompleteResponse.installIdentifier;
        if (TextUtils.isEmpty(str) || C04780kz.A0a(this.mOVRLibrary, str) == null) {
            return;
        }
        A02(AppStatus.INCOMPLETE_REQUIRED_UPDATE, str, C04780kz.A0q(updateIncompleteResponse));
    }

    @Subscribe
    public void onUpdateUnknownResponse(UpdateUnknownResponse updateUnknownResponse) {
        C0LP.A0D(updateUnknownResponse, TAG, "updateUnknownResponse(%s)");
        String str = updateUnknownResponse.installIdentifier;
        if (TextUtils.isEmpty(str) || C04780kz.A0a(this.mOVRLibrary, str) == null) {
            return;
        }
        A02(AppStatus.UNKNOWN, str, C04780kz.A0q(updateUnknownResponse));
    }

    @Inject
    public EntitlementsInstallerEventListener(InterfaceC02600Ui interfaceC02600Ui) {
        this.mOVRLibrary = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A35);
        this.mAppConverter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1G);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() throws Throwable {
        InstallerEventBus.A00().A02(this);
        UninstallerEventBus.A00().A02(this);
    }
}
