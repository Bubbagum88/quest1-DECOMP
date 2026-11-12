package com.oculus.ocms.installer2;

import kotlin.C04950tQ;
import kotlin.InterfaceC04880pk;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH\u0007J\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\u000f\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerBatteryMonitor;", "", "()V", "TAG", "", "batteryChangedReceiver", "Lcom/facebook/secure/receiver/DynamicSecureBroadcastReceiver;", "installerPaused", "", "getCurrentBatteryStatus", "Lcom/oculus/ocms/installer2/BatteryStatus;", "context", "Landroid/content/Context;", "registerLowBatteryHandler", "", "unregisterLowBatteryHandler", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class InstallerBatteryMonitor {

    @NotNull
    public static final String TAG = "InstallerBatteryMonitor";
    public static boolean installerPaused;

    @NotNull
    public static final InstallerBatteryMonitor INSTANCE = new InstallerBatteryMonitor();

    @NotNull
    public static final C04950tQ batteryChangedReceiver = new C04950tQ(new InterfaceC04880pk() { // from class: com.oculus.ocms.installer2.InstallerBatteryMonitor$batteryChangedReceiver$1
        /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
        @Override // kotlin.InterfaceC04880pk
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onReceive(@org.jetbrains.annotations.NotNull android.content.Context r14, @org.jetbrains.annotations.NotNull android.content.Intent r15, @org.jetbrains.annotations.NotNull kotlin.InterfaceC04870pf r16) {
            /*
                r13 = this;
                r7 = 0
                r8 = r14
                boolean r3 = kotlin.C04790l0.A1P(r14, r15)
                r4 = 2
                r0 = r16
                kotlin.C0Z0.A06(r0, r4)
                com.oculus.ocms.configuration.AppConfig r0 = com.oculus.ocms.configuration.AppConfig.INSTANCE
                boolean r0 = r0.A04(r14)
                if (r0 == 0) goto L8a
                r1 = -1
                java.lang.String r0 = "level"
                int r2 = r15.getIntExtra(r0, r1)
                java.lang.String r0 = "plugged"
                int r1 = r15.getIntExtra(r0, r1)
                if (r1 == r3) goto L26
                r0 = 0
                if (r1 != r4) goto L27
            L26:
                r0 = 1
            L27:
                com.oculus.ocms.installer2.BatteryStatus r6 = new com.oculus.ocms.installer2.BatteryStatus
                r6.<init>(r0, r2)
                com.oculus.ocms.installer2.InstallerBatteryMonitor r5 = com.oculus.ocms.installer2.InstallerBatteryMonitor.INSTANCE
                monitor-enter(r5)
                int r1 = r6.level     // Catch: java.lang.Throwable -> L87
                r0 = 15
                if (r1 >= r0) goto L69
                boolean r0 = r6.isCharging     // Catch: java.lang.Throwable -> L87
                if (r0 != 0) goto L69
                com.oculus.ocms.eventhub.EventHub$Companion r0 = com.oculus.ocms.eventhub.EventHub.Companion     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.eventhub.EventHub r1 = r0.A00(r14)     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.eventhub.db_schema.EventType r0 = com.oculus.ocms.eventhub.db_schema.EventType.BATTERY_MONITOR_LOW_BATTERY_EVENT     // Catch: java.lang.Throwable -> L87
                r12 = 0
                kotlin.C04790l0.A1C(r1, r0)     // Catch: java.lang.Throwable -> L87
                X.0J7 r2 = kotlin.C0J7.A00     // Catch: java.lang.Throwable -> L87
                java.lang.String r1 = "InstallerBatteryMonitor"
                java.lang.String r0 = kotlin.C1Rv.A01()     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.installer2.InstallerRequestData$PauseRequestData r10 = new com.oculus.ocms.installer2.InstallerRequestData$PauseRequestData     // Catch: java.lang.Throwable -> L87
                r10.<init>(r12, r1, r0, r2)     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.installer2.Installer r9 = kotlin.C04790l0.A0X(r14)     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.installer2.common.StopReason r11 = com.oculus.ocms.installer2.common.StopReason.BatteryReserve     // Catch: java.lang.Throwable -> L87
                kotlin.C0Z0.A06(r11, r4)     // Catch: java.lang.Throwable -> L87
                X.1SU r1 = r9.installRequestHandler     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.installer2.Installer$pauseAll$1 r7 = new com.oculus.ocms.installer2.Installer$pauseAll$1     // Catch: java.lang.Throwable -> L87
                r7.<init>(r8, r9, r10, r11, r12)     // Catch: java.lang.Throwable -> L87
                r0 = 3
                kotlin.C05901av.A01(r12, r7, r1, r0)     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.installer2.InstallerBatteryMonitor.installerPaused = r3     // Catch: java.lang.Throwable -> L87
                goto L85
            L69:
                boolean r0 = com.oculus.ocms.installer2.InstallerBatteryMonitor.installerPaused     // Catch: java.lang.Throwable -> L87
                if (r0 == 0) goto L85
                com.oculus.ocms.eventhub.EventHub$Companion r0 = com.oculus.ocms.eventhub.EventHub.Companion     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.eventhub.EventHub r2 = r0.A00(r14)     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.eventhub.db_schema.EventType r1 = com.oculus.ocms.eventhub.db_schema.EventType.BATTERY_MONITOR_POWER_RESTORED_EVENT     // Catch: java.lang.Throwable -> L87
                kotlin.C04790l0.A1C(r2, r1)     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.installer2.Installer r1 = kotlin.C04790l0.A0X(r14)     // Catch: java.lang.Throwable -> L87
                java.lang.String r0 = r6.toString()     // Catch: java.lang.Throwable -> L87
                r1.A09(r14, r0, r3)     // Catch: java.lang.Throwable -> L87
                com.oculus.ocms.installer2.InstallerBatteryMonitor.installerPaused = r7     // Catch: java.lang.Throwable -> L87
            L85:
                monitor-exit(r5)
                return
            L87:
                r0 = move-exception
                monitor-exit(r5)
                throw r0
            L8a:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.InstallerBatteryMonitor$batteryChangedReceiver$1.onReceive(android.content.Context, android.content.Intent, X.0pf):void");
        }
    }, "android.intent.action.BATTERY_CHANGED");
}
