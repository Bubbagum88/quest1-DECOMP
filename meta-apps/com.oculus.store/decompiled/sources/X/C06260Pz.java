package X;

import android.util.SparseArray;
import java.io.EOFException;

/* renamed from: X.0Pz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06260Pz implements C0M7 {
    public int A00;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public long A08;
    public C0SU A0A;
    public C0SU A0B;
    public C0RT A0C;
    public C0R2 A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public C0SU A0Q;
    public final C05720Nw A0S;
    public final C0QL A0T;
    public final C0Q1 A0U;
    public final C06450Qs A0W = new C06450Qs();
    public int A01 = 1000;
    public int[] A0M = new int[1000];
    public long[] A0N = new long[1000];
    public long[] A0O = new long[1000];
    public int[] A0K = new int[1000];
    public int[] A0L = new int[1000];
    public C0QQ[] A0P = new C0QQ[1000];
    public final C0QK<C06420Qp> A0V = new C0QK<>(new C52482fv(0));
    public long A09 = Long.MIN_VALUE;
    public long A06 = Long.MIN_VALUE;
    public long A07 = Long.MIN_VALUE;
    public boolean A0J = true;
    public boolean A0R = true;

    public C06260Pz(C05720Nw c05720Nw, C0QL c0ql, C01E c01e) {
        this.A0T = c0ql;
        this.A0S = c05720Nw;
        this.A0U = new C0Q1(c01e);
    }

    private int A00(int i, int i2, long j, boolean z) {
        int i3 = -1;
        for (int i4 = 0; i4 < i2; i4++) {
            long j2 = this.A0O[i];
            if (j2 > j) {
                break;
            }
            if (!z || (this.A0K[i] & 1) != 0) {
                if (j2 == j) {
                    return i4;
                }
                i3 = i4;
            }
            i++;
            if (i == this.A01) {
                i = 0;
            }
        }
        return i3;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0010  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private long A01(int r8) {
        /*
            r7 = this;
            int r6 = r7.A00
            int r1 = r7.A02
            int r6 = r6 + r1
            int r6 = r6 - r8
            r4 = 0
            r5 = 1
            if (r6 < 0) goto L10
            int r0 = r7.A03
            int r1 = r1 - r0
            r0 = 1
            if (r6 <= r1) goto L11
        L10:
            r0 = 0
        L11:
            X.C0PR.A03(r0)
            int r0 = r7.A02
            int r0 = r0 - r6
            r7.A02 = r0
            long r2 = r7.A06
            long r0 = A03(r7, r0)
            long r0 = java.lang.Math.max(r2, r0)
            r7.A07 = r0
            if (r6 != 0) goto L2c
            boolean r0 = r7.A0E
            if (r0 == 0) goto L2c
            r4 = 1
        L2c:
            r7.A0E = r4
            X.0QK<X.0Qp> r4 = r7.A0V
            android.util.SparseArray<V> r3 = r4.A01
            int r2 = r3.size()
        L36:
            int r2 = r2 + (-1)
            if (r2 < 0) goto L4d
            int r0 = r3.keyAt(r2)
            if (r8 >= r0) goto L4d
            X.0KZ<V> r1 = r4.A02
            java.lang.Object r0 = r3.valueAt(r2)
            r1.accept(r0)
            r3.removeAt(r2)
            goto L36
        L4d:
            int r0 = r3.size()
            if (r0 <= 0) goto L79
            int r1 = r4.A00
            int r0 = r3.size()
            int r0 = r0 + (-1)
            int r0 = java.lang.Math.min(r1, r0)
        L5f:
            r4.A00 = r0
            int r0 = r7.A02
            if (r0 == 0) goto L7b
            int r0 = r0 - r5
            int r1 = r7.A04
            int r1 = r1 + r0
            int r0 = r7.A01
            if (r1 < r0) goto L6e
            int r1 = r1 - r0
        L6e:
            long[] r0 = r7.A0N
            r2 = r0[r1]
            int[] r0 = r7.A0L
            r0 = r0[r1]
            long r0 = (long) r0
            long r2 = r2 + r0
            return r2
        L79:
            r0 = -1
            goto L5f
        L7b:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06260Pz.A01(int):long");
    }

    public static long A02(C06260Pz c06260Pz, int i) {
        c06260Pz.A06 = Math.max(c06260Pz.A06, A03(c06260Pz, i));
        c06260Pz.A02 -= i;
        int i2 = c06260Pz.A00 + i;
        c06260Pz.A00 = i2;
        int i3 = c06260Pz.A04 + i;
        c06260Pz.A04 = i3;
        int i4 = c06260Pz.A01;
        if (i3 >= i4) {
            c06260Pz.A04 = i3 - i4;
        }
        int i5 = c06260Pz.A03 - i;
        c06260Pz.A03 = i5;
        if (i5 < 0) {
            c06260Pz.A03 = 0;
        }
        C0QK<C06420Qp> c0qk = c06260Pz.A0V;
        int i6 = 0;
        while (true) {
            SparseArray<C06420Qp> sparseArray = c0qk.A01;
            if (i6 >= sparseArray.size() - 1) {
                break;
            }
            int i7 = i6 + 1;
            if (i2 < sparseArray.keyAt(i7)) {
                break;
            }
            c0qk.A02.accept(sparseArray.valueAt(i6));
            sparseArray.removeAt(i6);
            int i8 = c0qk.A00;
            if (i8 > 0) {
                c0qk.A00 = i8 - 1;
            }
            i6 = i7;
        }
        if (c06260Pz.A02 != 0) {
            return c06260Pz.A0N[c06260Pz.A04];
        }
        int i9 = c06260Pz.A04;
        if (i9 == 0) {
            i9 = c06260Pz.A01;
        }
        return c06260Pz.A0N[i9 - 1] + c06260Pz.A0L[r1];
    }

    public static long A03(C06260Pz c06260Pz, int i) {
        long jMax = Long.MIN_VALUE;
        if (i != 0) {
            int i2 = c06260Pz.A04 + (i - 1);
            int i3 = c06260Pz.A01;
            if (i2 >= i3) {
                i2 -= i3;
            }
            for (int i4 = 0; i4 < i; i4++) {
                jMax = Math.max(jMax, c06260Pz.A0O[i2]);
                if ((c06260Pz.A0K[i2] & 1) != 0) {
                    break;
                }
                i2--;
                if (i2 == -1) {
                    i2 = i3 - 1;
                }
            }
        }
        return jMax;
    }

    public final synchronized int A04() {
        int i;
        int i2;
        i = this.A03;
        i2 = this.A04 + i;
        int i3 = this.A01;
        if (i2 >= i3) {
            i2 -= i3;
        }
        return i != this.A02 ? this.A0M[i2] : this.A05;
    }

    public final synchronized int A05(long j, boolean z) {
        int iA00;
        int i = this.A03;
        int i2 = this.A04 + i;
        int i3 = this.A01;
        if (i2 >= i3) {
            i2 -= i3;
        }
        int i4 = this.A02;
        if (AnonymousClass002.A1N(i, i4) && j >= this.A0O[i2]) {
            if (j <= this.A07 || !z) {
                iA00 = A00(i2, i4 - i, j, true);
                if (iA00 == -1) {
                }
            } else {
                iA00 = i4 - i;
            }
            return iA00;
        }
        return 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:36:0x0088, code lost:
    
        if (r6 != r10.A0A) goto L37;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0100, code lost:
    
        if (r5 == false) goto L78;
     */
    /* JADX WARN: Removed duplicated region for block: B:39:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0091 A[Catch: all -> 0x0110, TryCatch #0 {, blocks: (B:7:0x000b, B:9:0x0013, B:11:0x0022, B:13:0x0026, B:15:0x002f, B:16:0x0030, B:18:0x0034, B:20:0x003b, B:22:0x0044, B:28:0x0076, B:24:0x004c, B:26:0x005e, B:27:0x0063, B:37:0x008a, B:41:0x0093, B:43:0x009b, B:44:0x00aa, B:48:0x00b7, B:51:0x00be, B:53:0x00c4, B:55:0x00d2, B:40:0x0091, B:30:0x007c, B:32:0x0080, B:35:0x0086, B:62:0x00db), top: B:83:0x000b }] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x009b A[Catch: all -> 0x0110, TryCatch #0 {, blocks: (B:7:0x000b, B:9:0x0013, B:11:0x0022, B:13:0x0026, B:15:0x002f, B:16:0x0030, B:18:0x0034, B:20:0x003b, B:22:0x0044, B:28:0x0076, B:24:0x004c, B:26:0x005e, B:27:0x0063, B:37:0x008a, B:41:0x0093, B:43:0x009b, B:44:0x00aa, B:48:0x00b7, B:51:0x00be, B:53:0x00c4, B:55:0x00d2, B:40:0x0091, B:30:0x007c, B:32:0x0080, B:35:0x0086, B:62:0x00db), top: B:83:0x000b }] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00b1  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00d2 A[Catch: all -> 0x0110, TRY_LEAVE, TryCatch #0 {, blocks: (B:7:0x000b, B:9:0x0013, B:11:0x0022, B:13:0x0026, B:15:0x002f, B:16:0x0030, B:18:0x0034, B:20:0x003b, B:22:0x0044, B:28:0x0076, B:24:0x004c, B:26:0x005e, B:27:0x0063, B:37:0x008a, B:41:0x0093, B:43:0x009b, B:44:0x00aa, B:48:0x00b7, B:51:0x00be, B:53:0x00c4, B:55:0x00d2, B:40:0x0091, B:30:0x007c, B:32:0x0080, B:35:0x0086, B:62:0x00db), top: B:83:0x000b }] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00eb  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A06(X.C06600Rj r11, X.C06430Qq r12, int r13, boolean r14) {
        /*
            Method dump skipped, instructions count: 275
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06260Pz.A06(X.0Rj, X.0Qq, int, boolean):int");
    }

    public final synchronized long A07() {
        return this.A07;
    }

    public final synchronized C0SU A08() {
        return this.A0J ? null : this.A0B;
    }

    public C0SU A09(C0SU c0su) {
        long j = this.A08;
        if (j == 0) {
            return c0su;
        }
        long j2 = c0su.A0R;
        if (j2 == Long.MAX_VALUE) {
            return c0su;
        }
        C06750Sa c06750Sa = new C06750Sa(c0su);
        c06750Sa.A0P = j2 + j;
        return AnonymousClass000.A0N(c06750Sa);
    }

    public final void A0A() {
        long jA02;
        C0Q1 c0q1 = this.A0U;
        synchronized (this) {
            int i = this.A02;
            jA02 = i == 0 ? -1L : A02(this, i);
        }
        c0q1.A05(jA02);
    }

    public final void A0B() {
        C0RT c0rt = this.A0C;
        if (c0rt == null || c0rt.A9t() != 1) {
            return;
        }
        C06570Re c06570ReA6z = this.A0C.A6z();
        c06570ReA6z.getClass();
        throw c06570ReA6z;
    }

    public final void A0C() {
        A0A();
        C0RT c0rt = this.A0C;
        if (c0rt != null) {
            c0rt.AJy(this.A0S);
            this.A0C = null;
            this.A0A = null;
        }
    }

    public final void A0D() {
        A0H(true);
        C0RT c0rt = this.A0C;
        if (c0rt != null) {
            c0rt.AJy(this.A0S);
            this.A0C = null;
            this.A0A = null;
        }
    }

    public final void A0E(int i) {
        C0Q1 c0q1 = this.A0U;
        long jA01 = A01(i);
        C0PR.A03(AnonymousClass002.A1K((jA01 > c0q1.A00 ? 1 : (jA01 == c0q1.A00 ? 0 : -1))));
        c0q1.A00 = jA01;
        if (jA01 != 0) {
            C0QV c0qv = c0q1.A01;
            if (jA01 != c0qv.A01) {
                while (jA01 > c0qv.A00) {
                    c0qv = c0qv.A02;
                }
                C0QV c0qv2 = c0qv.A02;
                c0qv2.getClass();
                C0Q1.A04(c0qv2, c0q1);
                C0QV c0qv3 = new C0QV(c0qv.A00);
                c0qv.A02 = c0qv3;
                if (c0q1.A00 == c0qv.A00) {
                    c0qv = c0qv3;
                }
                c0q1.A03 = c0qv;
                if (c0q1.A02 == c0qv2) {
                    c0q1.A02 = c0qv3;
                    return;
                }
                return;
            }
        }
        C0Q1.A04(c0q1.A01, c0q1);
        C0QV c0qv4 = new C0QV(c0q1.A00);
        c0q1.A01 = c0qv4;
        c0q1.A02 = c0qv4;
        c0q1.A03 = c0qv4;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A0F(int r4) {
        /*
            r3 = this;
            monitor-enter(r3)
            if (r4 < 0) goto Lb
            int r2 = r3.A03     // Catch: java.lang.Throwable -> L16
            int r2 = r2 + r4
            int r1 = r3.A02     // Catch: java.lang.Throwable -> L16
            r0 = 1
            if (r2 <= r1) goto Lc
        Lb:
            r0 = 0
        Lc:
            X.C0PR.A03(r0)     // Catch: java.lang.Throwable -> L16
            int r0 = r3.A03     // Catch: java.lang.Throwable -> L16
            int r0 = r0 + r4
            r3.A03 = r0     // Catch: java.lang.Throwable -> L16
            monitor-exit(r3)
            return
        L16:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L16
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06260Pz.A0F(int):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0029 A[DONT_GENERATE] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0G(long r11, boolean r13, boolean r14) {
        /*
            r10 = this;
            r4 = r10
            X.0Q1 r3 = r10.A0U
            monitor-enter(r4)
            int r6 = r10.A02     // Catch: java.lang.Throwable -> L30
            if (r6 == 0) goto L29
            long[] r0 = r10.A0O     // Catch: java.lang.Throwable -> L30
            int r5 = r10.A04     // Catch: java.lang.Throwable -> L30
            r1 = r0[r5]     // Catch: java.lang.Throwable -> L30
            r7 = r11
            int r0 = (r11 > r1 ? 1 : (r11 == r1 ? 0 : -1))
            if (r0 < 0) goto L29
            if (r14 == 0) goto L1b
            int r0 = r10.A03     // Catch: java.lang.Throwable -> L30
            if (r0 == r6) goto L1b
            int r6 = r0 + 1
        L1b:
            r9 = r13
            int r1 = r4.A00(r5, r6, r7, r9)     // Catch: java.lang.Throwable -> L30
            r0 = -1
            if (r1 == r0) goto L29
            long r0 = A02(r10, r1)     // Catch: java.lang.Throwable -> L30
            monitor-exit(r4)
            goto L2c
        L29:
            monitor-exit(r4)
            r0 = -1
        L2c:
            r3.A05(r0)
            return
        L30:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L30
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06260Pz.A0G(long, boolean, boolean):void");
    }

    public final void A0H(boolean z) {
        SparseArray<C06420Qp> sparseArray;
        C0Q1 c0q1 = this.A0U;
        C0Q1.A04(c0q1.A01, c0q1);
        C0QV c0qv = c0q1.A01;
        C0PR.A04(c0qv.A03 == null);
        c0qv.A01 = 0L;
        c0qv.A00 = 65536L;
        c0q1.A02 = c0qv;
        c0q1.A03 = c0qv;
        c0q1.A00 = 0L;
        c0q1.A06.ANW();
        this.A02 = 0;
        this.A00 = 0;
        this.A04 = 0;
        this.A03 = 0;
        this.A0R = true;
        this.A09 = Long.MIN_VALUE;
        this.A06 = Long.MIN_VALUE;
        this.A07 = Long.MIN_VALUE;
        this.A0E = false;
        C0QK<C06420Qp> c0qk = this.A0V;
        int i = 0;
        while (true) {
            sparseArray = c0qk.A01;
            if (i >= sparseArray.size()) {
                break;
            }
            c0qk.A02.accept(sparseArray.valueAt(i));
            i++;
        }
        c0qk.A00 = -1;
        sparseArray.clear();
        if (z) {
            this.A0Q = null;
            this.A0B = null;
            this.A0J = true;
        }
    }

    public final synchronized boolean A0I(int i) {
        this.A03 = 0;
        C0Q1 c0q1 = this.A0U;
        c0q1.A02 = c0q1.A01;
        int i2 = this.A00;
        if (i < i2 || i > this.A02 + i2) {
            return false;
        }
        this.A09 = Long.MIN_VALUE;
        this.A03 = i - i2;
        return true;
    }

    public final synchronized boolean A0J(long j, boolean z) {
        int iA00;
        this.A03 = 0;
        C0Q1 c0q1 = this.A0U;
        c0q1.A02 = c0q1.A01;
        int i = this.A04;
        int i2 = this.A01;
        if (i >= i2) {
            i -= i2;
        }
        int i3 = this.A02;
        if (0 == i3 || j < this.A0O[i] || ((j > this.A07 && !z) || (iA00 = A00(i, i3, j, true)) == -1)) {
            return false;
        }
        this.A09 = j;
        this.A03 = iA00;
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0054  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A0K(boolean r5) {
        /*
            r4 = this;
            monitor-enter(r4)
            int r3 = r4.A03     // Catch: java.lang.Throwable -> L57
            int r0 = r4.A02     // Catch: java.lang.Throwable -> L57
            r1 = 0
            if (r3 == r0) goto L9
            r1 = 1
        L9:
            r0 = 1
            if (r1 != 0) goto L1b
            if (r5 != 0) goto L55
            boolean r1 = r4.A0E     // Catch: java.lang.Throwable -> L57
            if (r1 != 0) goto L55
            X.0SU r2 = r4.A0B     // Catch: java.lang.Throwable -> L57
            if (r2 == 0) goto L54
            X.0SU r1 = r4.A0A     // Catch: java.lang.Throwable -> L57
            if (r2 == r1) goto L54
            goto L55
        L1b:
            X.0QK<X.0Qp> r2 = r4.A0V     // Catch: java.lang.Throwable -> L57
            int r1 = r4.A00     // Catch: java.lang.Throwable -> L57
            int r1 = r1 + r3
            java.lang.Object r1 = r2.A00(r1)     // Catch: java.lang.Throwable -> L57
            X.0Qp r1 = (X.C06420Qp) r1     // Catch: java.lang.Throwable -> L57
            X.0SU r2 = r1.A00     // Catch: java.lang.Throwable -> L57
            X.0SU r1 = r4.A0A     // Catch: java.lang.Throwable -> L57
            if (r2 != r1) goto L55
            int r0 = r4.A03     // Catch: java.lang.Throwable -> L57
            int r2 = r4.A04     // Catch: java.lang.Throwable -> L57
            int r2 = r2 + r0
            int r0 = r4.A01     // Catch: java.lang.Throwable -> L57
            if (r2 < r0) goto L36
            int r2 = r2 - r0
        L36:
            X.0RT r0 = r4.A0C     // Catch: java.lang.Throwable -> L57
            if (r0 == 0) goto L52
            int r1 = r0.A9t()     // Catch: java.lang.Throwable -> L57
            r0 = 4
            if (r1 == r0) goto L52
            int[] r0 = r4.A0K     // Catch: java.lang.Throwable -> L57
            r1 = r0[r2]     // Catch: java.lang.Throwable -> L57
            r0 = 1073741824(0x40000000, float:2.0)
            r1 = r1 & r0
            if (r1 != 0) goto L54
            X.0RT r0 = r4.A0C     // Catch: java.lang.Throwable -> L57
            boolean r0 = r0.AIc()     // Catch: java.lang.Throwable -> L57
            if (r0 == 0) goto L54
        L52:
            r0 = 1
            goto L55
        L54:
            r0 = 0
        L55:
            monitor-exit(r4)
            return r0
        L57:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L57
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06260Pz.A0K(boolean):boolean");
    }

    @Override // X.C0M7
    public final /* synthetic */ void A4C(long j) {
    }

    @Override // X.C0M7
    public final void A57(C0SU c0su) {
        boolean z;
        C0SU c0suA09 = A09(c0su);
        this.A0I = false;
        this.A0Q = c0su;
        synchronized (this) {
            this.A0J = false;
            if (AbstractC006402v.A00(c0suA09, this.A0B)) {
                z = false;
            } else {
                SparseArray<C06420Qp> sparseArray = this.A0V.A01;
                if (sparseArray.size() != 0 && sparseArray.valueAt(sparseArray.size() - 1).A00.equals(c0suA09)) {
                    c0suA09 = sparseArray.valueAt(sparseArray.size() - 1).A00;
                }
                this.A0B = c0suA09;
                this.A0H = C0S4.A0B(c0suA09.A0b, c0suA09.A0W);
                this.A0F = false;
                z = true;
            }
        }
        C0R2 c0r2 = this.A0D;
        if (c0r2 == null || !z) {
            return;
        }
        c0r2.AHv();
    }

    @Override // X.C0M7
    public final /* synthetic */ int AKz(C0D5 c0d5, int i, boolean z) {
        return AL2(c0d5, i, 0, z);
    }

    @Override // X.C0M7
    public final /* synthetic */ void AL0(C08430Yp c08430Yp, int i) {
        AL1(c08430Yp, i, 0);
    }

    @Override // X.C0M7
    public final void AL1(C08430Yp c08430Yp, int i, int i2) {
        C0Q1 c0q1 = this.A0U;
        while (i > 0) {
            int iA00 = C0Q1.A00(c0q1, i);
            C0QV c0qv = c0q1.A03;
            c08430Yp.A0T(c0qv.A03.A00, (int) (c0q1.A00 - c0qv.A01), iA00);
            i -= iA00;
            long j = c0q1.A00 + iA00;
            c0q1.A00 = j;
            C0QV c0qv2 = c0q1.A03;
            if (j == c0qv2.A00) {
                c0q1.A03 = c0qv2.A02;
            }
        }
    }

    @Override // X.C0M7
    public final int AL2(C0D5 c0d5, int i, int i2, boolean z) throws EOFException {
        C0Q1 c0q1 = this.A0U;
        int iA00 = C0Q1.A00(c0q1, i);
        C0QV c0qv = c0q1.A03;
        int i3 = c0d5.read(c0qv.A03.A00, (int) (c0q1.A00 - c0qv.A01), iA00);
        if (i3 == -1) {
            if (z) {
                return -1;
            }
            throw new EOFException();
        }
        long j = c0q1.A00 + i3;
        c0q1.A00 = j;
        C0QV c0qv2 = c0q1.A03;
        if (j != c0qv2.A00) {
            return i3;
        }
        c0q1.A03 = c0qv2.A02;
        return i3;
    }

    /* JADX WARN: Removed duplicated region for block: B:104:0x00aa A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // X.C0M7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AL3(X.C0QQ r14, int r15, int r16, int r17, long r18) {
        /*
            Method dump skipped, instructions count: 498
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06260Pz.AL3(X.0QQ, int, int, int, long):void");
    }
}
