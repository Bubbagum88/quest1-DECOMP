package com.oculus.appmanager.installer.service;

import android.app.Application;
import android.content.Context;
import android.os.Handler;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.downloader.OculusFileDownloader;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.installer.contract.errors.ErrorCategories;
import com.oculus.downloader.OculusDownloader;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.extras.Extras;
import com.oculus.time.Clock;
import com.oculus.util.thread.ThreadUtils;
import java.util.HashMap;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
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
public class InstallerServiceDownloadHelper {
    public static final String HTTPS_CHANNEL = "https";
    public static final String SECURE_CDN_HOST_NAME = "securecdn.oculus.com";
    public static final String SOFT_ERROR_CANCEL_DOWNLOADING_NO_ID = "cancel_no_download_id";
    public static final String TAG = "InstallerServiceDownloadHelper";
    public static final String TRAFFIC_TRACE_CLIENT_ID = "oculus_ocms";
    public static final String TRAFFIC_TRACE_ID_KEY = "TRAFFIC_TRACE_ID";
    public static volatile InstallerServiceDownloadHelper _UL__ULSEP_com_oculus_appmanager_installer_service_InstallerServiceDownloadHelper_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallerAnalytics> mInstallerAnalytics = C04780kz.A0J(C0xV.A3n);
    public final InterfaceC02590Uh<InstallerCleanUpHelper> mInstallerCleanUpHelper;
    public final InterfaceC02590Uh<InstallerEventEmitter> mInstallerEventEmitter;
    public final InterfaceC02590Uh<InstallerFailureManager> mInstallerFailureManager;
    public final InterfaceC02590Uh<InstallerFileUtils> mInstallerFileUtils;
    public final InterfaceC02590Uh<OculusDownloader> mOculusFileDownloader;
    public static final String[] PUBLIC_CDN_HOST_NAMES = {"o.oculuscdn.com", ".fbcdn.net"};
    public static final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    public static void A00(ApkUpdateInfo apkUpdateInfo, InstallerResultError installerResultError, InstallerServiceDownloadHelper installerServiceDownloadHelper, Throwable th, int i, int i2) {
        String strLocaleSafe = th == null ? StringFormatUtil.formatStrLocaleSafe("Download failed. reason: %d", Integer.valueOf(i2)) : AnonymousClass008.A0C(AnonymousClass000.A0L(th), ": ", th.getMessage());
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
        C04790l0.A1B(updateExtrasEditorA0H, "download_status", i);
        C04790l0.A1B(updateExtrasEditorA0H, "download_reason", i2);
        updateExtrasEditorA0H.A03();
        C04790l0.A0L(installerServiceDownloadHelper.mInstallerFailureManager).A01(apkUpdateInfo, installerResultError, ErrorCategories.DOWNLOAD_FAILED, strLocaleSafe, th);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00e5  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00fd  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0110  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x0157  */
    /* JADX WARN: Type inference failed for: r1v0, types: [com.oculus.appmanager.info.model.RequestOrigin] */
    /* JADX WARN: Type inference failed for: r1v16, types: [com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(com.oculus.appmanager.info.ApkUpdateInfo r21) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            Method dump skipped, instructions count: 967
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper.A01(com.oculus.appmanager.info.ApkUpdateInfo):void");
    }

    @Inject
    public InstallerServiceDownloadHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mInstallerFileUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4O);
        this.mOculusFileDownloader = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0D);
        this.mInstallerEventEmitter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4Z);
        this.mInstallerCleanUpHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A08);
        this.mInstallerFailureManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3m);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public final boolean A02(ApkUpdateInfo apkUpdateInfo) {
        int iRemove;
        if (apkUpdateInfo.A01() == ApkUpdateInfoContract.UpdateState.DOWNLOADING) {
            if (C04780kz.A1Y(apkUpdateInfo.A00(), "download_id")) {
                long jA05 = C04790l0.A05(apkUpdateInfo.A00(), "download_id");
                OculusFileDownloader oculusFileDownloader = (OculusFileDownloader) this.mOculusFileDownloader.get();
                ThreadUtils.A01();
                C0LP.A03(OculusFileDownloader.TAG, Long.valueOf(jA05), "Download remove request: %d");
                synchronized (oculusFileDownloader.mExtrasLock) {
                    HashMap map = new HashMap(OculusFileDownloader.A02(oculusFileDownloader, jA05).mData);
                    String string = Boolean.toString(true);
                    if (string == null) {
                        map.remove(OculusFileDownloader.KEY_USER_CANCELLED);
                    } else {
                        map.put(OculusFileDownloader.KEY_USER_CANCELLED, string);
                    }
                    OculusFileDownloader.A03(oculusFileDownloader, new Extras(map), jA05);
                    iRemove = oculusFileDownloader.mDownloadManager.remove(jA05);
                    OculusFileDownloader.AnonymousClass1 anonymousClass1 = new Runnable() { // from class: com.oculus.appmanager.downloader.OculusFileDownloader.1
                        public final /* synthetic */ long val$downloadId;

                        public AnonymousClass1(long jA052) {
                            j = jA052;
                        }

                        @Override // java.lang.Runnable
                        public final void run() {
                            OculusFileDownloader.this.mDownloadManager.remove(j);
                        }
                    };
                    Handler handler = oculusFileDownloader.mHandler;
                    TimeUnit timeUnit = TimeUnit.SECONDS;
                    handler.postDelayed(anonymousClass1, timeUnit.toMillis(1L));
                    oculusFileDownloader.mHandler.postDelayed(anonymousClass1, timeUnit.toMillis(5L));
                }
                return iRemove > 0;
            }
            C0LP.A0H(TAG, "Attempting to cancel downloading update, but found no download id");
            C04780kz.A0Y(this.mErrorReporter).A6Q(SOFT_ERROR_CANCEL_DOWNLOADING_NO_ID, "Attempting to cancel downloading update, but found no download id");
            ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
            updateExtrasEditorA0H.A01(ApkUpdateInfoContract.EXTRA_FAILED_DESCR, "Attempting to cancel downloading update, but found no download id");
            updateExtrasEditorA0H.A03();
            InstallerAnalytics installerAnalyticsA0J = C04790l0.A0J(this.mInstallerAnalytics);
            C04780kz.A0b(apkUpdateInfo, installerAnalyticsA0J, C04780kz.A0e(installerAnalyticsA0J.mEventManager), InstallerAnalytics.EVENT_CANCEL_FAILED).A4F();
        }
        return false;
    }
}
