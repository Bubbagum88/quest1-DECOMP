package X;

import android.os.PowerManager;
import android.os.Process;
import android.os.SystemClock;
import com.facebook.acra.constants.ErrorReportingConstants;

/* renamed from: X.0gs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06580gs implements InterfaceC12510zB {
    public final PowerManager A00;
    public volatile boolean A01 = false;

    @Override // X.InterfaceC12510zB
    public final String A2y() {
        return "cpu_stats";
    }

    @Override // X.InterfaceC12510zB
    public final int A2z() {
        return 9;
    }

    @Override // X.InterfaceC12510zB
    public final /* bridge */ /* synthetic */ void A1n(RunnableC12570zH runnableC12570zH, Object obj, Object obj2) {
        C06970ie c06970ie = (C06970ie) obj;
        C06970ie c06970ie2 = (C06970ie) obj2;
        if (c06970ie == null || c06970ie2 == null) {
            return;
        }
        C0Qu A0M = C0S9.A0M(runnableC12570zH.A0F, runnableC12570zH);
        C0Qu.A00(A0M, Integer.valueOf(c06970ie.A00), "start_pri");
        C0Qu A0M2 = C0S9.A0M(A0M, runnableC12570zH);
        C0Qu.A00(A0M2, Integer.valueOf(c06970ie2.A00), "stop_pri");
        C0Qu A0M3 = C0S9.A0M(A0M2, runnableC12570zH);
        C0Qu.A00(A0M3, String.valueOf(c06970ie2.A02 - c06970ie.A02), "ps_cpu_ms");
        if (c06970ie.A01 == c06970ie2.A01) {
            A0M3 = C0S9.A0M(A0M3, runnableC12570zH);
            C0Qu.A00(A0M3, Long.valueOf(c06970ie2.A03 - c06970ie.A03), "th_cpu_ms");
        }
        C0Qu.A00(C0S9.A0M(A0M3, runnableC12570zH), c06970ie.A04, "low_power_state");
    }

    @Override // X.InterfaceC12510zB
    public final boolean A3j(C09770ps c09770ps) {
        return C09650pf.A02;
    }

    @Override // X.InterfaceC12510zB
    public final /* bridge */ /* synthetic */ Object A6M() {
        C06970ie c06970ie = new C06970ie();
        c06970ie.A01 = Process.myTid();
        c06970ie.A02 = Process.getElapsedCpuTime();
        c06970ie.A03 = SystemClock.currentThreadTimeMillis();
        c06970ie.A00 = Process.getThreadPriority(c06970ie.A01);
        c06970ie.A04 = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
        PowerManager powerManager = this.A00;
        if (!this.A01) {
            try {
                c06970ie.A04 = powerManager.isPowerSaveMode() ? "true" : "false";
                return c06970ie;
            } catch (SecurityException unused) {
                this.A01 = true;
            }
        }
        return c06970ie;
    }

    @Override // X.InterfaceC12510zB
    public final /* bridge */ /* synthetic */ Object A6N() {
        C06970ie c06970ie = new C06970ie();
        int myTid = Process.myTid();
        c06970ie.A01 = myTid;
        c06970ie.A02 = 0L;
        c06970ie.A03 = 0L;
        c06970ie.A00 = Process.getThreadPriority(myTid);
        c06970ie.A04 = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
        return c06970ie;
    }

    public C06580gs(PowerManager powerManager) {
        this.A00 = powerManager;
    }

    @Override // X.InterfaceC12510zB
    public final Class A33() {
        return C06970ie.class;
    }

    @Override // X.InterfaceC12510zB
    public final Class A36() {
        return C06970ie.class;
    }
}
