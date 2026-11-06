package com.oculus.appmanager.installer.service;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInstaller;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Preconditions;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.appmanager.installer.contract.errors.ErrorCategories;
import com.oculus.appmanager.uninstaller.events.UninstallRequestedEvent;
import com.oculus.appmanager.uninstaller.events.UninstallResponse;
import com.oculus.appmanager.uninstaller.events.UninstallerEventBus;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.extras.Extras;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.time.Clock;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerServiceUninstallHelper {
    public static final String ACTION_DELETE_PWA_DATA = "oculus.action.DELETE_PWA_DATA";
    public static final String BROWSER_INTENT_DELETE_PWA_DATA = "delete_pwa_data";
    public static final String BROWSER_INTENT_IS_PWA_APP = "is_pwa";
    public static final String BROWSER_INTENT_PACKAGE_NAME = "package_name";
    public static final String TAG = "InstallerServiceUninstallHelper";
    public static final int UNINSTALL_ERROR_CODE_BAD_CALL = 99;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<InstallerEventEmitter> mEventEmitter;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallerFailureManager> mInstallerFailureManager;
    public final InterfaceC02590Uh<InstallerServiceContract> mInstallerServiceContract;
    public final InterfaceC02590Uh<InstallerAnalytics> mInstallerAnalytics = C04780kz.A0J(C0xV.A3n);
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);

    public static void A00(ApkUpdateInfo apkUpdateInfo, @Nullable InstallerServiceUninstallHelper installerServiceUninstallHelper, String str, @Nullable Throwable th, int i) {
        C0LP.A0E(apkUpdateInfo, TAG, "uninstall unsuccessful for %s");
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
        long jA01 = apkUpdateInfo.A00().A01(ApkUpdateInfoContract.EXTRA_INSTALLATION_START_TIME_MS, -1L);
        updateExtrasEditorA0H.A00(ApkUpdateInfoContract.EXTRA_INSTALLATION_DURATION_MS, jA01 != -1 ? C04780kz.A06(installerServiceUninstallHelper.mClock) - jA01 : -1L);
        C04790l0.A1B(updateExtrasEditorA0H, "error_code", i);
        updateExtrasEditorA0H.A03();
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s (%d)", str, Integer.valueOf(i));
        installerServiceUninstallHelper.mEventEmitter.get();
        UninstallerEventBus.A00().A01(new UninstallResponse(null, InstallerResultError.UNKNOWN_ERROR, apkUpdateInfo.identifier, apkUpdateInfo.A00().A02("uuid", null), false));
        C04790l0.A0L(installerServiceUninstallHelper.mInstallerFailureManager).A01(apkUpdateInfo, InstallerResultError.UNINSTALLER_ERROR, ErrorCategories.UNINSTALL_FAILED, strLocaleSafe, th);
    }

    public final void A01(ApkUpdateInfo apkUpdateInfo) {
        String strA0n = C04790l0.A0n(apkUpdateInfo);
        if ((!C04790l0.A0N(this.mPackageManagerUtils).A04(strA0n) || apkUpdateInfo.updateType.isDeferred()) && !apkUpdateInfo.updateType.isInPlace()) {
            return;
        }
        ApkUpdateInfo.ApkUpdateExtrasBuilder apkUpdateExtrasBuilder = new ApkUpdateInfo.ApkUpdateExtrasBuilder();
        apkUpdateExtrasBuilder.A01("package_name", strA0n);
        InfoUtils infoUtilsA0U = C04780kz.A0U(this.mInfoUtils);
        ApkUpdateInfoContract.UpdateType updateType = ApkUpdateInfoContract.UpdateType.UNINSTALL;
        RequestOrigin requestOrigin = apkUpdateInfo.requestOrigin;
        String str = apkUpdateInfo.storeItemId;
        String str2 = apkUpdateInfo.displayTitle;
        ApkUpdateInfo apkUpdateInfoA00 = infoUtilsA0U.mApkUpdateStorage.A00(null, null, updateType, requestOrigin, new Extras(apkUpdateExtrasBuilder.mData), strA0n, null, null, str, null, null, str2, "com.oculus.ocms", null, null, LibraryDBContract.VERSION_NOT_INSTALLED, LibraryDBContract.VERSION_NOT_INSTALLED, -1L, false, false, false);
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(C04780kz.A0U(this.mInfoUtils).A0A(apkUpdateInfo));
        updateExtrasEditorA0H.A00(ApkUpdateInfoContract.EXTRA_UNINSTALLED_BY, apkUpdateInfoA00.id);
        updateExtrasEditorA0H.A03();
        A02(apkUpdateInfoA00);
    }

    @Inject
    public InstallerServiceUninstallHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mInstallerServiceContract = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2H);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mEventEmitter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4Z);
        this.mInstallerFailureManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3m);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public final void A02(ApkUpdateInfo apkUpdateInfo) throws PackageManager.NameNotFoundException {
        String strA02 = apkUpdateInfo.A02();
        Preconditions.checkArgument(!TextUtils.isEmpty(strA02));
        String str = TAG;
        C0LP.A0D(apkUpdateInfo, str, "performUninstall(%s)");
        try {
            C04780kz.A0B(this.mContext).getPackageManager().getPackageInfo(strA02, 0);
            ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
            updateExtrasEditorA0H.A02(ApkUpdateInfoContract.UpdateState.UNINSTALLING, C04780kz.A06(this.mClock));
            long jA01 = apkUpdateInfo.A00().A01(ApkUpdateInfoContract.EXTRA_INSTALLATION_START_TIME_MS, -1L);
            updateExtrasEditorA0H.A00(ApkUpdateInfoContract.EXTRA_INSTALLATION_DURATION_MS, jA01 != -1 ? C04780kz.A06(this.mClock) - jA01 : -1L);
            updateExtrasEditorA0H.A03();
            this.mEventEmitter.get();
            UninstallerEventBus.A00().A01(new UninstallRequestedEvent(apkUpdateInfo.identifier, C04780kz.A0r(apkUpdateInfo)));
            InstallerAnalytics installerAnalyticsA0J = C04790l0.A0J(this.mInstallerAnalytics);
            C04780kz.A0b(apkUpdateInfo, installerAnalyticsA0J, C04780kz.A0e(installerAnalyticsA0J.mEventManager), "moonlight_uninstall_started").A4F();
            String strA0n = C04790l0.A0n(apkUpdateInfo);
            Intent intentA00 = InstallerServiceContract.A00(this.mInstallerServiceContract.get(), InstallerServiceContract.Uninstall.ACTION_UNINSTALL_COMPLETED);
            intentA00.putExtra("update_id", apkUpdateInfo.id);
            intentA00.setClass(C04780kz.A0B(this.mContext), InstallerService.class);
            intentA00.addCategory(strA0n);
            PendingIntent service = PendingIntent.getService(C04780kz.A0B(this.mContext), 0, intentA00, 1073741824);
            PackageInstaller packageInstaller = C04780kz.A0B(this.mContext).getPackageManager().getPackageInstaller();
            C0LP.A0E(apkUpdateInfo, str, "Sending uninstall request to Package Installer for %s");
            packageInstaller.uninstall(strA02, service.getIntentSender());
        } catch (PackageManager.NameNotFoundException e) {
            C0LP.A0T(str, "Cannot uninstall(%s)", AnonymousClass000.A1P(apkUpdateInfo, e, 2));
            A00(apkUpdateInfo, this, "not installed", e, 99);
        }
    }
}
