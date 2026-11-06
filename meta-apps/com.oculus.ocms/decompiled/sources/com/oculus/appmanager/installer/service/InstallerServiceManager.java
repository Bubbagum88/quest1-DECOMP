package com.oculus.appmanager.installer.service;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Predicate;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.util.FileOps;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.time.Clock;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerServiceManager {
    public static final String TAG = "InstallerServiceManager";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<InstallerCancelHelper> mCancelHelper;
    public final InterfaceC02590Uh<InstallerCleanUpHelper> mCleanUpHelper;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<DefaultFlow> mDefaultFlow;
    public final InterfaceC02590Uh<InstallerEventEmitter> mEventEmitter;
    public final InterfaceC02590Uh<FileOps> mFileOps;
    public final InterfaceC02590Uh<InPlaceFlow> mInPlaceFlow;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallQueue> mInstallQueue;
    public final InterfaceC02590Uh<InstallerFailureManager> mInstallerFailureManager;
    public final InterfaceC02590Uh<InstallerFileUtils> mInstallerFileUtils;
    public final InterfaceC02590Uh<InstallerServiceUninstallHelper> mUninstallHelper;
    public final InterfaceC02590Uh<InstallerServiceInstallHelper> mInstallHelper = C04780kz.A0J(C0xV.A04);
    public final InterfaceC02590Uh<InstallerServiceDownloadHelper> mDownloadHelper = C04780kz.A0J(C0xV.A2O);
    public final InterfaceC02590Uh<InstallerAnalytics> mInstallerAnalytics = C04780kz.A0J(C0xV.A3n);
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);
    public final InterfaceC02590Uh<InstallerServiceInstallLock> mInstallerServiceInstallLock = C04780kz.A0J(C0xV.A10);
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);

    /* renamed from: com.oculus.appmanager.installer.service.InstallerServiceManager$1, reason: invalid class name */
    public class AnonymousClass1 implements Predicate<ApkUpdateInfo> {
        public AnonymousClass1() {
        }

        @Override // com.google.common.base.Predicate
        public final /* bridge */ /* synthetic */ boolean apply(@Nullable ApkUpdateInfo apkUpdateInfo) {
            ApkUpdateInfo apkUpdateInfo2 = apkUpdateInfo;
            if (apkUpdateInfo2 == null) {
                return false;
            }
            ApkUpdateInfoContract.UpdateState updateStateA01 = apkUpdateInfo2.A01();
            return updateStateA01 == ApkUpdateInfoContract.UpdateState.CANCELED || updateStateA01 == ApkUpdateInfoContract.UpdateState.FAILED;
        }
    }

    public static void A00(ApkUpdateInfo apkUpdateInfo, InstallerServiceManager installerServiceManager) {
        ApkUpdateInfo apkUpdateInfoA07;
        SettableFuture settableFutureA06;
        SettableFuture settableFutureA062 = C04780kz.A0U(installerServiceManager.mInfoUtils).A06(apkUpdateInfo);
        if (settableFutureA062 != null) {
            settableFutureA062.set(C04780kz.A0U(installerServiceManager.mInfoUtils).A0C(apkUpdateInfo));
        }
        if (!C04780kz.A1Y(apkUpdateInfo.A00(), ApkUpdateInfoContract.EXTRA_IS_RETRY_OF) || (apkUpdateInfoA07 = C04780kz.A0U(installerServiceManager.mInfoUtils).A07(C04780kz.A08(apkUpdateInfo.A00(), ApkUpdateInfoContract.EXTRA_IS_RETRY_OF), false)) == null || (settableFutureA06 = C04780kz.A0U(installerServiceManager.mInfoUtils).A06(apkUpdateInfoA07)) == null) {
            return;
        }
        settableFutureA06.set(C04780kz.A0U(installerServiceManager.mInfoUtils).A0C(apkUpdateInfo));
    }

    /* JADX WARN: Removed duplicated region for block: B:51:0x0141  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(com.oculus.appmanager.info.ApkUpdateInfo r10, com.oculus.appmanager.installer.service.InstallerServiceManager r11) {
        /*
            Method dump skipped, instructions count: 374
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.InstallerServiceManager.A01(com.oculus.appmanager.info.ApkUpdateInfo, com.oculus.appmanager.installer.service.InstallerServiceManager):void");
    }

    @VisibleForTesting
    public final boolean A02(ApkUpdateInfo apkUpdateInfo) {
        InfoUtils infoUtilsA0U = C04780kz.A0U(this.mInfoUtils);
        if (AnonymousClass000.A1J(InfoUtils.A00(new AnonymousClass1(), infoUtilsA0U.A0A(apkUpdateInfo), infoUtilsA0U))) {
            ApkUpdateInfoContract.UpdateType updateType = apkUpdateInfo.updateType;
            if (updateType != ApkUpdateInfoContract.UpdateType.UNINSTALL) {
                if (!((InstallFlow) (updateType.isInPlace() ? this.mInPlaceFlow : this.mDefaultFlow).get()).A1j(apkUpdateInfo)) {
                    ApkUpdateInfo apkUpdateInfoA08 = C04780kz.A0U(this.mInfoUtils).A08(apkUpdateInfo);
                    if (apkUpdateInfoA08 != null && A02(apkUpdateInfoA08)) {
                        return true;
                    }
                }
                return true;
            }
            if (!C04780kz.A1X(apkUpdateInfo)) {
                C0LP.A0D(apkUpdateInfo, TAG, "uninstall(%s)");
                this.mUninstallHelper.get().A02(apkUpdateInfo);
                return true;
            }
        } else {
            C0LP.A0F(apkUpdateInfo, TAG, "Not continuing the following update due to failure or cancellation in tree. %s");
        }
        return false;
    }

    @Inject
    public InstallerServiceManager(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mUninstallHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4M);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mInstallerFailureManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3m);
        this.mCancelHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2R);
        this.mCleanUpHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A08);
        this.mEventEmitter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4Z);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mDefaultFlow = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2a);
        this.mInPlaceFlow = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A23);
        this.mInstallQueue = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1D);
        this.mFileOps = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3j);
        this.mInstallerFileUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4O);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
