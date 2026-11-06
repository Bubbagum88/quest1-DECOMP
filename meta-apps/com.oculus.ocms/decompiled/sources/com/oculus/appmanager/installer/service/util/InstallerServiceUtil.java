package com.oculus.appmanager.installer.service.util;

import android.content.Context;
import android.content.Intent;
import androidx.annotation.RequiresPermission;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Predicate;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.extras.Extras;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.logging.utils.Event;
import com.oculus.ocms.R;
import com.oculus.ocms.library.analytics.LibraryAnalytics;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.time.Clock;
import com.oculus.util.thread.ThreadUtils;
import java.security.NoSuchAlgorithmException;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1T1;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerServiceUtil {
    public static final String FB_INSTALLER_PACKAGE = "com.facebook.system";
    public static final String TAG = "InstallerServiceUtil";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallerFileUtils> mInstallerFileUtils;
    public final InterfaceC02590Uh<InstallerServiceContract> mInstallerServiceContract;
    public final InterfaceC02590Uh<LibraryAnalytics> mLibraryAnalytics;
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);
    public final InterfaceC02590Uh<ThreadUtils> mThreadUtils;

    public static class InstalledPackageDetail {
        public long installedVersion;
        public boolean isUpdate;
    }

    public static final SettableFuture A00(Predicate predicate, InstallerServiceUtil installerServiceUtil, String str) {
        C04780kz.A1D(installerServiceUtil.mThreadUtils);
        List<ApkUpdateInfo> listA0D = C04780kz.A0U(installerServiceUtil.mInfoUtils).A0D(predicate);
        String str2 = TAG;
        C0LP.A0E(C04790l0.A0g(listA0D), str2, "Found %d updates to cancel");
        if (listA0D.isEmpty()) {
            C0LP.A0H(str2, "No running updateInfo downloads found");
            SettableFuture settableFuture = new SettableFuture();
            settableFuture.set(InstallerResult.A00(InstallerResultError.INVALID_REQUEST, str, C04780kz.A06(installerServiceUtil.mClock)));
            return settableFuture;
        }
        if (listA0D.size() != 1) {
            Object[] objArr = new Object[1];
            AnonymousClass000.A16(objArr, listA0D.size(), 0);
            C0LP.A0T(str2, "Found multiple updateInfo downloads to cancel: %d", objArr);
        }
        InstallerAnalytics installerAnalytics = (InstallerAnalytics) C01750Nw.A01(null, installerServiceUtil._UL_mInjectionContext, C0xV.A3n);
        Event eventA1r = C04780kz.A0e(installerAnalytics.mEventManager).A1r(InstallerAnalytics.EVENT_CANCEL_REQUEST);
        Iterator<ApkUpdateInfo> it = listA0D.iterator();
        while (it.hasNext()) {
            InstallerAnalytics.A00(C04780kz.A0T(it), installerAnalytics, eventA1r);
        }
        eventA1r.A1F();
        eventA1r.A4F();
        SettableFuture settableFuture2 = null;
        Iterator<ApkUpdateInfo> it2 = listA0D.iterator();
        while (it2.hasNext()) {
            ApkUpdateInfo apkUpdateInfoA0T = C04780kz.A0T(it2);
            InstallerServiceContract installerServiceContract = installerServiceUtil.mInstallerServiceContract.get();
            if (apkUpdateInfoA0T.A01().isCancelable()) {
                Intent intentA00 = InstallerServiceContract.A00(installerServiceContract, InstallerServiceContract.Cancel.ACTION_CANCEL);
                settableFuture2 = installerServiceContract.mServiceFutures.A01(intentA00);
                intentA00.putExtra("update_id", apkUpdateInfoA0T.id);
                installerServiceContract.mContext.startService(intentA00);
            } else {
                C0LP.A0K(InstallerServiceContract.TAG, "Attempting to cancel an uncancellable update. Ignoring request.");
                settableFuture2 = new SettableFuture();
                settableFuture2.set(null);
            }
        }
        return settableFuture2;
    }

    public static SettableFuture A01(InstallerResultError installerResultError, RequestOrigin requestOrigin, InstallerServiceUtil installerServiceUtil, String str, @Nullable String str2, String str3, String str4) throws NoSuchAlgorithmException {
        SettableFuture settableFuture = new SettableFuture();
        settableFuture.set(InstallerResult.A00(installerResultError, str, C04780kz.A06(installerServiceUtil.mClock)));
        installerServiceUtil.mLibraryAnalytics.get().A02(requestOrigin, null, str, str3, str2, str4, installerResultError.name(), null, null);
        return settableFuture;
    }

    public final String A03(String str) {
        return C04780kz.A0B(this.mContext).getString(R.string.obb_display_title, AnonymousClass000.A1M(str));
    }

    @Inject
    public InstallerServiceUtil(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4g);
        this.mInstallerServiceContract = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2H);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mThreadUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0e);
        this.mInstallerFileUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4O);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mLibraryAnalytics = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0b);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
    public static SettableFuture A02(RequestOrigin requestOrigin, @Nullable InstallerServiceUtil installerServiceUtil, @Nullable String str, @Nullable String str2, String str3, String str4, String str5, String str6, boolean z, boolean z2) {
        ApkUpdateInfoContract.UpdateType updateType;
        C04780kz.A1D(installerServiceUtil.mThreadUtils);
        if (!C04790l0.A0N(installerServiceUtil.mPackageManagerUtils).A04(str) && !str6.equals(OCMSLibraryContract.METHOD_FORCE_UNINSTALL)) {
            return A01(InstallerResultError.NOT_INSTALLED, requestOrigin, installerServiceUtil, str, str6, str4, str5);
        }
        ApkUpdateInfo.ApkUpdateExtrasBuilder apkUpdateExtrasBuilder = new ApkUpdateInfo.ApkUpdateExtrasBuilder();
        apkUpdateExtrasBuilder.A01("package_name", str);
        apkUpdateExtrasBuilder.A01(ApkUpdateInfoContract.EXTRA_CLEAR_PWA_DATA, Boolean.toString(z2));
        apkUpdateExtrasBuilder.A01(ApkUpdateInfoContract.EXTRA_IS_PWA_APP, Boolean.toString(z));
        InfoUtils infoUtils = installerServiceUtil.mInfoUtils.get();
        boolean zEquals = str6.equals(OCMSLibraryContract.METHOD_FORCE_UNINSTALL);
        if (zEquals) {
            updateType = ApkUpdateInfoContract.UpdateType.FORCE_UNINSTALL;
        } else {
            updateType = ApkUpdateInfoContract.UpdateType.UNINSTALL;
        }
        ApkUpdateInfo apkUpdateInfoA00 = infoUtils.mApkUpdateStorage.A00(null, null, updateType, requestOrigin, new Extras(apkUpdateExtrasBuilder.mData), str, null, null, str2, null, null, str3, str4, null, null, LibraryDBContract.VERSION_NOT_INSTALLED, LibraryDBContract.VERSION_NOT_INSTALLED, -1L, false, false, false);
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfoA00);
        updateExtrasEditorA0H.A01("uuid", str5);
        updateExtrasEditorA0H.A03();
        InstallerServiceContract installerServiceContract = installerServiceUtil.mInstallerServiceContract.get();
        if (zEquals) {
            Intent intentA00 = InstallerServiceContract.A00(installerServiceContract, InstallerServiceContract.Uninstall.ACTION_FORCE_UNINSTALL);
            SettableFuture settableFutureA01 = installerServiceContract.mServiceFutures.A01(intentA00);
            intentA00.putExtra("update_id", apkUpdateInfoA00.id);
            C1T1.A00(installerServiceContract.mContext, intentA00);
            return settableFutureA01;
        }
        Intent intentA002 = InstallerServiceContract.A00(installerServiceContract, InstallerServiceContract.Uninstall.ACTION_UNINSTALL);
        SettableFuture settableFutureA012 = installerServiceContract.mServiceFutures.A01(intentA002);
        intentA002.putExtra("update_id", apkUpdateInfoA00.id);
        installerServiceContract.mContext.startService(intentA002);
        return settableFutureA012;
    }
}
