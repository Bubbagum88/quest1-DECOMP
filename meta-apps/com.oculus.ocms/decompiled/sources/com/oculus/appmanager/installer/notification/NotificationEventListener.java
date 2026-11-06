package com.oculus.appmanager.installer.notification;

import com.facebook.ultralight.Dependencies;
import com.oculus.appmanager.installer.events.DownloadProgressUnitResponse;
import com.oculus.appmanager.installer.events.DownloadResponse;
import com.oculus.appmanager.installer.events.InstallResponse;
import com.oculus.appmanager.installer.events.InstallerEventBus;
import com.oculus.appmanager.installer.notification.contract.InstallerNotificationsContract;
import com.oculus.common.init.INeedInit;
import com.oculus.downloader.progress.model.DownloadProgressItem;
import com.oculus.downloader.progress.model.DownloadProgressUnit;
import com.oculus.executors.OculusThreadExecutor;
import com.squareup.otto.Subscribe;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashSet;
import javax.inject.Inject;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class NotificationEventListener implements INeedInit {
    public C0NL _UL_mInjectionContext;
    public final InstallerNotificationsContract mInstallerNotificationsContract;
    public final NotificationEligibility mNotificationEligibility;

    @Inject
    public NotificationEventListener(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInstallerNotificationsContract = (InstallerNotificationsContract) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A28);
        this.mNotificationEligibility = (NotificationEligibility) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A3P);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() throws Throwable {
        InstallerEventBus.A00().A02(this);
    }

    @Subscribe
    public void onDownloadProgressUnitResponse(final DownloadProgressUnitResponse downloadProgressUnitResponse) {
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.installer.notification.NotificationEventListener.2
            @Override // java.lang.Runnable
            public final void run() {
                long j;
                String str;
                NotificationEventListener notificationEventListener = this;
                DownloadProgressUnitResponse downloadProgressUnitResponse2 = downloadProgressUnitResponse;
                DownloadProgressUnit downloadProgressUnit = downloadProgressUnitResponse2.mDownloadProgressUnit;
                LinkedHashSet linkedHashSet = new LinkedHashSet();
                linkedHashSet.add(downloadProgressUnit.A02());
                linkedHashSet.add(downloadProgressUnit.A03());
                linkedHashSet.addAll(downloadProgressUnit.A04() == null ? Collections.EMPTY_SET : downloadProgressUnit.A04().values());
                linkedHashSet.remove(null);
                Iterator it = linkedHashSet.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        j = -1;
                        break;
                    }
                    DownloadProgressItem downloadProgressItem = (DownloadProgressItem) it.next();
                    if (downloadProgressItem != null) {
                        j = downloadProgressItem.mUpdateId;
                        break;
                    }
                }
                if (notificationEventListener.mNotificationEligibility.A00(j)) {
                    InstallerNotificationsContract installerNotificationsContract = notificationEventListener.mInstallerNotificationsContract;
                    DownloadProgressUnit downloadProgressUnit2 = downloadProgressUnitResponse2.mDownloadProgressUnit;
                    synchronized (downloadProgressUnit2) {
                        str = downloadProgressUnit2.mPackageName;
                    }
                    InstallerNotificationsContract.A01(installerNotificationsContract, "update_progress", str, false);
                }
            }
        });
    }

    @Subscribe
    public void onDownloadResponse(final DownloadResponse downloadResponse) {
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.installer.notification.NotificationEventListener.1
            @Override // java.lang.Runnable
            public final void run() {
                NotificationEventListener notificationEventListener = this;
                DownloadResponse downloadResponse2 = downloadResponse;
                if (notificationEventListener.mNotificationEligibility.A00(downloadResponse2.updateId)) {
                    boolean z = downloadResponse2.isSuccess;
                    InstallerNotificationsContract.A01(notificationEventListener.mInstallerNotificationsContract, z ? "installing" : "failed_download", downloadResponse2.installIdentifier, downloadResponse2.isUpdate);
                }
            }
        });
    }

    @Subscribe
    public void onInstallResponse(final InstallResponse installResponse) {
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.installer.notification.NotificationEventListener.3
            @Override // java.lang.Runnable
            public final void run() {
                NotificationEventListener notificationEventListener = this;
                InstallResponse installResponse2 = installResponse;
                if (notificationEventListener.mNotificationEligibility.A00(installResponse2.updateId)) {
                    boolean z = installResponse2.isSuccess;
                    InstallerNotificationsContract.A01(notificationEventListener.mInstallerNotificationsContract, z ? "completed" : "failed_install", installResponse2.installIdentifier, installResponse2.isUpdate);
                }
            }
        });
    }
}
