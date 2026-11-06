package X;

import android.os.Process;
import android.os.SystemClock;

/* renamed from: X.2D0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2D0 implements C2U4 {
    public static C2D0 A03;
    public final C45052Cy A02 = new C45052Cy(Process.myPid());
    public final C45052Cy A01 = new C45052Cy();
    public final C45062Cz A00 = new C45062Cz(Process.myPid());

    @Override // X.C2U4
    public final void A2T(C2Tt c2Tt) {
        c2Tt.A09 = this.A02.A01();
        c2Tt.A08 = this.A01.A01();
        C45062Cz c45062Cz = this.A00;
        String string = null;
        if (c45062Cz.A05) {
            long jUptimeMillis = SystemClock.uptimeMillis();
            long[] jArr = c45062Cz.A06;
            if (C45062Cz.A00(c45062Cz, jArr)) {
                long j = jArr[0];
                long j2 = jArr[1];
                long j3 = jArr[2];
                long j4 = j - c45062Cz.A01;
                long j5 = j2 - c45062Cz.A02;
                long j6 = j3 - c45062Cz.A00;
                StringBuilder sbA0l = AnonymousClass000.A0l();
                sbA0l.append(j4);
                sbA0l.append(',');
                sbA0l.append(j5);
                sbA0l.append(',');
                sbA0l.append(j6);
                sbA0l.append(',');
                sbA0l.append(jUptimeMillis - c45062Cz.A03);
                string = sbA0l.toString();
            }
        }
        c2Tt.A0A = string;
    }

    @Override // X.C2U4
    public final void ANm() {
        this.A02.A02();
        this.A01.A02();
        C45062Cz c45062Cz = this.A00;
        if (c45062Cz.A05) {
            long jUptimeMillis = SystemClock.uptimeMillis();
            long[] jArr = c45062Cz.A06;
            if (C45062Cz.A00(c45062Cz, jArr)) {
                long j = jArr[0];
                long j2 = jArr[1];
                long j3 = jArr[2];
                if (c45062Cz.A04) {
                    c45062Cz.A01 = j;
                    c45062Cz.A02 = j2;
                    c45062Cz.A00 = j3;
                } else {
                    c45062Cz.A03 = jUptimeMillis;
                    c45062Cz.A01 = j;
                    c45062Cz.A02 = j2;
                    c45062Cz.A00 = j3;
                }
                c45062Cz.A04 = false;
            }
        }
    }
}
