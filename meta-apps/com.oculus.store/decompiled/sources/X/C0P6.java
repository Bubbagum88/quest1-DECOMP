package X;

import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import com.google.common.base.Supplier;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Random;

/* renamed from: X.0P6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P6 implements C0PA {
    public static final Supplier<String> A08 = new C30511dN(0);
    public static final Random A09 = new Random();
    public C0PI A02;
    public String A03;
    public final Supplier<String> A06 = A08;
    public final C0NS A05 = new C0NS();
    public final C0V3 A04 = new C0V3();
    public final HashMap<String, C0P7> A07 = new HashMap<>();
    public Timeline A01 = Timeline.A00;
    public long A00 = -1;

    public static C0P7 A00(C0P6 c0p6, C0PM c0pm, int i) {
        HashMap<String, C0P7> map = c0p6.A07;
        C0P7 c0p7 = null;
        long j = Long.MAX_VALUE;
        for (C0P7 c0p72 : map.values()) {
            c0p72.A00(c0pm, i);
            if (c0p72.A02(c0pm, i)) {
                long j2 = c0p72.A01;
                if (j2 == -1 || j2 < j) {
                    c0p7 = c0p72;
                    j = j2;
                } else if (j2 == j && c0p7.A02 != null && c0p72.A02 != null) {
                    c0p7 = c0p72;
                }
            }
        }
        if (c0p7 != null) {
            return c0p7;
        }
        String str = c0p6.A06.get();
        C0P7 c0p73 = new C0P7(c0p6, c0pm, str, i);
        map.put(str, c0p73);
        return c0p73;
    }

    private void A01(C0P5 c0p5) {
        C0PM c0pm;
        if (AnonymousClass000.A1U(c0p5.A07.A03())) {
            String str = this.A03;
            if (str != null) {
                C0P7 c0p7 = this.A07.get(str);
                c0p7.getClass();
                A02(c0p7);
                return;
            }
            return;
        }
        C0P7 c0p72 = this.A07.get(this.A03);
        int i = c0p5.A01;
        C0PM c0pm2 = c0p5.A09;
        this.A03 = A00(this, c0pm2, i).A05;
        ANy(c0p5);
        if (c0pm2 != null) {
            int i2 = c0pm2.A00;
            if (AnonymousClass002.A1N(i2, -1)) {
                if (c0p72 != null && c0p72.A01 == c0pm2.A03 && (c0pm = c0p72.A02) != null && c0pm.A00 == i2 && c0pm.A01 == c0pm2.A01) {
                    return;
                }
                this.A02.ADC(A00(this, new C0PM(c0pm2.A04, c0pm2.A03), i).A05);
            }
        }
    }

    private void A02(C0P7 c0p7) {
        long j = c0p7.A01;
        if (j != -1) {
            this.A00 = j;
        }
        this.A03 = null;
    }

    @Override // X.C0PA
    public final synchronized boolean A29(C0P5 c0p5, String str) {
        C0P7 c0p7 = this.A07.get(str);
        if (c0p7 == null) {
            return false;
        }
        int i = c0p5.A01;
        C0PM c0pm = c0p5.A09;
        c0p7.A00(c0pm, i);
        return c0p7.A02(c0pm, i);
    }

    @Override // X.C0PA
    public final synchronized void A4y(C0P5 c0p5) {
        C0PI c0pi;
        String str = this.A03;
        if (str != null) {
            C0P7 c0p7 = this.A07.get(str);
            c0p7.getClass();
            A02(c0p7);
        }
        Iterator<C0P7> it = this.A07.values().iterator();
        while (it.hasNext()) {
            C0P7 next = it.next();
            it.remove();
            if (next.A04 && (c0pi = this.A02) != null) {
                c0pi.AH6(c0p5, next.A05, false);
            }
        }
    }

    @Override // X.C0PA
    public final synchronized void ANy(C0P5 c0p5) {
        long j;
        C0P7 c0p7;
        this.A02.getClass();
        Timeline timeline = c0p5.A07;
        if (!AnonymousClass000.A1U(timeline.A03())) {
            C0PM c0pm = c0p5.A09;
            if (c0pm != null) {
                long j2 = c0pm.A03;
                HashMap<String, C0P7> map = this.A07;
                C0P7 c0p72 = map.get(this.A03);
                if (c0p72 != null) {
                    j = c0p72.A01;
                    if (j != -1) {
                    }
                    if (j2 >= j && ((c0p7 = map.get(this.A03)) == null || c0p7.A01 != -1 || c0p7.A00 == c0p5.A01)) {
                    }
                }
                j = this.A00 + 1;
                if (j2 >= j) {
                }
            }
            int i = c0p5.A01;
            C0P7 c0p7A00 = A00(this, c0pm, i);
            if (this.A03 == null) {
                this.A03 = c0p7A00.A05;
            }
            if (c0pm != null) {
                int i2 = c0pm.A00;
                if (AnonymousClass002.A1N(i2, -1)) {
                    Object obj = c0pm.A04;
                    C0PM c0pm2 = new C0PM(obj, c0pm.A03, i2);
                    C0P7 c0p7A002 = A00(this, c0pm2, i);
                    if (!c0p7A002.A04) {
                        c0p7A002.A04 = true;
                        C0V3 c0v3 = this.A04;
                        timeline.A0C(c0v3, obj);
                        long jMax = Math.max(0L, Util.A0E(c0v3.A02));
                        this.A02.AH5(new C0P5(timeline, c0p5.A06, c0pm2, c0p5.A08, i, c0p5.A00, c0p5.A04, jMax, c0p5.A02, c0p5.A05), c0p7A002.A05);
                    }
                }
            }
            if (!c0p7A00.A04) {
                c0p7A00.A04 = true;
                this.A02.AH5(c0p5, c0p7A00.A05);
            }
            String str = c0p7A00.A05;
            if (str.equals(this.A03) && !c0p7A00.A03) {
                c0p7A00.A03 = true;
                this.A02.AH4(c0p5, str);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x003f  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0042 A[Catch: all -> 0x0050, PHI: r1
  0x0042: PHI (r1v2 boolean) = (r1v0 boolean), (r1v3 boolean) binds: [B:19:0x0040, B:17:0x003d] A[DONT_GENERATE, DONT_INLINE], TryCatch #0 {, blocks: (B:3:0x0001, B:6:0x000b, B:7:0x0015, B:9:0x001b, B:11:0x0027, B:13:0x002e, B:16:0x003a, B:20:0x0042, B:21:0x0045, B:22:0x004b), top: B:28:0x0001 }] */
    @Override // X.C0PA
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void ANz(X.C0P5 r8, int r9) {
        /*
            r7 = this;
            monitor-enter(r7)
            X.0PI r0 = r7.A02     // Catch: java.lang.Throwable -> L50
            r0.getClass()     // Catch: java.lang.Throwable -> L50
            r0 = 5
            r6 = 0
            if (r9 != r0) goto Lb
            r6 = 1
        Lb:
            java.util.HashMap<java.lang.String, X.0P7> r0 = r7.A07     // Catch: java.lang.Throwable -> L50
            java.util.Collection r0 = r0.values()     // Catch: java.lang.Throwable -> L50
            java.util.Iterator r5 = r0.iterator()     // Catch: java.lang.Throwable -> L50
        L15:
            boolean r0 = r5.hasNext()     // Catch: java.lang.Throwable -> L50
            if (r0 == 0) goto L4b
            java.lang.Object r4 = r5.next()     // Catch: java.lang.Throwable -> L50
            X.0P7 r4 = (X.C0P7) r4     // Catch: java.lang.Throwable -> L50
            boolean r0 = r4.A01(r8)     // Catch: java.lang.Throwable -> L50
            if (r0 == 0) goto L15
            r5.remove()     // Catch: java.lang.Throwable -> L50
            boolean r0 = r4.A04     // Catch: java.lang.Throwable -> L50
            if (r0 == 0) goto L15
            java.lang.String r3 = r4.A05     // Catch: java.lang.Throwable -> L50
            java.lang.String r0 = r7.A03     // Catch: java.lang.Throwable -> L50
            boolean r2 = r3.equals(r0)     // Catch: java.lang.Throwable -> L50
            if (r6 == 0) goto L3f
            if (r2 == 0) goto L3f
            boolean r0 = r4.A03     // Catch: java.lang.Throwable -> L50
            r1 = 1
            if (r0 != 0) goto L42
        L3f:
            r1 = 0
            if (r2 == 0) goto L45
        L42:
            r7.A02(r4)     // Catch: java.lang.Throwable -> L50
        L45:
            X.0PI r0 = r7.A02     // Catch: java.lang.Throwable -> L50
            r0.AH6(r8, r3, r1)     // Catch: java.lang.Throwable -> L50
            goto L15
        L4b:
            r7.A01(r8)     // Catch: java.lang.Throwable -> L50
            monitor-exit(r7)
            return
        L50:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L50
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0P6.ANz(X.0P5, int):void");
    }

    @Override // X.C0PA
    public final synchronized void AO0(C0P5 c0p5) {
        C0PM c0pm;
        this.A02.getClass();
        Timeline timeline = this.A01;
        this.A01 = c0p5.A07;
        Iterator<C0P7> it = this.A07.values().iterator();
        while (it.hasNext()) {
            C0P7 next = it.next();
            Timeline timeline2 = this.A01;
            int i = next.A00;
            if (i < timeline.A03()) {
                C0P6 c0p6 = next.A06;
                C0NS c0ns = c0p6.A05;
                timeline.A0F(c0ns, i, 0L);
                for (int i2 = c0ns.A00; i2 <= c0ns.A01; i2++) {
                    int iA07 = timeline2.A07(timeline.A0D(i2));
                    if (iA07 != -1) {
                        i = timeline2.A0E(c0p6.A04, iA07, false).A00;
                        break;
                    }
                }
                i = -1;
            } else if (i >= timeline2.A03()) {
                i = -1;
            }
            next.A00 = i;
            if (i == -1 || (((c0pm = next.A02) != null && timeline2.A07(c0pm.A04) == -1) || next.A01(c0p5))) {
                it.remove();
                if (next.A04) {
                    String str = next.A05;
                    if (str.equals(this.A03)) {
                        A02(next);
                    }
                    this.A02.AH6(c0p5, str, false);
                }
            }
        }
        A01(c0p5);
    }
}
