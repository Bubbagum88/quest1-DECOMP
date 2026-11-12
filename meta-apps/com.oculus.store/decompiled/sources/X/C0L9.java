package X;

import android.net.Uri;
import android.os.Handler;
import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0L9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L9 implements C0MI, InterfaceC08890aI, C0KX<C0LA>, InterfaceC04850Kk, C0R2 {
    public static final C0SU A0c;
    public static final Map<String, String> A0d;
    public int A00;
    public int A01;
    public int A02;
    public long A03;
    public long A04;
    public C0K9 A05;
    public C0LQ A06;
    public C0LU A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public C0LX[] A0G;
    public C06260Pz[] A0H;
    public long A0I;
    public boolean A0J;
    public boolean A0K;
    public final Handler A0L;
    public final C05720Nw A0M;
    public final C0QL A0N;
    public final C05700Nu A0O;
    public final InterfaceC05040Ld A0P;
    public final C01E A0Q;
    public final InterfaceC04590Jk A0R;
    public final C0KV A0S;
    public final Runnable A0T;
    public final String A0U;
    public final Uri A0V;
    public final C013205x A0W;
    public final C0CR A0X;
    public final C0L7 A0Y;
    public final Runnable A0Z;
    public final boolean A0a;
    public final boolean A0b;

    static {
        HashMap mapA0w = AnonymousClass000.A0w();
        mapA0w.put("Icy-MetaData", "1");
        A0d = Collections.unmodifiableMap(mapA0w);
        C06750Sa c06750SaA00 = C06750Sa.A00();
        c06750SaA00.A0W = "icy";
        A0c = C06750Sa.A01(c06750SaA00, "application/x-icy");
    }

    public C0L9(Uri uri, C0CR c0cr, C05720Nw c05720Nw, C0QL c0ql, C05700Nu c05700Nu, C0L7 c0l7, InterfaceC05040Ld interfaceC05040Ld, C01E c01e, InterfaceC04590Jk interfaceC04590Jk, InterfaceExecutorC04880Kn interfaceExecutorC04880Kn, String str) {
        this.A0V = uri;
        this.A0X = c0cr;
        this.A0N = c0ql;
        this.A0M = c05720Nw;
        this.A0R = interfaceC04590Jk;
        this.A0O = c05700Nu;
        this.A0P = interfaceC05040Ld;
        this.A0Q = c01e;
        this.A0U = str;
        this.A0S = interfaceExecutorC04880Kn != null ? new C0KV(interfaceExecutorC04880Kn) : new C0KV("Loader:ProgressiveMediaPeriod");
        this.A0Y = c0l7;
        this.A0W = new C013205x();
        this.A0Z = new Runnable() { // from class: X.0LT
            public static final String __redex_internal_original_name = "ProgressiveMediaPeriod$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                C0L9.A02(this.A00);
            }
        };
        this.A0T = new Runnable() { // from class: X.0L8
            public static final String __redex_internal_original_name = "ProgressiveMediaPeriod$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                C0L9 c0l9 = this.A00;
                if (c0l9.A0F) {
                    return;
                }
                C0K9 c0k9 = c0l9.A05;
                c0k9.getClass();
                c0k9.ADo(c0l9);
            }
        };
        this.A0L = Util.A0J(null);
        this.A0G = new C0LX[0];
        this.A0H = new C06260Pz[0];
        this.A0I = -9223372036854775807L;
        this.A03 = -9223372036854775807L;
        this.A00 = 1;
        this.A0b = C07Q.A03(C07O.A0o) || C07Q.A03(C07O.A2d);
        this.A0a = C07Q.A03(C07O.A0q);
    }

    private void A00() {
        C0PR.A04(this.A0E);
        this.A06.getClass();
        this.A07.getClass();
    }

    private void A01() {
        C0LA c0la = new C0LA(this.A0V, this.A0W, this.A0X, this.A0Y, this, this);
        if (this.A0E) {
            C0PR.A04(A06(this));
            long j = this.A03;
            if (j != -9223372036854775807L && this.A0I >= j) {
                this.A0B = true;
                this.A0I = -9223372036854775807L;
                return;
            }
            C0LU c0lu = this.A07;
            c0lu.getClass();
            long j2 = c0lu.A9T(this.A0I).A00.A00;
            long j3 = this.A0I;
            c0la.A05.A00 = j2;
            c0la.A00 = j3;
            c0la.A02 = true;
            for (C06260Pz c06260Pz : this.A0H) {
                c06260Pz.A09 = j3;
            }
            this.A0I = -9223372036854775807L;
        }
        int i = 0;
        for (C06260Pz c06260Pz2 : this.A0H) {
            i += c06260Pz2.A00 + c06260Pz2.A02;
        }
        this.A02 = i;
        this.A0O.A02(null, new C0H9(c0la.A01, c0la.A03, this.A0S.A00(this, c0la, this.A0R.A8M(this.A00))), null, 1, -1, 0, 0, c0la.A00, this.A03);
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0057  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(X.C0L9 r8) {
        /*
            boolean r0 = r8.A0F
            if (r0 != 0) goto L85
            boolean r0 = r8.A0E
            if (r0 != 0) goto L85
            boolean r0 = r8.A0J
            if (r0 == 0) goto L85
            X.0LU r0 = r8.A07
            if (r0 == 0) goto L85
            X.0Pz[] r3 = r8.A0H
            int r2 = r3.length
            r1 = 0
        L14:
            if (r1 >= r2) goto L21
            r0 = r3[r1]
            X.0SU r0 = r0.A08()
            if (r0 == 0) goto L85
            int r1 = r1 + 1
            goto L14
        L21:
            X.05x r0 = r8.A0W
            r0.A01()
            X.0Pz[] r0 = r8.A0H
            int r6 = r0.length
            X.0MG[] r5 = new X.C0MG[r6]
            boolean[] r4 = new boolean[r6]
            r3 = 0
        L2e:
            r2 = 1
            if (r3 >= r6) goto L6f
            X.0Pz[] r0 = r8.A0H
            r0 = r0[r3]
            X.0SU r7 = r0.A08()
            r7.getClass()
            java.lang.String r2 = r7.A0b
            java.lang.String r1 = "audio"
            java.lang.String r0 = X.C0S4.A05(r2)
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L57
            java.lang.String r1 = "video"
            java.lang.String r0 = X.C0S4.A05(r2)
            boolean r0 = r1.equals(r0)
            r1 = 0
            if (r0 == 0) goto L58
        L57:
            r1 = 1
        L58:
            r4[r3] = r1
            boolean r0 = r8.A08
            r1 = r1 | r0
            r8.A08 = r1
            X.0SU[] r2 = new X.C0SU[]{r7}
            java.lang.String r1 = ""
            X.0MG r0 = new X.0MG
            r0.<init>(r1, r2)
            r5[r3] = r0
            int r3 = r3 + 1
            goto L2e
        L6f:
            X.0Lc r1 = new X.0Lc
            r1.<init>(r5)
            X.0LQ r0 = new X.0LQ
            r0.<init>(r1, r4)
            r8.A06 = r0
            r8.A0E = r2
            X.0K9 r0 = r8.A05
            r0.getClass()
            r0.AGA(r8)
        L85:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0L9.A02(X.0L9):void");
    }

    public static final void A03(C0L9 c0l9) {
        C0KV c0kv = c0l9.A0S;
        int iA8M = c0l9.A0R.A8M(c0l9.A00);
        IOException iOException = c0kv.A01;
        if (iOException != null) {
            throw iOException;
        }
        C0KW<? extends InterfaceC04790Ke> c0kw = c0kv.A00;
        if (c0kw != null) {
            if (iA8M == Integer.MIN_VALUE) {
                iA8M = c0kw.A05;
            }
            IOException iOException2 = c0kw.A01;
            if (iOException2 != null && c0kw.A00 > iA8M) {
                throw iOException2;
            }
        }
    }

    public static void A04(C0L9 c0l9, int i) {
        c0l9.A00();
        C0LQ c0lq = c0l9.A06;
        boolean[] zArr = c0lq.A03;
        if (zArr[i]) {
            return;
        }
        C0SU c0su = c0lq.A00.A02.get(i).A04[0];
        c0l9.A0O.A05(c0su, null, C0S4.A01(c0su.A0b), 0, c0l9.A04);
        zArr[i] = true;
    }

    public static void A05(C0L9 c0l9, int i) {
        c0l9.A00();
        boolean[] zArr = c0l9.A06.A02;
        if (c0l9.A0D && zArr[i]) {
            if (c0l9.A0H[i].A0K(false)) {
                return;
            }
            c0l9.A0I = 0L;
            c0l9.A0D = false;
            c0l9.A0C = true;
            c0l9.A04 = 0L;
            c0l9.A02 = 0;
            for (C06260Pz c06260Pz : c0l9.A0H) {
                c06260Pz.A0H(false);
            }
            C0K9 c0k9 = c0l9.A05;
            c0k9.getClass();
            c0k9.ADo(c0l9);
        }
    }

    public static boolean A06(C0L9 c0l9) {
        return c0l9.A0I != -9223372036854775807L;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean A2z(C0MJ c0mj) {
        if (!this.A0B) {
            C0KV c0kv = this.A0S;
            if (c0kv.A01 == null && !this.A0D && (!this.A0E || this.A01 != 0)) {
                boolean zA02 = this.A0W.A02();
                if (c0kv.A00 != null) {
                    return zA02;
                }
                A01();
                return true;
            }
        }
        return false;
    }

    @Override // X.C0MI
    public final void A40(long j, boolean z) {
        A00();
        if (A06(this)) {
            return;
        }
        boolean[] zArr = this.A06.A01;
        int length = this.A0H.length;
        for (int i = 0; i < length; i++) {
            this.A0H[i].A0G(j, z, zArr[i]);
        }
    }

    @Override // X.InterfaceC08890aI
    public final void A4X() {
        this.A0J = true;
        this.A0L.post(this.A0Z);
    }

    @Override // X.C0MI
    public final long A5P(C04V c04v, long j) {
        A00();
        C0LU c0lu = this.A07;
        if (!c0lu.ABx()) {
            return 0L;
        }
        C0LK c0lkA9T = c0lu.A9T(j);
        return c04v.A00(j, c0lkA9T.A00.A01, c0lkA9T.A01.A01);
    }

    @Override // X.InterfaceC04560Jh
    public final long A5s(long j) {
        if (!this.A0b || this.A0E) {
            return (this.A0B ? this.A03 : A5u()) - j;
        }
        return 0L;
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0058  */
    @Override // X.C0MI, X.InterfaceC04560Jh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A5u() {
        /*
            r10 = this;
            r10.A00()
            boolean r0 = r10.A0B
            r4 = -9223372036854775808
            if (r0 != 0) goto L15
            int r0 = r10.A01
            if (r0 == 0) goto L15
            boolean r0 = A06(r10)
            if (r0 == 0) goto L16
            long r4 = r10.A0I
        L15:
            return r4
        L16:
            boolean r0 = r10.A08
            r8 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            if (r0 == 0) goto L58
            X.0Pz[] r0 = r10.A0H
            int r7 = r0.length
            r2 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            r6 = 0
        L28:
            if (r6 >= r7) goto L54
            X.0LQ r1 = r10.A06
            boolean[] r0 = r1.A02
            boolean r0 = r0[r6]
            if (r0 == 0) goto L4e
            boolean[] r0 = r1.A01
            boolean r0 = r0[r6]
            if (r0 == 0) goto L4e
            X.0Pz[] r0 = r10.A0H
            r1 = r0[r6]
            monitor-enter(r1)
            boolean r0 = r1.A0E     // Catch: java.lang.Throwable -> L51
            monitor-exit(r1)
            if (r0 != 0) goto L4e
            X.0Pz[] r0 = r10.A0H
            r0 = r0[r6]
            long r0 = r0.A07()
            long r2 = java.lang.Math.min(r2, r0)
        L4e:
            int r6 = r6 + 1
            goto L28
        L51:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L51
            throw r0
        L54:
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 != 0) goto L7a
        L58:
            r2 = -9223372036854775808
            r6 = 0
        L5b:
            X.0Pz[] r0 = r10.A0H
            int r0 = r0.length
            if (r6 >= r0) goto L7a
            X.0LQ r0 = r10.A06
            r0.getClass()
            boolean[] r0 = r0.A01
            boolean r0 = r0[r6]
            if (r0 == 0) goto L77
            X.0Pz[] r0 = r10.A0H
            r0 = r0[r6]
            long r0 = r0.A07()
            long r2 = java.lang.Math.max(r2, r0)
        L77:
            int r6 = r6 + 1
            goto L5b
        L7a:
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 != 0) goto L81
            long r4 = r10.A04
            return r4
        L81:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0L9.A5u():long");
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A8T() {
        return A5u();
    }

    @Override // X.C0MI
    public final C05030Lc AAC() {
        A00();
        return this.A06.A00;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean ABg() {
        return this.A0S.A00 != null;
    }

    @Override // X.C0MI
    public final void ACc() throws C06690Rt {
        A03(this);
        if (!this.A0B || this.A0E) {
        } else {
            throw new C06690Rt(this.A0a ? AbstractC10410d4.A0G("Loading finished before preparation is complete. URI: ", this.A0V.toString()) : "Loading finished before preparation is complete.", null, 1, true);
        }
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF7(InterfaceC04790Ke interfaceC04790Ke, long j, long j2, boolean z) {
        C0LA c0la = (C0LA) interfaceC04790Ke;
        C04900Kp c04900Kp = c0la.A04;
        this.A0O.A03(null, new C0H9(c04900Kp.A01, c0la.A01, c04900Kp.A02, c0la.A03, j, j2), null, 1, -1, 0, c0la.A00, this.A03);
        if (z) {
            return;
        }
        for (C06260Pz c06260Pz : this.A0H) {
            c06260Pz.A0H(false);
        }
        if (this.A01 > 0) {
            C0K9 c0k9 = this.A05;
            c0k9.getClass();
            c0k9.ADo(this);
        }
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF8(InterfaceC04790Ke interfaceC04790Ke, long j, long j2) {
        C0LU c0lu;
        C0LA c0la = (C0LA) interfaceC04790Ke;
        if (this.A03 == -9223372036854775807L && (c0lu = this.A07) != null) {
            boolean zABx = c0lu.ABx();
            long jMax = Long.MIN_VALUE;
            int i = 0;
            while (true) {
                C06260Pz[] c06260PzArr = this.A0H;
                if (i >= c06260PzArr.length) {
                    break;
                }
                jMax = Math.max(jMax, c06260PzArr[i].A07());
                i++;
            }
            long j3 = jMax == Long.MIN_VALUE ? 0L : jMax + 10000;
            this.A03 = j3;
            this.A0P.AHB(j3, zABx, this.A0A);
        }
        C04900Kp c04900Kp = c0la.A04;
        this.A0O.A04(null, new C0H9(c04900Kp.A01, c0la.A01, c04900Kp.A02, c0la.A03, j, j2), null, 1, -1, 0, c0la.A00, this.A03);
        this.A0B = true;
        C0K9 c0k9 = this.A05;
        c0k9.getClass();
        c0k9.ADo(this);
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ C04760Kb AF9(InterfaceC04790Ke interfaceC04790Ke, IOException iOException, int i, long j, long j2) {
        C04760Kb c04760Kb;
        C0LU c0lu;
        C0LA c0la = (C0LA) interfaceC04790Ke;
        C04900Kp c04900Kp = c0la.A04;
        C0H9 c0h9 = new C0H9(c04900Kp.A01, c0la.A01, c04900Kp.A02, c0la.A03, j, j2);
        long jA9I = this.A0R.A9I(new C04610Jm(c0h9, new C05740Ny(null, null, 1, -1, 0, Util.A0E(c0la.A00), Util.A0E(this.A03)), iOException, i));
        if (jA9I == -9223372036854775807L) {
            c04760Kb = C0KV.A04;
        } else {
            C06260Pz[] c06260PzArr = this.A0H;
            int i2 = 0;
            for (C06260Pz c06260Pz : c06260PzArr) {
                i2 += c06260Pz.A00 + c06260Pz.A02;
            }
            boolean zA1S = AnonymousClass002.A1S(i2, this.A02);
            if (this.A09 || !((c0lu = this.A07) == null || c0lu.A6o() == -9223372036854775807L)) {
                this.A02 = i2;
            } else {
                boolean z = this.A0E;
                if (!z || this.A0C || A06(this)) {
                    this.A0C = z;
                    this.A04 = 0L;
                    this.A02 = 0;
                    for (C06260Pz c06260Pz2 : c06260PzArr) {
                        c06260Pz2.A0H(false);
                    }
                    c0la.A05.A00 = 0L;
                    c0la.A00 = 0L;
                    c0la.A02 = true;
                } else {
                    this.A0D = true;
                    c04760Kb = C0KV.A03;
                }
            }
            c04760Kb = new C04760Kb(zA1S ? 1 : 0, jA9I);
        }
        int i3 = c04760Kb.A00;
        boolean z2 = true;
        if (i3 != 0 && i3 != 1) {
            z2 = false;
        }
        this.A0O.A01(null, c0h9, iOException, null, 1, -1, 0, c0la.A00, this.A03, !z2);
        return c04760Kb;
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AFB(InterfaceC04790Ke interfaceC04790Ke, int i, long j, long j2) {
        C0H9 c0h9;
        C0LA c0la = (C0LA) interfaceC04790Ke;
        C04900Kp c04900Kp = c0la.A04;
        long j3 = c0la.A03;
        if (i == 0) {
            c0h9 = new C0H9(c0la.A01, j3, j);
        } else {
            c0h9 = new C0H9(c04900Kp.A01, c0la.A01, c04900Kp.A02, j3, j, j2);
        }
        this.A0O.A02(null, c0h9, null, 1, -1, 0, i, c0la.A00, this.A03);
    }

    @Override // X.InterfaceC04850Kk
    public final void AFC() {
        for (C06260Pz c06260Pz : this.A0H) {
            c06260Pz.A0D();
        }
        C0L1 c0l1 = (C0L1) this.A0Y;
        if (c0l1.A00 != null) {
            c0l1.A00 = null;
        }
        c0l1.A01 = null;
    }

    @Override // X.C0R2
    public final void AHv() {
        this.A0L.post(this.A0Z);
    }

    @Override // X.C0MI
    public final void AIo(C0K9 c0k9, long j) {
        this.A05 = c0k9;
        this.A0W.A02();
        A01();
    }

    @Override // X.C0MI
    public final long AJd() {
        if (!this.A0C) {
            return -9223372036854775807L;
        }
        if (!this.A0B) {
            int i = 0;
            for (C06260Pz c06260Pz : this.A0H) {
                i += c06260Pz.A00 + c06260Pz.A02;
            }
            if (i <= this.A02) {
                return -9223372036854775807L;
            }
        }
        this.A0C = false;
        return this.A04;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final void AJq(long j) {
    }

    @Override // X.InterfaceC08890aI
    public final void ALI(final C0LU c0lu) {
        this.A0L.post(new Runnable() { // from class: X.0LL
            public static final String __redex_internal_original_name = "ProgressiveMediaPeriod$$ExternalSyntheticLambda3";

            /* JADX WARN: Removed duplicated region for block: B:6:0x001b  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    r8 = this;
                    X.0L9 r7 = r8.A00
                    X.0LU r6 = r2
                    r7.A07 = r6
                    long r3 = r6.A6o()
                    r7.A03 = r3
                    boolean r0 = r7.A09
                    r5 = 1
                    if (r0 != 0) goto L1b
                    r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
                    int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                    r2 = 1
                    if (r0 == 0) goto L1c
                L1b:
                    r2 = 0
                L1c:
                    r7.A0A = r2
                    if (r2 == 0) goto L21
                    r5 = 7
                L21:
                    r7.A00 = r5
                    X.0Ld r1 = r7.A0P
                    boolean r0 = r6.ABx()
                    r1.AHB(r3, r0, r2)
                    boolean r0 = r7.A0E
                    if (r0 != 0) goto L33
                    X.C0L9.A02(r7)
                L33:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0LL.run():void");
            }
        });
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0058  */
    @Override // X.C0MI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long ALK(long r6) {
        /*
            r5 = this;
            r5.A00()
            X.0LQ r0 = r5.A06
            boolean[] r3 = r0.A02
            X.0LU r0 = r5.A07
            boolean r0 = r0.ABx()
            if (r0 != 0) goto L11
            r6 = 0
        L11:
            r4 = 0
            r5.A0C = r4
            r5.A04 = r6
            boolean r0 = A06(r5)
            if (r0 == 0) goto L1f
            r5.A0I = r6
        L1e:
            return r6
        L1f:
            int r1 = r5.A00
            r0 = 7
            if (r1 == r0) goto L3c
            X.0Pz[] r0 = r5.A0H
            int r2 = r0.length
            r1 = 0
        L28:
            if (r1 >= r2) goto L1e
            X.0Pz[] r0 = r5.A0H
            r0 = r0[r1]
            boolean r0 = r0.A0J(r6, r4)
            if (r0 != 0) goto L55
            boolean r0 = r3[r1]
            if (r0 != 0) goto L3c
            boolean r0 = r5.A08
            if (r0 != 0) goto L55
        L3c:
            r5.A0D = r4
            r5.A0I = r6
            r5.A0B = r4
            X.0KV r3 = r5.A0S
            X.0KW<? extends X.0Ke> r0 = r3.A00
            if (r0 == 0) goto L58
            X.0Pz[] r2 = r5.A0H
            int r1 = r2.length
        L4b:
            if (r4 >= r1) goto L69
            r0 = r2[r4]
            r0.A0A()
            int r4 = r4 + 1
            goto L4b
        L55:
            int r1 = r1 + 1
            goto L28
        L58:
            r0 = 0
            r3.A01 = r0
            X.0Pz[] r3 = r5.A0H
            int r2 = r3.length
        L5e:
            if (r4 >= r2) goto L1e
            r1 = r3[r4]
            r0 = 0
            r1.A0H(r0)
            int r4 = r4 + 1
            goto L5e
        L69:
            r3.A01()
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0L9.ALK(long):long");
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x0095  */
    @Override // X.C0MI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long ALM(X.C05K[] r13, X.C0JN[] r14, boolean[] r15, boolean[] r16, long r17) {
        /*
            Method dump skipped, instructions count: 228
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0L9.ALM(X.05K[], X.0JN[], boolean[], boolean[], long):long");
    }

    @Override // X.InterfaceC08890aI
    public final C0M7 ANT(final int i, int i2) {
        Object obj = new Object(i) { // from class: X.0LX
            public final int A00;

            {
                this.A00 = i;
            }

            public final boolean equals(Object obj2) {
                return this == obj2 || (obj2 != null && getClass() == obj2.getClass() && this.A00 == ((C0LX) obj2).A00);
            }

            public final int hashCode() {
                return this.A00 * 31;
            }
        };
        C06260Pz[] c06260PzArr = this.A0H;
        int length = c06260PzArr.length;
        for (int i3 = 0; i3 < length; i3++) {
            if (obj.equals(this.A0G[i3])) {
                return c06260PzArr[i3];
            }
        }
        C01E c01e = this.A0Q;
        C06260Pz c06260Pz = new C06260Pz(this.A0M, this.A0N, c01e);
        c06260Pz.A0D = this;
        int i4 = length + 1;
        Object[] objArrCopyOf = Arrays.copyOf(this.A0G, i4);
        objArrCopyOf[length] = obj;
        this.A0G = (C0LX[]) objArrCopyOf;
        Object[] objArrCopyOf2 = Arrays.copyOf(this.A0H, i4);
        objArrCopyOf2[length] = c06260Pz;
        this.A0H = (C06260Pz[]) objArrCopyOf2;
        return c06260Pz;
    }
}
