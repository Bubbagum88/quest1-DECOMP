package X;

import android.os.Debug;
import android.os.SystemClock;
import java.lang.reflect.Array;

/* renamed from: X.2Tp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48382Tp extends C2U5 implements C2U4 {
    public long[][] A00;
    public final C48402Ts A01;

    public C48382Tp() {
        C48402Ts c48402Ts = C48402Ts.A0C;
        if (c48402Ts == null) {
            c48402Ts = new C48402Ts();
            C48402Ts.A0C = c48402Ts;
        }
        this.A01 = c48402Ts;
        this.A00 = (long[][]) Array.newInstance((Class<?>) Long.TYPE, 0, 0);
    }

    @Override // X.C2U4
    public final void A2T(C2Tt c2Tt) {
        C48402Ts c48402Ts = this.A01;
        if (c48402Ts != null) {
            try {
                long jUptimeMillis = SystemClock.uptimeMillis();
                String runtimeStat = Debug.getRuntimeStat("art.gc.gc-count");
                long j = runtimeStat == null ? 0L : Long.parseLong(runtimeStat);
                String runtimeStat2 = Debug.getRuntimeStat("art.gc.gc-time");
                long j2 = runtimeStat2 == null ? 0L : Long.parseLong(runtimeStat2);
                String runtimeStat3 = Debug.getRuntimeStat("art.gc.blocking-gc-count");
                long j3 = runtimeStat3 == null ? 0L : Long.parseLong(runtimeStat3);
                String runtimeStat4 = Debug.getRuntimeStat("art.gc.blocking-gc-time");
                long j4 = runtimeStat4 == null ? 0L : Long.parseLong(runtimeStat4);
                String runtimeStat5 = Debug.getRuntimeStat("art.gc.bytes-allocated");
                long j5 = runtimeStat5 == null ? 0L : Long.parseLong(runtimeStat5);
                String runtimeStat6 = Debug.getRuntimeStat("art.gc.bytes-freed");
                long j6 = runtimeStat6 == null ? 0L : Long.parseLong(runtimeStat6);
                long j7 = c48402Ts.A06;
                if (j7 > 0) {
                    c48402Ts.A09 = j - c48402Ts.A04;
                    c48402Ts.A0A = j2 - c48402Ts.A05;
                    c48402Ts.A07 = j3 - c48402Ts.A01;
                    c48402Ts.A08 = j4 - c48402Ts.A02;
                    c48402Ts.A0B = jUptimeMillis - j7;
                }
                c48402Ts.A04 = j;
                c48402Ts.A05 = j2;
                c48402Ts.A01 = j3;
                c48402Ts.A02 = j4;
                c48402Ts.A00 = j5;
                c48402Ts.A03 = j6;
                c48402Ts.A06 = jUptimeMillis;
            } catch (Throwable unused) {
            }
            c2Tt.A03 = c48402Ts.A09;
            c2Tt.A05 = c48402Ts.A0A;
            c2Tt.A00 = c48402Ts.A07;
            c2Tt.A01 = c48402Ts.A08;
            c2Tt.A04 = c48402Ts.A0B;
        }
    }

    @Override // X.C2U4
    public final void ANm() {
    }
}
