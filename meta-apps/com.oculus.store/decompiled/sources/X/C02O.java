package X;

import android.os.SystemClock;
import java.util.List;

/* renamed from: X.02O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02O {
    public boolean A04;
    public boolean A05;
    public final boolean A09;
    public final C02N A07 = new C02N();
    public final C02N A06 = new C02N();
    public final List<C02P> A08 = AnonymousClass000.A0t();
    public long A02 = -1;
    public long A01 = -1;
    public long A03 = -1;
    public long A00 = -1;
    public final C02P A0A = A01();

    public C02O(boolean z) {
        this.A09 = z;
    }

    public static void A00(C02O c02o, boolean z, boolean z2) {
        if (c02o.A04()) {
            c02o.A05 = false;
            c02o.A02 = -1L;
            c02o.A01 = -1L;
            c02o.A03 = -1L;
            c02o.A00 = -1L;
            if (z2) {
                c02o.A07.A01 = false;
                c02o.A06.A01 = false;
            }
            for (C02P c02p : c02o.A08) {
                c02p.A03.A01 = false;
                c02p.A02.A01 = false;
                c02p.A00 = SystemClock.elapsedRealtime();
                c02p.A01 = z;
            }
        }
    }

    public final synchronized C02P A01() {
        C02P c02p;
        c02p = new C02P(this);
        if (this.A09) {
            this.A08.add(c02p);
            if (this.A05) {
                C02P.A00(c02p);
                c02p.A00 = SystemClock.elapsedRealtime();
            }
        }
        return c02p;
    }

    public final synchronized void A02(long j, long j2) {
        Integer num = C1VU.A00;
        if (j >= 0) {
            A03(num, j);
        }
        Integer num2 = C1VU.A01;
        if (j2 >= 0) {
            A03(num2, j2);
        }
    }

    public final synchronized void A03(Integer num, long j) {
        C02N c02n;
        C02R c02r;
        C02R c02r2;
        if (A04()) {
            long jA0P = AnonymousClass002.A0P(Math.min(AnonymousClass000.A0C(j), 600000L));
            int iIntValue = num.intValue();
            if (iIntValue == 0) {
                c02n = this.A07;
            } else {
                if (iIntValue != 1) {
                    throw AbstractC10410d4.A01("Unsupported track: ", C02Q.A00(num));
                }
                c02n = this.A06;
            }
            if (!c02n.A01) {
                for (C02P c02p : this.A08) {
                    int iIntValue2 = num.intValue();
                    if (iIntValue2 == 0) {
                        c02r2 = c02p.A03;
                    } else {
                        if (iIntValue2 != 1) {
                            throw AbstractC10410d4.A01("Unsupported track: ", C02Q.A00(num));
                        }
                        c02r2 = c02p.A02;
                    }
                    c02r2.A01 = false;
                }
            }
            c02n.A00 = jA0P;
            c02n.A01 = true;
            for (C02P c02p2 : this.A08) {
                if (c02p2.A04.A05) {
                    int iIntValue3 = num.intValue();
                    if (iIntValue3 == 0) {
                        c02r = c02p2.A03;
                    } else {
                        if (iIntValue3 != 1) {
                            throw AbstractC10410d4.A01("Unsupported track: ", C02Q.A00(num));
                        }
                        c02r = c02p2.A02;
                    }
                    if (!c02r.A01 || jA0P < c02r.A00) {
                        c02r.A00 = jA0P;
                        c02r.A01 = true;
                    }
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x000a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A04() {
        /*
            r2 = this;
            monitor-enter(r2)
            boolean r0 = r2.A09     // Catch: java.lang.Throwable -> Ld
            if (r0 == 0) goto La
            boolean r1 = r2.A04     // Catch: java.lang.Throwable -> Ld
            r0 = 1
            if (r1 == 0) goto Lb
        La:
            r0 = 0
        Lb:
            monitor-exit(r2)
            return r0
        Ld:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Ld
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02O.A04():boolean");
    }
}
