package com.oculus.ocms.monitor;

import android.content.Context;
import android.os.HandlerThread;
import android.os.Looper;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.os.VrFocusManager;
import java.util.Set;
import kotlin.C0J1;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0010\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\tH\u0002J\u001c\u0010\r\u001a\u00020\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\t2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0011H\u0017J\b\u0010\u0012\u001a\u00020\u000eH\u0007R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcom/oculus/ocms/monitor/ForegroundAppListener;", "Lcom/oculus/os/VrFocusManager$VrTopActivityListener;", "focusManager", "Lcom/oculus/os/VrFocusManager;", "handler", "Lcom/oculus/ocms/monitor/ForegroundAppHandler;", "(Lcom/oculus/os/VrFocusManager;Lcom/oculus/ocms/monitor/ForegroundAppHandler;)V", "nonImmersiveAppList", "", "", "immersiveAppExcluded", "", "appName", "onTopActivityChanged", "", "topActivity", "immersiveApp", "Lcom/oculus/os/VrFocusManager$ImmersiveApp;", "register", "Companion", "fbandroid.java.com.oculus.ocms.monitor.monitor"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ForegroundAppListener implements VrFocusManager.VrTopActivityListener {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public static final int MSG_APP_CHANGE = 1;
    public static final long MSG_DELAY_MS = 1000;
    public static volatile ForegroundAppListener instance;

    @NotNull
    public final VrFocusManager focusManager;

    @NotNull
    public final ForegroundAppHandler handler;

    @NotNull
    public final Set<String> nonImmersiveAppList = C0J1.A01("com.oculus.shellenv", "com.oculus.os.vrusb");

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\t\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\u000bR\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/monitor/ForegroundAppListener$Companion;", "", "()V", "MSG_APP_CHANGE", "", "MSG_DELAY_MS", "", "instance", "Lcom/oculus/ocms/monitor/ForegroundAppListener;", "getInstance", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.monitor.monitor"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @NotNull
        public static final ForegroundAppListener A00(@NotNull Context context) {
            C0Z0.A06(context, 0);
            if (ForegroundAppListener.instance == null) {
                HandlerThread handlerThread = new HandlerThread("foreground_monitor");
                handlerThread.start();
                Looper looper = handlerThread.getLooper();
                C0Z0.A03(looper);
                ForegroundAppListener.instance = new ForegroundAppListener(new ForegroundAppHandler(context, looper), new VrFocusManager());
            }
            ForegroundAppListener foregroundAppListener = ForegroundAppListener.instance;
            if (foregroundAppListener != null) {
                return foregroundAppListener;
            }
            C0Z0.A0A("instance");
            throw null;
        }
    }

    public ForegroundAppListener(@NotNull ForegroundAppHandler foregroundAppHandler, @NotNull VrFocusManager vrFocusManager) {
        this.focusManager = vrFocusManager;
        this.handler = foregroundAppHandler;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0028  */
    @com.facebook.proguard.annotations.DoNotStrip
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onTopActivityChanged(@org.jetbrains.annotations.Nullable java.lang.String r5, @org.jetbrains.annotations.Nullable com.oculus.os.VrFocusManager.ImmersiveApp r6) {
        /*
            r4 = this;
            r2 = 1
            if (r6 == 0) goto L28
            java.lang.String r0 = r6.packageName
            if (r0 == 0) goto L28
            int r0 = r0.length()
            if (r0 == 0) goto L28
            java.lang.String r1 = r6.packageName
            kotlin.C0Z0.A02(r1)
            java.util.Set<java.lang.String> r0 = r4.nonImmersiveAppList
            boolean r0 = r0.contains(r1)
            if (r0 != 0) goto L28
        L1a:
            com.oculus.ocms.monitor.ForegroundAppHandler r0 = r4.handler
            android.os.Message r3 = android.os.Message.obtain(r0, r2, r6)
            com.oculus.ocms.monitor.ForegroundAppHandler r2 = r4.handler
            r0 = 1000(0x3e8, double:4.94E-321)
            r2.sendMessageDelayed(r3, r0)
            return
        L28:
            r6 = 0
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.monitor.ForegroundAppListener.onTopActivityChanged(java.lang.String, com.oculus.os.VrFocusManager$ImmersiveApp):void");
    }

    @DoNotStrip
    public final void register() {
        this.focusManager.registerVrTopActivityListener(this, this.handler);
    }
}
