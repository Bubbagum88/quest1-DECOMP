package com.oculus.appmanager.installer.notification;

import android.app.Notification;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Intent;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import com.google.common.collect.HashBiMap;
import com.oculus.appmanager.installer.notification.InstallerNotificationManager;
import com.oculus.appmanager.installer.notification.MC;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.util.device.DeviceUtils;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0kA;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class InstallerNotificationService extends Service {
    public static final int FOREGROUND_PROGRESS_NOTIF_ID = -87117812;
    public static final int INVALID_NOTIFICATION_ID = -1;
    public static final int NEW_DOWNLOADS_FIRST_ID = 20000;
    public static final String TAG = "com.oculus.appmanager.installer.notification.InstallerNotificationService";
    public static final String VR_NOTIFICATION_TAG = "vr_notification";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public DeviceUtils mDeviceUtils;
    public Handler mHandler;
    public HandlerThread mHandlerThread;

    @Nullable
    public NotificationManager mNotificationManager;

    @Nullable
    public OVRLibrary mOVRLibrary;
    public final AtomicInteger mNextNewDownloadsID = new AtomicInteger(20000);
    public final C0kA<String, Integer> mPackageNamesToNotifIDs = new HashBiMap();
    public final InstallerNotificationManager mInstallerNotificationManager = (InstallerNotificationManager) C02660Uo.A00(C0xV.A4D);
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    @Override // android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        return null;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0025  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0100 A[PHI: r6 r7
  0x0100: PHI (r6v6 com.oculus.appmanager.installer.notification.InstallerNotificationManager$InstallState) = 
  (r6v2 com.oculus.appmanager.installer.notification.InstallerNotificationManager$InstallState)
  (r6v7 com.oculus.appmanager.installer.notification.InstallerNotificationManager$InstallState)
 binds: [B:48:0x00f3, B:32:0x0086] A[DONT_GENERATE, DONT_INLINE]
  0x0100: PHI (r7v1 java.lang.String) = (r7v0 java.lang.String), (r7v2 java.lang.String) binds: [B:48:0x00f3, B:32:0x0086] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0145  */
    @Override // android.app.Service
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int onStartCommand(android.content.Intent r10, int r11, int r12) {
        /*
            Method dump skipped, instructions count: 372
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.notification.InstallerNotificationService.onStartCommand(android.content.Intent, int, int):int");
    }

    public final /* synthetic */ void A00(final InstallerNotificationManager.InstallState installState, App app) {
        final String str = app.packageName;
        this.mInstallerNotificationManager.A04(installState, str, new Consumer() { // from class: com.oculus.appmanager.installer.notification.-$$Lambda$InstallerNotificationService$jY2KW7_32iDbPkDrD7ZgHiQFHP8
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                int iIntValue;
                InstallerNotificationService installerNotificationService = this;
                String str2 = str;
                InstallerNotificationManager.InstallState installState2 = installState;
                Notification notification = (Notification) obj;
                if (C04780kz.A0N(installerNotificationService.mMobileConfig).A2e(MC.oculus_mobile_core.downloads_manager) || !installerNotificationService.mDeviceUtils.A05()) {
                    Integer numValueOf = installerNotificationService.mPackageNamesToNotifIDs.get(str2);
                    if (numValueOf == null) {
                        if (installState2 == InstallerNotificationManager.InstallState.DOWNLOAD_FAIL || installState2 == InstallerNotificationManager.InstallState.INSTALL_FAIL || installState2 == InstallerNotificationManager.InstallState.COMPLETED || installState2 == InstallerNotificationManager.InstallState.CANCELED) {
                            return;
                        }
                        numValueOf = Integer.valueOf(installerNotificationService.mNextNewDownloadsID.incrementAndGet());
                        installerNotificationService.mPackageNamesToNotifIDs.put(str2, numValueOf);
                    }
                    iIntValue = numValueOf.intValue();
                    if (iIntValue == -1) {
                        return;
                    }
                } else {
                    iIntValue = InstallerNotificationService.FOREGROUND_PROGRESS_NOTIF_ID;
                }
                if (notification != null) {
                    if (!installerNotificationService.mDeviceUtils.A05()) {
                        if (installState2 != InstallerNotificationManager.InstallState.DOWNLOAD_FAIL && installState2 != InstallerNotificationManager.InstallState.INSTALL_FAIL && installState2 != InstallerNotificationManager.InstallState.COMPLETED && installState2 != InstallerNotificationManager.InstallState.CANCELED) {
                            installerNotificationService.startForeground(iIntValue, notification);
                            return;
                        }
                        installerNotificationService.stopForeground(true);
                    }
                    installerNotificationService.mNotificationManager.notify(null, iIntValue, notification);
                }
            }
        });
        if (installState == InstallerNotificationManager.InstallState.DOWNLOAD_FAIL || installState == InstallerNotificationManager.InstallState.INSTALL_FAIL || installState == InstallerNotificationManager.InstallState.COMPLETED || installState == InstallerNotificationManager.InstallState.CANCELED) {
            InstallerNotificationManager installerNotificationManager = this.mInstallerNotificationManager;
            C0LP.A0D(str, InstallerNotificationManager.TAG, "Download for package %s terminated");
            installerNotificationManager.mOriginalPostTimes.remove(str);
            installerNotificationManager.mNotificationIcons.remove(str);
        }
        if (installState == InstallerNotificationManager.InstallState.COMPLETED) {
            this.mPackageNamesToNotifIDs.remove(str);
        }
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mNotificationManager = (NotificationManager) C01750Nw.A01(this, null, C0xV.A0w);
        this.mDeviceUtils = (DeviceUtils) C01750Nw.A01(this, null, C0xV.A2D);
        this.mOVRLibrary = (OVRLibrary) C01750Nw.A01(this, null, C0xV.A35);
        HandlerThread handlerThread = new HandlerThread("InstallerNotificationManager");
        this.mHandlerThread = handlerThread;
        handlerThread.start();
        this.mHandler = new Handler(this.mHandlerThread.getLooper());
    }
}
