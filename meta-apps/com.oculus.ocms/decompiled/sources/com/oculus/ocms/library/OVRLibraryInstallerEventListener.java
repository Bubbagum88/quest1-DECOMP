package com.oculus.ocms.library;

import android.app.Application;
import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.text.TextUtils;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.InstallerUpdateResult;
import com.oculus.appmanager.installer.events.DownloadProgressResponse;
import com.oculus.appmanager.installer.events.DownloadQueuedResponse;
import com.oculus.appmanager.installer.events.DownloadResponse;
import com.oculus.appmanager.installer.events.DownloadingResponse;
import com.oculus.appmanager.installer.events.InstallResponse;
import com.oculus.appmanager.installer.events.InstallerEventBus;
import com.oculus.common.init.INeedInit;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.library.model.InstallerUpdateCallbackReceiver;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.defaultapps.DefaultAppsSetupManager;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.squareup.otto.Subscribe;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class OVRLibraryInstallerEventListener implements INeedInit {
    public static final String TAG = "OVRLibraryInstallerEventListener";
    public static volatile OVRLibraryInstallerEventListener _UL__ULSEP_com_oculus_ocms_library_OVRLibraryInstallerEventListener_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<DefaultAppsSetupManager> mDefaultAppsSetupManager;
    public Handler mHandler;
    public HandlerThread mHandlerThread;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() throws Throwable {
        HandlerThread handlerThread = new HandlerThread("InstEventBroadcaster");
        this.mHandlerThread = handlerThread;
        handlerThread.start();
        this.mHandler = new Handler(this.mHandlerThread.getLooper());
        InstallerEventBus.A00().A02(this);
    }

    @Subscribe
    public void onDownloadProgress(DownloadProgressResponse downloadProgressResponse) {
        C0LP.A0A(downloadProgressResponse.installIdentifier, Long.valueOf(downloadProgressResponse.downloadingBytes), Long.valueOf(downloadProgressResponse.totalBytes), TAG, "Download progress for %s: %d/%d");
        String str = downloadProgressResponse.installIdentifier;
        long j = downloadProgressResponse.totalBytes;
        long j2 = downloadProgressResponse.downloadingBytes;
        A00(new InstallerUpdateResult(InstallerUpdateResult.AppStatus.DOWNLOADING, str, System.currentTimeMillis(), j, j2));
    }

    @Subscribe
    public void onDownloadQueued(DownloadQueuedResponse downloadQueuedResponse) {
        A00(new InstallerUpdateResult(InstallerUpdateResult.AppStatus.DOWNLOAD_QUEUED, downloadQueuedResponse.installIdentifier, System.currentTimeMillis(), -1L, -1L));
    }

    @Subscribe
    public void onDownloadResponse(DownloadResponse downloadResponse) {
        String str = TAG;
        C0LP.A0C(downloadResponse.installIdentifier, downloadResponse.isSuccess ? "success" : "failed", str, "Download completed for %s: %s");
        if (downloadResponse.isSuccess) {
            A00(new InstallerUpdateResult(InstallerUpdateResult.AppStatus.INSTALLING, downloadResponse.installIdentifier, System.currentTimeMillis(), -1L, -1L));
        } else {
            InstallerResult installerResult = downloadResponse.installerResult;
            Integer numValueOf = Integer.valueOf(downloadResponse.errorCode);
            Bundle bundleA05 = AnonymousClass000.A05();
            bundleA05.putParcelable(InstallerCallbackReceiver.EXTRA_RESULT, installerResult);
            if (numValueOf != null) {
                bundleA05.putInt(OVRLibrary.EXTRA_ERROR_CODE, numValueOf.intValue());
            }
            this.mHandler.post(new $$Lambda$OVRLibraryInstallerEventListener$dFeL_ekXjiYZ73RJrlQ6mN_qnU(bundleA05, this));
        }
        ApkUpdateInfo apkUpdateInfoA07 = C04780kz.A0U(this.mInfoUtils).A07(downloadResponse.updateId, true);
        if (apkUpdateInfoA07 == null || !apkUpdateInfoA07.updateType.isApk()) {
            return;
        }
        InstallerResult installerResult2 = downloadResponse.installerResult;
        InstallerResultError installerResultError = installerResult2.error;
        int i = installerResultError == null ? -2 : installerResultError.code;
        String str2 = installerResult2.installIdentifier;
        long j = installerResult2.timestampMs;
        if (TextUtils.isEmpty(str2)) {
            throw AnonymousClass000.A0G("install cannot be null/empty");
        }
        Uri uriBuild = C04780kz.A0D().path(OCMSLibraryContract.DOWNLOAD_PATH).appendPath(str2).appendPath(Integer.toString(i)).appendPath(Long.toString(j)).build();
        C04780kz.A0B(this.mContext).getContentResolver().notifyChange(uriBuild, null);
        C0LP.A0D(uriBuild, str, "notifying: %s");
    }

    @Subscribe
    public void onDownloadingResponse(DownloadingResponse downloadingResponse) {
        A00(new InstallerUpdateResult(InstallerUpdateResult.AppStatus.DOWNLOADING, downloadingResponse.installIdentifier, System.currentTimeMillis(), -1L, 0L));
    }

    @Subscribe
    public void onInstallResponse(InstallResponse installResponse) {
        ApkUpdateInfo apkUpdateInfoA07 = C04780kz.A0U(this.mInfoUtils).A07(installResponse.updateId, true);
        if (apkUpdateInfoA07 == null || !apkUpdateInfoA07.updateType.isApk()) {
            return;
        }
        InstallerResult installerResult = installResponse.installerResult;
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putParcelable(InstallerCallbackReceiver.EXTRA_RESULT, installerResult);
        this.mHandler.post(new $$Lambda$OVRLibraryInstallerEventListener$dFeL_ekXjiYZ73RJrlQ6mN_qnU(bundleA05, this));
        InstallerResult installerResult2 = installResponse.installerResult;
        InstallerResultError installerResultError = installerResult2.error;
        int i = installerResultError == null ? -2 : installerResultError.code;
        String str = installerResult2.installIdentifier;
        long j = installerResult2.timestampMs;
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0G("identifier cannot be null/empty");
        }
        Uri uriBuild = C04780kz.A0D().path("install").appendPath(str).appendPath(Integer.toString(i)).appendPath(Long.toString(j)).build();
        C04780kz.A0B(this.mContext).getContentResolver().notifyChange(uriBuild, null);
        C0LP.A0D(uriBuild, TAG, "notifying: %s");
    }

    @Inject
    public OVRLibraryInstallerEventListener(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mDefaultAppsSetupManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1c);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    private void A00(InstallerUpdateResult installerUpdateResult) {
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putParcelable(InstallerUpdateCallbackReceiver.EXTRA_RESULT, installerUpdateResult);
        this.mHandler.post(new $$Lambda$OVRLibraryInstallerEventListener$dFeL_ekXjiYZ73RJrlQ6mN_qnU(bundleA05, this));
    }
}
