package X;

import android.os.Process;
import android.os.SystemClock;

/* renamed from: X.1Uq, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Uq implements InterfaceC04231hp {
    public static C1Uq A03;
    public final C03401Uo A02 = new C03401Uo(Process.myPid());
    public final C03401Uo A01 = new C03401Uo();
    public final C03411Up A00 = new C03411Up(Process.myPid());

    @Override // X.InterfaceC04231hp
    public final void A1R(C03851go c03851go, StackTraceElement[] stackTraceElementArr) {
        c03851go.A09 = this.A02.A01();
        c03851go.A08 = this.A01.A01();
        C03411Up c03411Up = this.A00;
        String str = null;
        if (c03411Up.A05) {
            long uptimeMillis = SystemClock.uptimeMillis();
            long[] jArr = c03411Up.A06;
            if (C03411Up.A00(c03411Up, jArr)) {
                long j = jArr[0];
                long j2 = jArr[1];
                long j3 = jArr[2];
                long j4 = j - c03411Up.A01;
                long j5 = j2 - c03411Up.A02;
                long j6 = j3 - c03411Up.A00;
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append(j4);
                A0z.append(',');
                A0z.append(j5);
                A0z.append(',');
                A0z.append(j6);
                A0z.append(',');
                A0z.append(uptimeMillis - c03411Up.A03);
                str = A0z.toString();
            }
        }
        c03851go.A0A = str;
    }

    @Override // X.InterfaceC04231hp
    public final void A6u() {
        this.A02.A02();
        this.A01.A02();
        C03411Up c03411Up = this.A00;
        if (c03411Up.A05) {
            long uptimeMillis = SystemClock.uptimeMillis();
            long[] jArr = c03411Up.A06;
            if (C03411Up.A00(c03411Up, jArr)) {
                long j = jArr[0];
                long j2 = jArr[1];
                long j3 = jArr[2];
                if (!c03411Up.A04) {
                    c03411Up.A03 = uptimeMillis;
                }
                c03411Up.A01 = j;
                c03411Up.A02 = j2;
                c03411Up.A00 = j3;
                c03411Up.A04 = false;
            }
        }
    }
}
