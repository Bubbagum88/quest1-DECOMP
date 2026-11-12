package X;

import X.InterfaceC04060Hg;
import android.os.SystemClock;
import android.util.Log;
import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0JD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JD<T extends InterfaceC04060Hg> implements C05K, InterfaceC04560Jh, C0KX<AbstractC04510Jc>, InterfaceC04850Kk {
    public int A00;
    public long A01;
    public long A03;
    public C0SU A05;
    public C0MM A06;
    public C05q A07;
    public AbstractC04530Je A08;
    public AbstractC04510Jc A0A;
    public boolean A0B;
    public boolean A0D;
    public boolean A0E;
    public InterfaceC04780Kd<T> A0G;
    public final int A0H;
    public final C05700Nu A0I;
    public final C06260Pz A0J;
    public final InterfaceC04620Jn<C0JD<T>> A0K;
    public final C0KM A0L;
    public final C0KM A0M;
    public final InterfaceC04590Jk A0O;
    public final C0KV A0P;
    public final C0HR A0Q;
    public final T A0R;
    public final ArrayList<AbstractC04530Je> A0S;
    public final List<AbstractC04530Je> A0T;
    public final boolean A0U;
    public final boolean A0V;
    public final int[] A0W;
    public final C0SU[] A0Y;
    public final C06260Pz[] A0Z;
    public final boolean[] A0a;
    public long A02 = -9223372036854775807L;
    public boolean A0C = false;
    public long A04 = -1;
    public boolean A0F = false;
    public final long[] A0X = {-9223372036854775807L, -9223372036854775807L};
    public AbstractC04530Je A09 = null;
    public final C04130Hn A0N = new C04130Hn();

    /* JADX WARN: Incorrect types in method signature: (I[I[LX/0SU;TT;LX/0Jn<LX/0JD<TT;>;>;LX/01E;JLX/0QL;LX/0Nw;LX/0Jk;LX/0Nu;LX/0Kn;LX/0HR;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0JD(C05720Nw c05720Nw, C0QL c0ql, C05700Nu c05700Nu, InterfaceC04620Jn interfaceC04620Jn, C01E c01e, InterfaceC04590Jk interfaceC04590Jk, InterfaceExecutorC04880Kn interfaceExecutorC04880Kn, C0HR c0hr, InterfaceC04060Hg interfaceC04060Hg, int[] iArr, C0SU[] c0suArr, int i, long j) {
        this.A0H = i;
        this.A0W = iArr;
        this.A0Y = c0suArr;
        this.A0R = interfaceC04060Hg;
        this.A0K = interfaceC04620Jn;
        this.A0I = c05700Nu;
        this.A0O = interfaceC04590Jk;
        this.A0Q = c0hr;
        this.A0P = new C0KV(interfaceExecutorC04880Kn);
        ArrayList<AbstractC04530Je> arrayListA0t = AnonymousClass000.A0t();
        this.A0S = arrayListA0t;
        this.A0T = Collections.unmodifiableList(arrayListA0t);
        int length = iArr.length;
        this.A0Z = new C06260Pz[length];
        this.A0a = new boolean[length];
        int i2 = length + 1;
        int[] iArr2 = new int[i2];
        C06260Pz[] c06260PzArr = new C06260Pz[i2];
        c0ql.getClass();
        C06260Pz c06260Pz = new C06260Pz(c05720Nw, c0ql, c01e);
        this.A0J = c06260Pz;
        iArr2[0] = i;
        c06260PzArr[0] = c06260Pz;
        int i3 = 0;
        while (i3 < length) {
            C06260Pz c06260Pz2 = new C06260Pz(null, null, c01e);
            this.A0Z[i3] = c06260Pz2;
            int i4 = i3 + 1;
            c06260PzArr[i4] = c06260Pz2;
            iArr2[i4] = this.A0W[i3];
            i3 = i4;
        }
        this.A0L = new C0KM(iArr2, c06260PzArr);
        this.A03 = j;
        this.A01 = j;
        if (c0hr.A0o) {
            C06260Pz[] c06260PzArr2 = new C06260Pz[i2];
            c06260PzArr2[0] = new C06260Pz(c05720Nw, c0ql, c01e);
            this.A0M = new C0KM(iArr2, c06260PzArr2);
        }
        this.A0U = C07Q.A03(C07O.A0d);
        this.A0V = C07Q.A03(C07O.A1y);
    }

    public static int A00(C0JD c0jd, int i, int i2) {
        while (true) {
            i2++;
            ArrayList<AbstractC04530Je> arrayList = c0jd.A0S;
            if (i2 >= arrayList.size()) {
                i2 = arrayList.size();
                break;
            }
            int[] iArr = arrayList.get(i2).A01;
            C0PR.A01(iArr);
            if (iArr[0] > i) {
                break;
            }
        }
        return i2 - 1;
    }

    private AbstractC04530Je A01() {
        ArrayList<AbstractC04530Je> arrayList = this.A0S;
        return arrayList.get(AnonymousClass001.A0H(arrayList));
    }

    private AbstractC04530Je A02(int i) {
        ArrayList<AbstractC04530Je> arrayList = this.A0S;
        AbstractC04530Je abstractC04530Je = arrayList.get(i);
        Util.A0Q(arrayList, i, arrayList.size());
        this.A00 = Math.max(this.A00, arrayList.size());
        C06260Pz c06260Pz = this.A0J;
        int i2 = 0;
        while (true) {
            int[] iArr = abstractC04530Je.A01;
            C0PR.A01(iArr);
            c06260Pz.A0E(iArr[i2]);
            C06260Pz[] c06260PzArr = this.A0Z;
            if (i2 >= c06260PzArr.length) {
                return abstractC04530Je;
            }
            c06260Pz = c06260PzArr[i2];
            i2++;
        }
    }

    private void A03() {
        if (C07Q.A03(C07O.A0w)) {
            long j = this.A02;
            if (j != -9223372036854775807L) {
                boolean z = this.A0E;
                this.A02 = -9223372036854775807L;
                if (A0C()) {
                    return;
                }
                A07(this, j, z);
            }
        }
    }

    private void A04() {
        C0SU c0su;
        C06260Pz c06260Pz = this.A0J;
        int iA00 = A00(this, c06260Pz.A00 + c06260Pz.A03, this.A00 - 1);
        while (true) {
            int i = this.A00;
            if (i > iA00) {
                return;
            }
            this.A00 = i + 1;
            if (!this.A0V || !this.A0S.isEmpty()) {
                AbstractC04530Je abstractC04530Je = this.A0S.get(i);
                C0SU c0su2 = abstractC04530Je.A05;
                if ((!c0su2.equals(this.A05) && !this.A0Q.A11) || (this.A0Q.A11 && ((c0su = this.A05) == null || !c0su2.A0Y.equals(c0su.A0Y)))) {
                    this.A0I.A05(c0su2, abstractC04530Je.A08, this.A0H, ((AbstractC04510Jc) abstractC04530Je).A00, abstractC04530Je.A04);
                }
                this.A05 = c0su2;
            }
        }
    }

    private void A05(long j) {
        C02O c02o = this.A0Q.A0J;
        int i = this.A0H;
        Integer num = i == 2 ? C1VU.A00 : i == 1 ? C1VU.A01 : null;
        if (c02o == null || num == null || !c02o.A04()) {
            return;
        }
        try {
            c02o.A03(num, A0C() ? 0L : Math.max(0L, A5s(j)));
        } catch (RuntimeException e) {
            Log.w("ChunkSampleStream", "Disabling ABR buffer details tracking after sampling failure", e);
            synchronized (c02o) {
                c02o.A04 = true;
            }
        }
    }

    public static void A06(C0JD c0jd, long j, boolean z) {
        ArrayList<AbstractC04530Je> arrayList = c0jd.A0S;
        int iA0H = AnonymousClass001.A0H(arrayList);
        if (iA0H >= 0) {
            if (z || c0jd.A5s(j) >= 4000000) {
                AbstractC04530Je abstractC04530Je = arrayList.get(iA0H);
                if (abstractC04530Je.A05()) {
                    return;
                }
                C0KV c0kv = c0jd.A0P;
                if (c0kv.A00 == null || c0jd.A08(iA0H)) {
                    return;
                }
                if (C07Q.A03(C07O.A0a)) {
                    c0jd.A08 = abstractC04530Je;
                } else {
                    arrayList.remove(iA0H);
                    if (arrayList.isEmpty()) {
                        c0jd.A03 = abstractC04530Je.A04;
                    }
                }
                c0kv.A01();
            }
        }
    }

    public static void A07(C0JD c0jd, long j, boolean z) {
        AbstractC04530Je abstractC04530Je;
        long j2;
        C06260Pz c06260Pz = c0jd.A0J;
        int i = c06260Pz.A00;
        c06260Pz.A0G(j, z, true);
        int i2 = c06260Pz.A00;
        if (i2 > i) {
            synchronized (c06260Pz) {
                j2 = c06260Pz.A02 == 0 ? Long.MIN_VALUE : c06260Pz.A0O[c06260Pz.A04];
            }
            int i3 = 0;
            while (true) {
                C06260Pz[] c06260PzArr = c0jd.A0Z;
                if (i3 >= c06260PzArr.length) {
                    break;
                }
                c06260PzArr[i3].A0G(j2, z, c0jd.A0a[i3]);
                i3++;
            }
        }
        int iMin = Math.min(A00(c0jd, i2, 0), c0jd.A00);
        if (iMin > 0) {
            ArrayList<AbstractC04530Je> arrayList = c0jd.A0S;
            int i4 = iMin - 1;
            if (arrayList.get(i4).A04 > j || j > ((AbstractC04510Jc) arrayList.get(i4)).A02) {
                arrayList.get(i4);
                abstractC04530Je = null;
            } else {
                abstractC04530Je = arrayList.get(i4);
            }
            c0jd.A09 = abstractC04530Je;
            Util.A0Q(arrayList, 0, iMin);
            c0jd.A00 -= iMin;
        }
    }

    private boolean A08(int i) {
        C06260Pz c06260Pz;
        AbstractC04530Je abstractC04530Je = this.A0S.get(i);
        C06260Pz c06260Pz2 = this.A0J;
        int i2 = c06260Pz2.A00 + c06260Pz2.A03;
        int[] iArr = abstractC04530Je.A01;
        C0PR.A01(iArr);
        if (i2 <= iArr[0]) {
            int i3 = 0;
            do {
                C06260Pz[] c06260PzArr = this.A0Z;
                if (i3 >= c06260PzArr.length) {
                    return false;
                }
                c06260Pz = c06260PzArr[i3];
                i3++;
            } while (c06260Pz.A00 + c06260Pz.A03 <= iArr[i3]);
        }
        return true;
    }

    public static boolean A09(C0JD c0jd) {
        if (!C07Q.A03(C07O.A1L)) {
            return false;
        }
        int i = c0jd.A0H;
        return (i == 1 || i == 2) && !c0jd.A0S.isEmpty() && (c0jd.A01() instanceof InterfaceC04820Kh);
    }

    private final /* synthetic */ void A0A() throws IOException {
        C0KV c0kv = this.A0P;
        c0kv.ACb();
        this.A0J.A0B();
        if (c0kv.A00 == null) {
            C0HQ c0hq = (C0HQ) this.A0R;
            IOException iOException = c0hq.A0G;
            if (iOException != null) {
                throw iOException;
            }
            c0hq.A0c.ACb();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0B(X.InterfaceC04780Kd<T> r5) {
        /*
            r4 = this;
            r0 = 1
            r4.A0B = r0
            r4.A0G = r5
            X.07O r0 = X.C07O.A0t
            boolean r0 = X.C07Q.A03(r0)
            if (r0 == 0) goto L17
            X.0KV r1 = r4.A0P
            X.0KW<? extends X.0Ke> r0 = r1.A00
            if (r0 == 0) goto L17
        L13:
            r1.A02(r4)
            return
        L17:
            X.0Pz r0 = r4.A0J
            r0.A0C()
            X.0Pz[] r3 = r4.A0Z
            int r2 = r3.length
            r1 = 0
        L20:
            if (r1 >= r2) goto L2a
            r0 = r3[r1]
            r0.A0C()
            int r1 = r1 + 1
            goto L20
        L2a:
            X.0KV r1 = r4.A0P
            goto L13
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JD.A0B(X.0Kd):void");
    }

    public final boolean A0C() {
        return AnonymousClass002.A1I((this.A03 > (-9223372036854775807L) ? 1 : (this.A03 == (-9223372036854775807L) ? 0 : -1)));
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x007f A[Catch: all -> 0x019f, TryCatch #0 {all -> 0x019f, blocks: (B:3:0x0004, B:5:0x000f, B:7:0x0015, B:9:0x001e, B:10:0x0022, B:14:0x003f, B:17:0x0046, B:19:0x004e, B:21:0x005a, B:23:0x0060, B:26:0x006e, B:28:0x0074, B:25:0x006b, B:39:0x0095, B:41:0x00b6, B:50:0x00c9, B:52:0x00cd, B:53:0x00d5, B:60:0x00e0, B:62:0x00ee, B:64:0x00f6, B:66:0x00fc, B:68:0x0101, B:70:0x0109, B:72:0x0113, B:73:0x011a, B:75:0x011e, B:77:0x012a, B:85:0x015d, B:86:0x0164, B:96:0x017a, B:97:0x017f, B:98:0x0181, B:100:0x018d, B:103:0x0192, B:92:0x0171, B:78:0x0136, B:80:0x0142, B:81:0x014e, B:82:0x0151, B:84:0x0155, B:32:0x007f, B:40:0x00a4, B:11:0x0029), top: B:111:0x0004 }] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x008f  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0094  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0095 A[Catch: all -> 0x019f, PHI: r6 r17
  0x0095: PHI (r6v10 boolean) = (r6v2 boolean), (r6v3 boolean), (r6v11 boolean) binds: [B:37:0x0092, B:33:0x008c, B:29:0x0077] A[DONT_GENERATE, DONT_INLINE]
  0x0095: PHI (r17v3 boolean) = (r17v0 boolean), (r17v1 boolean), (r17v4 boolean) binds: [B:37:0x0092, B:33:0x008c, B:29:0x0077] A[DONT_GENERATE, DONT_INLINE], TryCatch #0 {all -> 0x019f, blocks: (B:3:0x0004, B:5:0x000f, B:7:0x0015, B:9:0x001e, B:10:0x0022, B:14:0x003f, B:17:0x0046, B:19:0x004e, B:21:0x005a, B:23:0x0060, B:26:0x006e, B:28:0x0074, B:25:0x006b, B:39:0x0095, B:41:0x00b6, B:50:0x00c9, B:52:0x00cd, B:53:0x00d5, B:60:0x00e0, B:62:0x00ee, B:64:0x00f6, B:66:0x00fc, B:68:0x0101, B:70:0x0109, B:72:0x0113, B:73:0x011a, B:75:0x011e, B:77:0x012a, B:85:0x015d, B:86:0x0164, B:96:0x017a, B:97:0x017f, B:98:0x0181, B:100:0x018d, B:103:0x0192, B:92:0x0171, B:78:0x0136, B:80:0x0142, B:81:0x014e, B:82:0x0151, B:84:0x0155, B:32:0x007f, B:40:0x00a4, B:11:0x0029), top: B:111:0x0004 }] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00c8 A[PHI: r16
  0x00c8: PHI (r16v2 boolean) = (r16v0 boolean), (r16v0 boolean), (r16v3 boolean) binds: [B:46:0x00c3, B:48:0x00c6, B:44:0x00bf] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00df  */
    @Override // X.InterfaceC04560Jh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A2z(X.C0MJ r31) {
        /*
            Method dump skipped, instructions count: 420
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JD.A2z(X.0MJ):boolean");
    }

    @Override // X.InterfaceC04560Jh
    public final long A5s(long j) {
        long jMax;
        long jMax2 = j;
        ArrayList<AbstractC04530Je> arrayList = this.A0S;
        if (arrayList.isEmpty() || !(A01() instanceof InterfaceC04820Kh)) {
            Iterator<AbstractC04530Je> it = arrayList.iterator();
            long j2 = 0;
            while (it.hasNext()) {
                AbstractC04530Je next = it.next();
                if (A0C()) {
                    jMax = this.A03;
                } else {
                    long jMax3 = this.A01;
                    AbstractC04530Je abstractC04530JeA01 = A01();
                    if (abstractC04530JeA01.A05() || (arrayList.size() > 1 && (abstractC04530JeA01 = arrayList.get(arrayList.size() - 2)) != null)) {
                        jMax3 = Math.max(jMax3, ((AbstractC04510Jc) abstractC04530JeA01).A02);
                    }
                    jMax = Math.max(jMax3, this.A0J.A07());
                }
                long jMin = Math.min(jMax, ((AbstractC04510Jc) next).A02) - Math.max(next.A04, jMax2);
                if (jMin > 0) {
                    j2 += jMin;
                }
            }
            AbstractC04530Je abstractC04530Je = this.A09;
            if (abstractC04530Je == null) {
                return j2;
            }
            long j3 = abstractC04530Je.A04;
            if (j3 > j) {
                return j2;
            }
            long j4 = ((AbstractC04510Jc) abstractC04530Je).A02;
            return j <= j4 ? j2 + (j4 - Math.max(j3, jMax2)) : j2;
        }
        Iterator<AbstractC04530Je> it2 = arrayList.iterator();
        long j5 = -9223372036854775807L;
        long jMax4 = -9223372036854775807L;
        long jA0P = 0;
        while (it2.hasNext()) {
            InterfaceC04790Ke interfaceC04790Ke = (AbstractC04530Je) it2.next();
            if (interfaceC04790Ke instanceof InterfaceC04820Kh) {
                C0KE c0keA82 = ((InterfaceC04820Kh) interfaceC04790Ke).A82();
                long j6 = c0keA82.A03;
                if (j6 != -9223372036854775807L) {
                    long j7 = c0keA82.A02;
                    if (jMax4 != -9223372036854775807L && j7 > jMax4 && j7 - jMax4 <= 200000) {
                        j7 = jMax4;
                    }
                    if (jMax4 == -9223372036854775807L || j7 > jMax4) {
                        j5 = j7;
                    }
                    jA0P += AnonymousClass002.A0P(j6 - Math.max(j7, jMax2));
                    jMax2 = Math.max(jMax2, j6);
                    jMax4 = Math.max(jMax4, j6);
                }
            }
        }
        long[] jArr = this.A0X;
        synchronized (jArr) {
            jArr[0] = j5;
            jArr[1] = jMax4;
        }
        return jA0P;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x003b A[PHI: r0
  0x003b: PHI (r0v7 X.0Je) = (r0v6 X.0Je), (r0v12 X.0Je) binds: [B:13:0x0022, B:17:0x0039] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.InterfaceC04560Jh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A5u() {
        /*
            r5 = this;
            boolean r0 = r5.A0D
            if (r0 == 0) goto L7
            r0 = -9223372036854775808
            return r0
        L7:
            boolean r0 = r5.A0C()
            if (r0 == 0) goto L10
            long r0 = r5.A03
            return r0
        L10:
            X.0Je r0 = r5.A01()
            boolean r0 = r0 instanceof X.InterfaceC04820Kh
            long r1 = r5.A01
            if (r0 != 0) goto L41
            X.0Je r0 = r5.A01()
            boolean r3 = r0.A05()
            if (r3 != 0) goto L3b
            java.util.ArrayList<X.0Je> r4 = r5.A0S
            int r3 = r4.size()
            r0 = 1
            if (r3 <= r0) goto L41
            int r0 = r4.size()
            int r0 = r0 + (-2)
            java.lang.Object r0 = r4.get(r0)
            X.0Jc r0 = (X.AbstractC04510Jc) r0
            if (r0 == 0) goto L41
        L3b:
            long r3 = r0.A02
            long r1 = java.lang.Math.max(r1, r3)
        L41:
            X.0Pz r0 = r5.A0J
            long r3 = r0.A07()
            long r0 = java.lang.Math.max(r1, r3)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JD.A5u():long");
    }

    @Override // X.InterfaceC04560Jh
    public final long A8T() {
        if (A0C()) {
            return this.A03;
        }
        if (this.A0D) {
            return Long.MIN_VALUE;
        }
        return ((AbstractC04510Jc) A01()).A02;
    }

    @Override // X.InterfaceC04560Jh
    public final boolean ABg() {
        return AnonymousClass000.A1V(this.A0P.A00);
    }

    @Override // X.C05K
    public final boolean ABt() {
        return !A0C() && this.A0J.A0K(this.A0D);
    }

    @Override // X.C05K
    public final void ACb() throws Throwable {
        Throwable e;
        AnonymousClass049 anonymousClass049 = this.A0Q.A0O;
        if (anonymousClass049 == null) {
            C0KV c0kv = this.A0P;
            c0kv.ACb();
            this.A0J.A0B();
            if (c0kv.A00 != null) {
                return;
            }
            C0HQ c0hq = (C0HQ) this.A0R;
            e = c0hq.A0G;
            if (e == null) {
                c0hq.A0c.ACb();
                return;
            }
        } else {
            if (!anonymousClass049.A05) {
                A0A();
                return;
            }
            try {
                A0A();
                if (anonymousClass049.A03) {
                    anonymousClass049.A00 = -9223372036854775807L;
                    return;
                }
                return;
            } catch (C0MM e2) {
                e = e2;
                if (e.getClass().equals(C0MM.class)) {
                    long j = anonymousClass049.A02;
                    if (j > 0) {
                        long j2 = anonymousClass049.A00;
                        long jElapsedRealtime = SystemClock.elapsedRealtime();
                        if (j2 == -9223372036854775807L) {
                            anonymousClass049.A00 = jElapsedRealtime;
                            return;
                        } else if (jElapsedRealtime - j2 <= j) {
                            return;
                        }
                    }
                }
            }
        }
        throw e;
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF7(InterfaceC04790Ke interfaceC04790Ke, long j, long j2, boolean z) {
        ArrayList<AbstractC04530Je> arrayList;
        int iIndexOf;
        AbstractC04510Jc abstractC04510Jc = (AbstractC04510Jc) interfaceC04790Ke;
        this.A0A = null;
        AbstractC04530Je abstractC04530Je = this.A08;
        if (abstractC04530Je != abstractC04510Jc) {
            abstractC04530Je = null;
        }
        this.A08 = null;
        if (!z) {
            if (C07Q.A03(C07O.A0r) && A0C()) {
                this.A0J.A0A();
                for (C06260Pz c06260Pz : this.A0Z) {
                    c06260Pz.A0A();
                }
            }
            A03();
        }
        this.A0I.A03(abstractC04510Jc.A05, AbstractC04510Jc.A01(abstractC04510Jc, j, j2), abstractC04510Jc.A08, abstractC04510Jc.A01, this.A0H, abstractC04510Jc.A00, abstractC04510Jc.A04, abstractC04510Jc.A02);
        if (z) {
            return;
        }
        if (A0C()) {
            this.A0J.A0H(false);
            for (C06260Pz c06260Pz2 : this.A0Z) {
                c06260Pz2.A0H(false);
            }
        } else if (abstractC04530Je != null && (iIndexOf = (arrayList = this.A0S).indexOf(abstractC04530Je)) != -1) {
            A02(iIndexOf);
            if (arrayList.isEmpty()) {
                this.A03 = abstractC04530Je.A04;
            }
        }
        this.A0K.ADo(this);
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF8(InterfaceC04790Ke interfaceC04790Ke, long j, long j2) {
        AbstractC04510Jc abstractC04510Jc = (AbstractC04510Jc) interfaceC04790Ke;
        this.A0A = null;
        if (C07Q.A03(C07O.A0r) && A0C()) {
            this.A0J.A0A();
            for (C06260Pz c06260Pz : this.A0Z) {
                c06260Pz.A0A();
            }
        }
        A03();
        this.A06 = null;
        this.A07 = null;
        this.A0R.ADh(abstractC04510Jc);
        C0H9 c0h9A01 = AbstractC04510Jc.A01(abstractC04510Jc, j, j2);
        this.A0I.A04(abstractC04510Jc.A05, c0h9A01, abstractC04510Jc.A08, abstractC04510Jc.A01, this.A0H, abstractC04510Jc.A00, abstractC04510Jc.A04, abstractC04510Jc.A02);
        this.A0K.ADo(this);
    }

    /* JADX WARN: Removed duplicated region for block: B:134:0x02af  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x02b7  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x02fb  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0369  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x0386  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x03d8  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x0410  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x0426 A[LOOP:4: B:189:0x0420->B:191:0x0426, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:195:0x0447 A[LOOP:5: B:193:0x0441->B:195:0x0447, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:201:0x0475  */
    /* JADX WARN: Removed duplicated region for block: B:203:0x047f  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00c8  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00ec  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x010a  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0138  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0149  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0151  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0208  */
    @Override // X.C0KX
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ X.C04760Kb AF9(X.InterfaceC04790Ke r50, java.io.IOException r51, int r52, long r53, long r55) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 1426
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JD.AF9(X.0Ke, java.io.IOException, int, long, long):X.0Kb");
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AFB(InterfaceC04790Ke interfaceC04790Ke, int i, long j, long j2) {
        AbstractC04510Jc abstractC04510Jc = (AbstractC04510Jc) interfaceC04790Ke;
        C0H9 c0h9A01 = AbstractC04510Jc.A01(abstractC04510Jc, j, j2);
        C05700Nu c05700Nu = this.A0I;
        int i2 = abstractC04510Jc.A01;
        int i3 = this.A0H;
        c05700Nu.A02(abstractC04510Jc.A05, c0h9A01, abstractC04510Jc.A08, i2, i3, abstractC04510Jc.A00, i, abstractC04510Jc.A04, abstractC04510Jc.A02);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x003b A[Catch: all -> 0x0066, TryCatch #1 {, blocks: (B:11:0x002a, B:13:0x002e, B:18:0x003b, B:20:0x003f, B:28:0x0053, B:29:0x0057, B:31:0x005c, B:33:0x0063, B:23:0x0045, B:25:0x0049, B:27:0x004e), top: B:101:0x002a }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0045 A[Catch: all -> 0x0066, TryCatch #1 {, blocks: (B:11:0x002a, B:13:0x002e, B:18:0x003b, B:20:0x003f, B:28:0x0053, B:29:0x0057, B:31:0x005c, B:33:0x0063, B:23:0x0045, B:25:0x0049, B:27:0x004e), top: B:101:0x002a }] */
    @Override // X.InterfaceC04850Kk
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AFC() {
        /*
            Method dump skipped, instructions count: 227
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JD.AFC():void");
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0025  */
    @Override // X.C05K
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJb(X.C06600Rj r5, X.C06430Qq r6, int r7) {
        /*
            r4 = this;
            boolean r0 = r4.A0C()
            r3 = -3
            if (r0 != 0) goto L24
            X.07O r0 = X.C07O.A0a
            boolean r0 = X.C07Q.A03(r0)
            if (r0 == 0) goto L25
            X.0Je r0 = r4.A08
            if (r0 == 0) goto L25
            r1 = 0
            int[] r0 = r0.A01
            X.C0PR.A01(r0)
            r2 = r0[r1]
            X.0Pz r0 = r4.A0J
            int r1 = r0.A00
            int r0 = r0.A03
            int r1 = r1 + r0
            if (r2 > r1) goto L25
        L24:
            return r3
        L25:
            X.0Pz r1 = r4.A0J
            boolean r0 = r4.A0D
            int r3 = r1.A06(r5, r6, r7, r0)
            r0 = -4
            if (r3 != r0) goto L24
            r4.A04()
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JD.AJb(X.0Rj, X.0Qq, int):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:47:0x00a7  */
    @Override // X.InterfaceC04560Jh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AJq(long r10) {
        /*
            r9 = this;
            r9.A05(r10)
            X.0KV r4 = r9.A0P
            java.io.IOException r0 = r4.A01
            if (r0 != 0) goto La3
            boolean r0 = r9.A0C()
            if (r0 != 0) goto La3
            T extends X.0Hg r2 = r9.A0R
            X.0Jc r5 = r9.A0A
            java.util.List<X.0Je> r3 = r9.A0T
            X.0HQ r2 = (X.C0HQ) r2
            X.0HR r6 = r2.A0g
            boolean r0 = r6.A0t
            if (r0 != 0) goto L21
            boolean r0 = r6.A15
            if (r0 == 0) goto L43
        L21:
            X.0JN r1 = r2.A0D
            boolean r0 = r1 instanceof X.C0HK
            if (r0 == 0) goto L43
            X.0HK r1 = (X.C0HK) r1
            X.0GR r1 = (X.C0GR) r1
            boolean r0 = r1.A07
            if (r0 == 0) goto L43
            r0 = 0
            r1.A07 = r0
            boolean r0 = r1.A08
            if (r0 != 0) goto L43
            boolean r0 = r6.A15
            if (r0 == 0) goto L43
            r1 = 2
            int r0 = r2.A04
            int r0 = java.lang.Math.min(r0, r1)
            r2.A04 = r0
        L43:
            java.io.IOException r0 = r2.A0G
            if (r0 != 0) goto L57
            boolean r0 = r6.A0Z
            if (r0 == 0) goto L57
            X.0JN r0 = r2.A0D
            boolean r0 = r0.AMh(r5, r3, r10)
            if (r0 == 0) goto L57
            r0 = 0
            A06(r9, r10, r0)
        L57:
            X.0KW<? extends X.0Ke> r0 = r4.A00
            if (r0 != 0) goto La3
            java.io.IOException r0 = r2.A0G
            if (r0 != 0) goto La7
            X.0JN r2 = r2.A0D
            int r1 = r2.length()
            r0 = 2
            if (r1 < r0) goto La7
            int r4 = r2.A4f(r3, r10)
        L6c:
            java.util.ArrayList<X.0Je> r3 = r9.A0S
            int r0 = r3.size()
            if (r4 >= r0) goto La3
            int r2 = r3.size()
        L78:
            r1 = -1
            if (r4 >= r2) goto La3
            boolean r0 = r9.A08(r4)
            if (r0 != 0) goto La4
            if (r4 == r1) goto La3
            X.0Je r0 = r9.A01()
            long r7 = r0.A02
            X.0Je r2 = r9.A02(r4)
            boolean r0 = r3.isEmpty()
            if (r0 == 0) goto L97
            long r0 = r9.A01
            r9.A03 = r0
        L97:
            r0 = 0
            r9.A0D = r0
            X.0Nu r3 = r9.A0I
            int r4 = r9.A0H
            long r5 = r2.A04
            r3.A00(r4, r5, r7)
        La3:
            return
        La4:
            int r4 = r4 + 1
            goto L78
        La7:
            int r4 = r3.size()
            goto L6c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JD.AJq(long):void");
    }

    @Override // X.C05K
    public final int AMr(long j) {
        AbstractC04530Je abstractC04530Je;
        if (A0C()) {
            return 0;
        }
        C06260Pz c06260Pz = this.A0J;
        int iA05 = c06260Pz.A05(j, this.A0D);
        if (C07Q.A03(C07O.A0a) && (abstractC04530Je = this.A08) != null) {
            int[] iArr = abstractC04530Je.A01;
            C0PR.A01(iArr);
            iA05 = Math.min(iA05, AnonymousClass000.A02(iArr[0], c06260Pz.A00 + c06260Pz.A03, 0));
        }
        c06260Pz.A0F(iA05);
        if (iA05 > 0) {
            A04();
        }
        return iA05;
    }
}
