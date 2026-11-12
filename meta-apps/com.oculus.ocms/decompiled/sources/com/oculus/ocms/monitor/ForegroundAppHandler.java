package com.oculus.ocms.monitor;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u000e2\u00020\u0001:\u0001\u000eB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\t\u001a\u00020\bJ\u0010\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0017R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/ocms/monitor/ForegroundAppHandler;", "Landroid/os/Handler;", "context", "Landroid/content/Context;", "looper", "Landroid/os/Looper;", "(Landroid/content/Context;Landroid/os/Looper;)V", "currentImmersiveAppName", "", "getCurrentImmersiveAppName", "handleMessage", "", "msg", "Landroid/os/Message;", "Companion", "fbandroid.java.com.oculus.ocms.monitor.monitor"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ForegroundAppHandler extends Handler {

    @NotNull
    public static final String TAG = "ForegroundAppHandler";

    @NotNull
    public final Context context;

    @NotNull
    public String currentImmersiveAppName;

    /* JADX WARN: Removed duplicated region for block: B:14:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x009d  */
    @Override // android.os.Handler
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void handleMessage(@org.jetbrains.annotations.NotNull android.os.Message r8) {
        /*
            r7 = this;
            r6 = 0
            kotlin.C0Z0.A06(r8, r6)
            int r0 = r8.what
            r2 = 1
            if (r0 != r2) goto L3e
            java.lang.Object r4 = r8.obj
            boolean r0 = r4 instanceof com.oculus.os.VrFocusManager.ImmersiveApp
            r3 = 0
            if (r0 == 0) goto L3f
            com.oculus.os.VrFocusManager$ImmersiveApp r4 = (com.oculus.os.VrFocusManager.ImmersiveApp) r4
            if (r4 == 0) goto L40
            java.lang.String r0 = r4.packageName
            if (r0 == 0) goto L3e
            java.lang.String r1 = r4.packageName
            java.lang.String r0 = r7.currentImmersiveAppName
            boolean r0 = kotlin.C0Z0.A0C(r1, r0)
            if (r0 != 0) goto L3e
        L22:
            java.lang.String r0 = r7.currentImmersiveAppName
            int r0 = r0.length()
            if (r0 <= 0) goto L49
            android.content.Context r0 = r7.context
            java.lang.String r1 = r7.currentImmersiveAppName
            kotlin.C0Z0.A06(r0, r6)
            kotlin.C0Z0.A06(r1, r2)
            java.util.Set r0 = com.oculus.ocms.monitor.ProcessMonitor.A00(r0, r6)
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto L49
        L3e:
            return
        L3f:
            r4 = r3
        L40:
            java.lang.String r0 = r7.currentImmersiveAppName
            int r0 = r0.length()
            if (r0 <= 0) goto L3e
            goto L22
        L49:
            android.content.Context r0 = r7.context
            kotlin.C0Z0.A06(r0, r6)
            com.oculus.ocms.configuration.AppConfig$cloudBackupOnCloseEnabled$1 r1 = new com.oculus.ocms.configuration.AppConfig$cloudBackupOnCloseEnabled$1
            r1.<init>(r0)
            java.lang.String r0 = "persist.ocms.cloudbackup.close"
            boolean r0 = com.oculus.ocms.configuration.AppConfig.A02(r0, r1)
            java.lang.String r5 = "ForegroundAppHandler"
            if (r0 == 0) goto L97
            java.lang.String r0 = r7.currentImmersiveAppName
            int r0 = r0.length()
            if (r0 <= 0) goto L97
            java.lang.String r2 = "Immersive app closed, calling Cloud Backup on ("
            java.lang.String r1 = r7.currentImmersiveAppName     // Catch: java.lang.Exception -> L89
            r0 = 41
            java.lang.String r0 = kotlin.AnonymousClass008.A07(r2, r1, r0)     // Catch: java.lang.Exception -> L89
            kotlin.C0LP.A0I(r5, r0)     // Catch: java.lang.Exception -> L89
            java.lang.String r0 = r7.currentImmersiveAppName     // Catch: java.lang.Exception -> L89
            java.util.List r2 = kotlin.C04790l0.A0w(r0)     // Catch: java.lang.Exception -> L89
            com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin r0 = com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin.ApplicationClose     // Catch: java.lang.Exception -> L89
            com.oculus.ocms.cloudbackup.model.BackupInput r1 = new com.oculus.ocms.cloudbackup.model.BackupInput     // Catch: java.lang.Exception -> L89
            r1.<init>(r0, r2, r6)     // Catch: java.lang.Exception -> L89
            android.content.Context r0 = r7.context     // Catch: java.lang.Exception -> L89
            com.oculus.ocms.cloudbackup.CloudBackupManager r0 = com.oculus.ocms.cloudbackup.CloudBackupManager.Companion.A00(r0)     // Catch: java.lang.Exception -> L89
            r0.A01(r1, r3)     // Catch: java.lang.Exception -> L89
            goto L97
        L89:
            r3 = move-exception
            java.lang.String r2 = "Unexpected exception when calling Cloud Backup on ("
            java.lang.String r1 = r7.currentImmersiveAppName
            r0 = 41
            java.lang.String r0 = kotlin.AnonymousClass008.A07(r2, r1, r0)
            kotlin.C0LP.A0M(r5, r0, r3)
        L97:
            if (r4 == 0) goto L9d
            java.lang.String r4 = r4.packageName
            if (r4 != 0) goto L9f
        L9d:
            java.lang.String r4 = ""
        L9f:
            java.lang.String r3 = "Changing in focus immersive app from ("
            java.lang.String r2 = r7.currentImmersiveAppName
            java.lang.String r1 = ") to ("
            r0 = 41
            java.lang.String r0 = kotlin.AnonymousClass008.A0E(r3, r2, r1, r4, r0)
            kotlin.C0LP.A0I(r5, r0)
            r7.currentImmersiveAppName = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.monitor.ForegroundAppHandler.handleMessage(android.os.Message):void");
    }

    public ForegroundAppHandler(@NotNull Context context, @NotNull Looper looper) {
        super(looper);
        this.context = context;
        this.currentImmersiveAppName = "";
    }
}
