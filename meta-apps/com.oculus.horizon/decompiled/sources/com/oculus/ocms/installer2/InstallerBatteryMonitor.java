package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass086;
import kotlin.InterfaceC06570lz;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH\u0007J\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\u000f\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerBatteryMonitor;", "", "()V", "TAG", "", "batteryChangedReceiver", "Lcom/facebook/secure/receiver/DynamicSecureBroadcastReceiver;", "installerPaused", "", "getCurrentBatteryStatus", "Lcom/oculus/ocms/installer2/BatteryStatus;", "context", "Landroid/content/Context;", "registerLowBatteryHandler", "", "unregisterLowBatteryHandler", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class InstallerBatteryMonitor {

    @NotNull
    public static final String TAG = "InstallerBatteryMonitor";
    public static boolean installerPaused;

    @NotNull
    public static final InstallerBatteryMonitor INSTANCE = new InstallerBatteryMonitor();

    @NotNull
    public static final AnonymousClass086 batteryChangedReceiver = new AnonymousClass086(new InterfaceC06570lz() { // from class: com.oculus.ocms.installer2.InstallerBatteryMonitor$batteryChangedReceiver$1
        /* JADX WARN: Removed duplicated region for block: B:8:0x002c  */
        @Override // kotlin.InterfaceC06570lz
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onReceive(@org.jetbrains.annotations.NotNull android.content.Context r16, @org.jetbrains.annotations.NotNull android.content.Intent r17, @org.jetbrains.annotations.NotNull kotlin.InterfaceC06560ly r18) {
            /*
                r15 = this;
                r0 = 0
                r7 = r16
                kotlin.C03900dT.A01(r0, r7)
                r14 = 1
                r5 = r17
                kotlin.C03900dT.A01(r14, r5)
                r4 = 2
                r1 = r18
                kotlin.C03900dT.A01(r4, r1)
                com.oculus.ocms.configuration.AppConfig r1 = com.oculus.ocms.configuration.AppConfig.INSTANCE
                boolean r1 = r1.A03(r7)
                if (r1 == 0) goto Lb6
                r2 = -1
                java.lang.String r1 = "level"
                int r3 = r5.getIntExtra(r1, r2)
                java.lang.String r1 = "plugged"
                int r2 = r5.getIntExtra(r1, r2)
                if (r2 == r14) goto L2c
                r1 = 0
                if (r2 != r4) goto L2d
            L2c:
                r1 = 1
            L2d:
                com.oculus.ocms.installer2.BatteryStatus r2 = new com.oculus.ocms.installer2.BatteryStatus
                r2.<init>(r1, r3)
                com.oculus.ocms.installer2.InstallerBatteryMonitor r5 = com.oculus.ocms.installer2.InstallerBatteryMonitor.INSTANCE
                monitor-enter(r5)
                int r3 = r2.level     // Catch: java.lang.Throwable -> Lb3
                r1 = 15
                if (r3 >= r1) goto L80
                boolean r1 = r2.isCharging     // Catch: java.lang.Throwable -> Lb3
                if (r1 != 0) goto L80
                com.oculus.ocms.eventhub.EventHub$Companion r1 = com.oculus.ocms.eventhub.EventHub.Companion     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.eventhub.EventHub r1 = r1.A00(r7)     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.eventhub.db_schema.EventType r10 = com.oculus.ocms.eventhub.db_schema.EventType.BATTERY_MONITOR_LOW_BATTERY_EVENT     // Catch: java.lang.Throwable -> Lb3
                r11 = 0
                long r12 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.eventhub.events.DeviceEvent r9 = new com.oculus.ocms.eventhub.events.DeviceEvent     // Catch: java.lang.Throwable -> Lb3
                r9.<init>(r10, r11, r12, r14)     // Catch: java.lang.Throwable -> Lb3
                r1.A00(r9)     // Catch: java.lang.Throwable -> Lb3
                X.0E3 r3 = kotlin.C0E3.A00     // Catch: java.lang.Throwable -> Lb3
                java.lang.String r2 = "InstallerBatteryMonitor"
                java.lang.String r1 = kotlin.C08530qc.A0g()     // Catch: java.lang.Throwable -> Lb3
                kotlin.C03900dT.A03(r1)     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.InstallerRequestData$PauseRequestData r9 = new com.oculus.ocms.installer2.InstallerRequestData$PauseRequestData     // Catch: java.lang.Throwable -> Lb3
                r9.<init>(r11, r2, r1, r3)     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.Installer$Companion r1 = com.oculus.ocms.installer2.Installer.Companion     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.Installer r8 = r1.A00(r7)     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.common.StopReason r10 = com.oculus.ocms.installer2.common.StopReason.BatteryReserve     // Catch: java.lang.Throwable -> Lb3
                kotlin.C03900dT.A01(r0, r7)     // Catch: java.lang.Throwable -> Lb3
                kotlin.C03900dT.A01(r4, r10)     // Catch: java.lang.Throwable -> Lb3
                X.1zH r1 = r8.installRequestHandler     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.Installer$pauseAll$1 r6 = new com.oculus.ocms.installer2.Installer$pauseAll$1     // Catch: java.lang.Throwable -> Lb3
                r6.<init>(r7, r8, r9, r10, r11)     // Catch: java.lang.Throwable -> Lb3
                r0 = 3
                kotlin.C26F.A01(r11, r6, r1, r0)     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.InstallerBatteryMonitor.installerPaused = r14     // Catch: java.lang.Throwable -> Lb3
                goto Lb1
            L80:
                boolean r1 = com.oculus.ocms.installer2.InstallerBatteryMonitor.installerPaused     // Catch: java.lang.Throwable -> Lb3
                if (r1 == 0) goto Lb1
                com.oculus.ocms.eventhub.EventHub$Companion r1 = com.oculus.ocms.eventhub.EventHub.Companion     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.eventhub.EventHub r1 = r1.A00(r7)     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.eventhub.db_schema.EventType r10 = com.oculus.ocms.eventhub.db_schema.EventType.BATTERY_MONITOR_POWER_RESTORED_EVENT     // Catch: java.lang.Throwable -> Lb3
                r11 = 0
                long r12 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.eventhub.events.DeviceEvent r9 = new com.oculus.ocms.eventhub.events.DeviceEvent     // Catch: java.lang.Throwable -> Lb3
                r9.<init>(r10, r11, r12, r14)     // Catch: java.lang.Throwable -> Lb3
                r1.A00(r9)     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.Installer$Companion r1 = com.oculus.ocms.installer2.Installer.Companion     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.Installer r3 = r1.A00(r7)     // Catch: java.lang.Throwable -> Lb3
                r2.toString()     // Catch: java.lang.Throwable -> Lb3
                kotlin.C03900dT.A01(r0, r7)     // Catch: java.lang.Throwable -> Lb3
                X.1zH r2 = r3.installRequestHandler     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.Installer$resumeAll$1 r1 = new com.oculus.ocms.installer2.Installer$resumeAll$1     // Catch: java.lang.Throwable -> Lb3
                r1.<init>(r7, r3, r11, r14)     // Catch: java.lang.Throwable -> Lb3
                kotlin.C26F.A02(r1, r2)     // Catch: java.lang.Throwable -> Lb3
                com.oculus.ocms.installer2.InstallerBatteryMonitor.installerPaused = r0     // Catch: java.lang.Throwable -> Lb3
            Lb1:
                monitor-exit(r5)
                return
            Lb3:
                r0 = move-exception
                monitor-exit(r5)
                throw r0
            Lb6:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.InstallerBatteryMonitor$batteryChangedReceiver$1.onReceive(android.content.Context, android.content.Intent, X.0ly):void");
        }
    }, "android.intent.action.BATTERY_CHANGED");
}
