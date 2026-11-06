package com.oculus.appmanager.installer.service;

import android.app.Application;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInstaller;
import android.system.ErrnoException;
import android.system.OsConstants;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Preconditions;
import com.oculus.appmanager.assets.AssetStorage;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.broadcast.AssetBroadcastDispatch;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.appmanager.installer.contract.errors.ErrorCategories;
import com.oculus.appmanager.installer.service.MC;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.ocms.os.AndroidInstallerWrapper;
import com.oculus.time.Clock;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class InstallerServiceInstallHelper {
    public static final int INSTALL_ERROR_CODE_BAD_CALL = 99;
    public static final String NO_CERTIFICATES_ERROR = "INSTALL_PARSE_FAILED_NO_CERTIFICATES";
    public static final String TAG = "InstallerServiceInstallHelper";
    public static volatile InstallerServiceInstallHelper _UL__ULSEP_com_oculus_appmanager_installer_service_InstallerServiceInstallHelper_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<InstallerCleanUpHelper> mCleanUpHelper;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<InstallerEventEmitter> mEventEmitter;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallerFailureManager> mInstallerFailureManager;
    public final InterfaceC02590Uh<InstallerFileUtils> mInstallerFileUtils;
    public final InterfaceC02590Uh<InstallerServiceContract> mInstallerServiceContract;
    public final InterfaceC02590Uh<InstallerRetryHelper> mRetryHelper;
    public final InterfaceC02590Uh<InstallerAnalytics> mInstallerAnalytics = C04780kz.A0J(C0xV.A3n);
    public final InterfaceC02590Uh<AssetBroadcastDispatch> mAssetBroadcastDispatch = C04780kz.A0J(C0xV.A3g);
    public final InterfaceC02590Uh<AssetStorage> mAssetStorage = C04780kz.A0J(C0xV.A26);
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    public static InstallerResultError A00(IOException iOException) {
        InstallerResultError installerResultError = InstallerResultError.IO_ERROR;
        return ((iOException.getCause() instanceof ErrnoException) && ((ErrnoException) iOException.getCause()).errno == OsConstants.ENOSPC) ? InstallerResultError.LOW_STORAGE : installerResultError;
    }

    @VisibleForTesting
    public static final void A01(ApkUpdateInfo apkUpdateInfo, InstallerServiceInstallHelper installerServiceInstallHelper) throws Throwable {
        String strA02 = apkUpdateInfo.A02();
        Preconditions.checkArgument(!TextUtils.isEmpty(strA02));
        PackageInstaller packageInstaller = C04780kz.A0B(installerServiceInstallHelper.mContext).getPackageManager().getPackageInstaller();
        PackageInstaller.SessionParams sessionParams = new PackageInstaller.SessionParams(1);
        if (C04780kz.A0N(installerServiceInstallHelper.mMobileConfig).A2e(MC.oculus_library.enable_app_rollback)) {
            AndroidInstallerWrapper.enableRollback(sessionParams);
        }
        int iCreateSession = packageInstaller.createSession(sessionParams);
        String str = TAG;
        Integer numValueOf = Integer.valueOf(iCreateSession);
        C0LP.A0D(numValueOf, str, "Opened package installer session %d");
        try {
            try {
                PackageInstaller.Session sessionOpenSession = packageInstaller.openSession(iCreateSession);
                try {
                    File fileA0d = C04790l0.A0d(apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_SANDBOXED_FILE, null));
                    FileInputStream fileInputStream = new FileInputStream(fileA0d);
                    try {
                        OutputStream outputStreamOpenWrite = sessionOpenSession.openWrite(strA02, 0L, fileA0d.length());
                        try {
                            if (outputStreamOpenWrite == null) {
                                throw null;
                            }
                            byte[] bArr = new byte[HttpRequestMultipart.STREAM_BLOCK_SIZE];
                            while (true) {
                                int i = fileInputStream.read(bArr);
                                if (i == -1) {
                                    break;
                                } else {
                                    outputStreamOpenWrite.write(bArr, 0, i);
                                }
                            }
                            outputStreamOpenWrite.close();
                            fileInputStream.close();
                            C0LP.A0D(numValueOf, str, "completed apk write to session %d");
                            if (!fileA0d.delete()) {
                                C0LP.A0K(str, "Failed to delete local apk after PM copy");
                            }
                            Intent intentA00 = InstallerServiceContract.A00(installerServiceInstallHelper.mInstallerServiceContract.get(), InstallerServiceContract.Install.ACTION_INSTALL_COMPLETED);
                            intentA00.putExtra("update_id", apkUpdateInfo.id);
                            intentA00.setClass(C04780kz.A0B(installerServiceInstallHelper.mContext), InstallerService.class);
                            intentA00.addCategory(strA02);
                            intentA00.addCategory(Long.toString(apkUpdateInfo.targetVersion));
                            PendingIntent service = PendingIntent.getService(C04780kz.A0B(installerServiceInstallHelper.mContext), 0, intentA00, 1073741824);
                            C0LP.A0E(numValueOf, str, "Committing session %d");
                            sessionOpenSession.commit(service.getIntentSender());
                            try {
                                C0LP.A0E(numValueOf, str, "Session %d committed successfully");
                                sessionOpenSession.close();
                            } catch (Throwable th) {
                                th = th;
                                try {
                                    sessionOpenSession.close();
                                    throw th;
                                } catch (Throwable unused) {
                                    throw th;
                                }
                            }
                        } catch (Throwable th2) {
                            if (outputStreamOpenWrite != null) {
                                try {
                                    outputStreamOpenWrite.close();
                                } catch (Throwable unused2) {
                                }
                            }
                            throw th2;
                        }
                    } catch (Throwable th3) {
                        try {
                            fileInputStream.close();
                        } catch (Throwable unused3) {
                        }
                        throw th3;
                    }
                } finally {
                    th = th;
                    if (sessionOpenSession == null) {
                    }
                    sessionOpenSession.close();
                    throw th;
                }
            } catch (Throwable th4) {
                th = th4;
                if (1 != 0) {
                    throw th;
                }
                C0LP.A0D(numValueOf, str, "abandoning installer session %d");
                packageInstaller.abandonSession(iCreateSession);
                throw th;
            }
        } catch (Throwable th5) {
            th = th5;
            C0LP.A0D(numValueOf, str, "abandoning installer session %d");
            packageInstaller.abandonSession(iCreateSession);
            throw th;
        }
    }

    public static void A03(InstallerServiceInstallHelper installerServiceInstallHelper, String str, String str2) throws IOException {
        C0LP.A0C(str, str2, TAG, "Moving %s -> %s");
        InstallerFileUtils.A03(C04790l0.A0K(installerServiceInstallHelper.mInstallerFileUtils), C04790l0.A0d(str), C04790l0.A0d(str2));
    }

    public final long A05(long j) {
        if (j != -1) {
            return C04780kz.A06(this.mClock) - j;
        }
        return -1L;
    }

    @Inject
    public InstallerServiceInstallHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mInstallerFileUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4O);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mInstallerServiceContract = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2H);
        this.mRetryHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3K);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mCleanUpHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A08);
        this.mEventEmitter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4Z);
        this.mInstallerFailureManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3m);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static void A02(ApkUpdateInfo apkUpdateInfo, @Nullable InstallerServiceInstallHelper installerServiceInstallHelper, @Nullable String str, Throwable th, int i) {
        if (!TextUtils.isEmpty(str) && str.startsWith(NO_CERTIFICATES_ERROR) && i == 4 && installerServiceInstallHelper.mRetryHelper.get().A01(apkUpdateInfo) != -1) {
            C04780kz.A0Y(installerServiceInstallHelper.mErrorReporter).A6Q(ErrorCategories.INSTALL_APK_FAILED, "INSTALL_PARSE_FAILED_NO_CERTIFICATES caught and retried");
            return;
        }
        C0LP.A0Q(TAG, "Installation failed for %s. Message: %s", th, C04780kz.A1b(apkUpdateInfo, str));
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s (%d)", str, Integer.valueOf(i));
        long jA05 = installerServiceInstallHelper.A05(C04780kz.A08(apkUpdateInfo.A00(), ApkUpdateInfoContract.EXTRA_INSTALLATION_START_TIME_MS));
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
        updateExtrasEditorA0H.A00(ApkUpdateInfoContract.EXTRA_INSTALLATION_DURATION_MS, jA05);
        C04790l0.A1B(updateExtrasEditorA0H, "error_code", i);
        updateExtrasEditorA0H.A03();
        C04790l0.A0L(installerServiceInstallHelper.mInstallerFailureManager).A01(apkUpdateInfo, InstallerResultError.INSTALLER_ERROR, ErrorCategories.INSTALL_APK_FAILED, strLocaleSafe, th);
    }

    public static void A04(InstallerServiceInstallHelper installerServiceInstallHelper, String str, List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            String strA0o = C04790l0.A0o(C04780kz.A0T(it).A00(), ApkUpdateInfoContract.EXTRA_INSTALL_PREP_PATH);
            if (!TextUtils.isEmpty(strA0o)) {
                InstallerFileUtils.A06(C04790l0.A0K(installerServiceInstallHelper.mInstallerFileUtils), C04790l0.A0d(strA0o), str);
            }
        }
    }
}
