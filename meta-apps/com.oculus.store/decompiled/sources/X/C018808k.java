package X;

import androidx.media3.common.util.Util;
import java.util.AbstractMap;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.08k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C018808k implements C05B {
    public long A00;
    public final C019108n A01;
    public final HashMap<C0VL, C019308p> A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;

    public C018808k(C019108n c019108n) {
        C0PR.A05(AnonymousClass002.A1P(1000, 0), AbstractC10410d4.A0O("bufferForPlaybackMs", " cannot be less than ", "0"));
        C0PR.A05(AnonymousClass002.A1P(2000, 0), AbstractC10410d4.A0O("bufferForPlaybackAfterRebufferMs", " cannot be less than ", "0"));
        C0PR.A05(AnonymousClass002.A1P(50000, 1000), AbstractC10410d4.A0O("minBufferMs", " cannot be less than ", "bufferForPlaybackMs"));
        C0PR.A05(AnonymousClass002.A1P(50000, 2000), AbstractC10410d4.A0O("minBufferMs", " cannot be less than ", "bufferForPlaybackAfterRebufferMs"));
        C0PR.A05(AnonymousClass002.A1P(50000, 50000), AbstractC10410d4.A0O("maxBufferMs", " cannot be less than ", "minBufferMs"));
        AbstractC10410d4.A0O("backBufferDurationMs", " cannot be less than ", "0");
        this.A01 = c019108n;
        this.A06 = 50000000L;
        this.A05 = 50000000L;
        this.A04 = 1000000L;
        this.A03 = 2000000L;
        this.A02 = AnonymousClass000.A0w();
        this.A00 = -1L;
    }

    private final int A00() {
        Iterator itA0z = AnonymousClass002.A0z(this.A02);
        int i = 0;
        while (itA0z.hasNext()) {
            i += ((C019308p) itA0z.next()).A00;
        }
        return i;
    }

    public static void A01(C018808k c018808k, AbstractMap abstractMap) {
        boolean zIsEmpty = abstractMap.isEmpty();
        C019108n c019108n = c018808k.A01;
        if (!zIsEmpty) {
            c019108n.A00(c018808k.A00());
        } else {
            synchronized (c019108n) {
                c019108n.A00(0);
            }
        }
    }

    @Override // X.C05B
    public final C01E A5S() {
        return this.A01;
    }

    @Override // X.C05B
    public final long A5i(C0VL c0vl) {
        return 0L;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    @Override // X.C05B
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AG9(X.C0VL r9) {
        /*
            r8 = this;
            long r2 = X.AnonymousClass001.A0J()
            long r4 = r8.A00
            r6 = -1
            int r0 = (r4 > r6 ? 1 : (r4 == r6 ? 0 : -1))
            if (r0 == 0) goto L11
            int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            r1 = 0
            if (r0 != 0) goto L12
        L11:
            r1 = 1
        L12:
            java.lang.String r0 = "Players that share the same LoadControl must share the same playback thread. See ExoPlayer.Builder.setPlaybackLooper(Looper)."
            X.C0PR.A06(r1, r0)
            r8.A00 = r2
            java.util.HashMap<X.0VL, X.08p> r1 = r8.A02
            boolean r0 = r1.containsKey(r9)
            if (r0 != 0) goto L29
            X.08p r0 = new X.08p
            r0.<init>()
            r1.put(r9, r0)
        L29:
            java.lang.Object r1 = r1.get(r9)
            r1.getClass()
            X.08p r1 = (X.C019308p) r1
            r0 = 13107200(0xc80000, float:1.8367099E-38)
            r1.A00 = r0
            r0 = 0
            r1.A01 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C018808k.AG9(X.0VL):void");
    }

    @Override // X.C05B
    public final void AGY(C0VL c0vl) {
        HashMap<C0VL, C019308p> map = this.A02;
        if (map.remove(c0vl) != null) {
            A01(this, map);
        }
        if (map.isEmpty()) {
            this.A00 = -1L;
        }
    }

    @Override // X.C05B
    public final void AHQ(C0VL c0vl) {
        HashMap<C0VL, C019308p> map = this.A02;
        if (map.remove(c0vl) != null) {
            A01(this, map);
        }
    }

    @Override // X.C05B
    public final void AHh(C019208o c019208o, C05030Lc c05030Lc, C0JN[] c0jnArr) {
        HashMap<C0VL, C019308p> map = this.A02;
        C019308p c019308p = map.get(c019208o.A06);
        c019308p.getClass();
        C019308p c019308p2 = c019308p;
        int i = 0;
        for (C0JN c0jn : c0jnArr) {
            if (c0jn != null) {
                int i2 = c0jn.AAB().A02;
                int i3 = 13107200;
                switch (i2) {
                    case -1:
                    case 1:
                        break;
                    case 0:
                    case 3:
                    default:
                        i3 = 131072;
                        break;
                    case 2:
                        i3 = 131072000;
                        break;
                    case 4:
                        i3 = 26214400;
                        break;
                }
                i += i3;
            }
        }
        c019308p2.A00 = Math.max(13107200, i);
        A01(this, map);
    }

    @Override // X.C05B
    public final boolean AKx(C0VL c0vl) {
        return false;
    }

    @Override // X.C05B
    public final boolean AMj(C019208o c019208o) {
        C019308p c019308p = this.A02.get(c019208o.A06);
        c019308p.getClass();
        C019308p c019308p2 = c019308p;
        boolean zA1P = AnonymousClass002.A1P(this.A01.AA9(), A00());
        float f = c019208o.A00;
        long jMax = Math.max(f > 1.0f ? Math.min(Util.A0A(f, 50000000L), 50000000L) : 50000000L, 500000L);
        long j = c019208o.A01;
        if (j < jMax) {
            boolean z = zA1P ? false : true;
            c019308p2.A01 = z;
            if (!z && j < 500000) {
                AbstractC06100Pi.A04("DefaultLoadControl", "Target buffer size reached with less than 500ms of buffered media data.");
            }
        } else if (j >= 50000000 || zA1P) {
            c019308p2.A01 = false;
        }
        return c019308p2.A01;
    }

    @Override // X.C05B
    public final boolean AMk() {
        Iterator itA0z = AnonymousClass002.A0z(this.A02);
        while (itA0z.hasNext()) {
            if (((C019308p) itA0z.next()).A01) {
                return false;
            }
        }
        return true;
    }

    @Override // X.C05B
    public final boolean AMo(C019208o c019208o) {
        long jA0B = Util.A0B(c019208o.A00, c019208o.A01);
        long jMin = c019208o.A09 ? 2000000L : 1000000L;
        long j = c019208o.A04;
        if (j != -9223372036854775807L) {
            jMin = Math.min(j / 2, jMin);
        }
        return jMin <= 0 || jA0B >= jMin || this.A01.AA9() >= A00();
    }

    public C018808k() {
        this(new C019108n());
    }
}
