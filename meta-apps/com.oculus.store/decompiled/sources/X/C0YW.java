package X;

import android.util.SparseArray;
import android.util.SparseBooleanArray;
import android.util.SparseIntArray;
import com.google.common.collect.ImmutableList;
import java.io.EOFException;
import java.io.InterruptedIOException;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0YW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YW implements C0KP {
    public int A00;
    public int A01;
    public int A02;
    public InterfaceC08890aI A03;
    public C08330Yf A04;
    public InterfaceC08360Yi A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public final int A09;
    public final SparseArray<InterfaceC08360Yi> A0A;
    public final SparseBooleanArray A0B;
    public final SparseBooleanArray A0C;
    public final C08430Yp A0D;
    public final C08300Yc A0E;
    public final C0R8 A0F;
    public final List<C0R9> A0G;
    public final int A0H;
    public final SparseIntArray A0I;
    public final C0S2 A0J;

    /* JADX WARN: Multi-variable type inference failed */
    public C0YW(C0R9 c0r9, C0S2 c0s2, C0R8 c0r8, int i, int i2) {
        this.A0F = c0r8;
        this.A09 = i;
        this.A0H = i2;
        this.A0J = c0s2;
        this.A0G = Collections.singletonList(c0r9);
        C08430Yp c08430Yp = new C08430Yp();
        c08430Yp.A02 = new byte[9400];
        c08430Yp.A00 = 0;
        this.A0D = c08430Yp;
        this.A0B = new SparseBooleanArray();
        this.A0C = new SparseBooleanArray();
        this.A0A = AnonymousClass000.A0K();
        this.A0I = new SparseIntArray();
        this.A0E = new C08300Yc();
        this.A03 = InterfaceC08890aI.A00;
        this.A01 = -1;
        this.A0B.clear();
        SparseArray<InterfaceC08360Yi> sparseArray = this.A0A;
        sparseArray.clear();
        SparseArray sparseArrayA0K = AnonymousClass000.A0K();
        int size = sparseArrayA0K.size();
        for (int i3 = 0; i3 < size; i3++) {
            sparseArray.put(sparseArrayA0K.keyAt(i3), sparseArrayA0K.valueAt(i3));
        }
        sparseArray.put(0, new C08280Ya(new InterfaceC08370Yj() { // from class: X.0YZ
            public final C0YE A00 = new C0YE(new byte[4]);

            @Override // X.InterfaceC08370Yj
            public final void A2s(C08430Yp c08430Yp2) {
                if (c08430Yp2.A08() != 0 || (c08430Yp2.A08() & 128) == 0) {
                    return;
                }
                c08430Yp2.A0R(6);
                int iA04 = c08430Yp2.A04() / 4;
                for (int i4 = 0; i4 < iA04; i4++) {
                    C0YE c0ye = this.A00;
                    c08430Yp2.A0T(c0ye.A03, 0, 4);
                    c0ye.A0A(0);
                    int iA07 = c0ye.A07(16);
                    c0ye.A0B(3);
                    if (iA07 == 0) {
                        c0ye.A0B(13);
                    } else {
                        int iA072 = c0ye.A07(13);
                        C0YW c0yw = this.A01;
                        SparseArray<InterfaceC08360Yi> sparseArray2 = c0yw.A0A;
                        if (sparseArray2.get(iA072) == null) {
                            sparseArray2.put(iA072, new C08280Ya(new InterfaceC08370Yj(iA072) { // from class: X.0YV
                                public final int A00;
                                public final C0YE A03 = new C0YE(new byte[5]);
                                public final SparseArray<InterfaceC08360Yi> A01 = AnonymousClass000.A0K();
                                public final SparseIntArray A02 = new SparseIntArray();

                                {
                                    this.A00 = iA072;
                                }

                                /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
                                /* JADX WARN: Removed duplicated region for block: B:105:0x020f  */
                                /* JADX WARN: Removed duplicated region for block: B:111:0x0248  */
                                /* JADX WARN: Removed duplicated region for block: B:128:0x02d0  */
                                /* JADX WARN: Removed duplicated region for block: B:151:0x01b4 A[SYNTHETIC] */
                                /* JADX WARN: Removed duplicated region for block: B:153:0x01c6 A[SYNTHETIC] */
                                /* JADX WARN: Removed duplicated region for block: B:155:0x00a9 A[SYNTHETIC] */
                                /* JADX WARN: Removed duplicated region for block: B:43:0x0132  */
                                /* JADX WARN: Removed duplicated region for block: B:60:0x0182  */
                                /* JADX WARN: Removed duplicated region for block: B:61:0x0185  */
                                /* JADX WARN: Removed duplicated region for block: B:65:0x01a1  */
                                /* JADX WARN: Removed duplicated region for block: B:68:0x01ab  */
                                @Override // X.InterfaceC08370Yj
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final void A2s(X.C08430Yp r39) {
                                    /*
                                        Method dump skipped, instructions count: 890
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: X.C0YV.A2s(X.0Yp):void");
                                }

                                @Override // X.InterfaceC08370Yj
                                public final void AB5(C0R9 c0r92, InterfaceC08890aI interfaceC08890aI, C08150Xn c08150Xn) {
                                }
                            }));
                            c0yw.A02++;
                        }
                    }
                }
                C0YW c0yw2 = this.A01;
                if (c0yw2.A09 != 2) {
                    c0yw2.A0A.remove(0);
                }
            }

            @Override // X.InterfaceC08370Yj
            public final void AB5(C0R9 c0r92, InterfaceC08890aI interfaceC08890aI, C08150Xn c08150Xn) {
            }
        }));
        this.A05 = null;
    }

    public static long A00(C08430Yp c08430Yp, int i, int i2) {
        c08430Yp.A0Q(i);
        if (c08430Yp.A04() < 5) {
            return -9223372036854775807L;
        }
        int iA05 = c08430Yp.A05();
        if ((8388608 & iA05) != 0 || ((2096896 & iA05) >> 8) != i2 || (iA05 & 32) == 0 || c08430Yp.A08() < 7 || c08430Yp.A04() < 7 || (c08430Yp.A08() & 16) != 16) {
            return -9223372036854775807L;
        }
        byte[] bArr = new byte[6];
        c08430Yp.A0T(bArr, 0, 6);
        return ((bArr[0] & 255) << 25) | (AnonymousClass000.A0D(bArr, 1) << 17) | (AnonymousClass000.A0D(bArr, 2) << 9) | (AnonymousClass000.A0D(bArr, 3) << 1) | ((255 & bArr[4]) >> 7);
    }

    @Override // X.C0KP
    public final /* synthetic */ List A9p() {
        return ImmutableList.of();
    }

    @Override // X.C0KP
    public final /* synthetic */ C0KP AAK() {
        return this;
    }

    @Override // X.C0KP
    public final void AB7(InterfaceC08890aI interfaceC08890aI) {
        if ((this.A0H & 1) == 0) {
            interfaceC08890aI = new C0S1(interfaceC08890aI, this.A0J);
        }
        this.A03 = interfaceC08890aI;
    }

    /* JADX WARN: Code restructure failed: missing block: B:136:0x02f2, code lost:
    
        r0 = (r9 > r4 ? 1 : (r9 == r4 ? 0 : -1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x0303, code lost:
    
        if (r0 == 0) goto L270;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x0305, code lost:
    
        r40.A00 = r9;
     */
    /* JADX WARN: Code restructure failed: missing block: B:270:?, code lost:
    
        return 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:272:?, code lost:
    
        return 1;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0360  */
    /* JADX WARN: Type inference failed for: r5v2, types: [boolean] */
    /* JADX WARN: Type inference failed for: r5v4 */
    @Override // X.C0KP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJU(X.InterfaceC08860aF r39, X.C05060Lf r40) throws X.C06690Rt, java.io.EOFException, java.io.InterruptedIOException {
        /*
            Method dump skipped, instructions count: 1085
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YW.AJU(X.0aF, X.0Lf):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x003d  */
    @Override // X.C0KP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void ALH(long r22, long r24) {
        /*
            r21 = this;
            r5 = r21
            int r1 = r5.A09
            r0 = 2
            r4 = 0
            boolean r0 = X.AnonymousClass002.A1N(r1, r0)
            X.C0PR.A04(r0)
            java.util.List<X.0R9> r8 = r5.A0G
            int r7 = r8.size()
            r6 = 0
        L14:
            r11 = 0
            r13 = r24
            if (r6 >= r7) goto L46
            java.lang.Object r3 = r8.get(r6)
            X.0R9 r3 = (X.C0R9) r3
            monitor-enter(r3)
            long r1 = r3.A02     // Catch: java.lang.Throwable -> L43
            monitor-exit(r3)
            r9 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r1 > r9 ? 1 : (r1 == r9 ? 0 : -1))
            if (r0 == 0) goto L3d
            long r1 = r3.A00()
            int r0 = (r1 > r9 ? 1 : (r1 == r9 ? 0 : -1))
            if (r0 == 0) goto L40
            int r0 = (r1 > r11 ? 1 : (r1 == r11 ? 0 : -1))
            if (r0 == 0) goto L40
            int r0 = (r1 > r24 ? 1 : (r1 == r24 ? 0 : -1))
            if (r0 == 0) goto L40
        L3d:
            r3.A03(r13)
        L40:
            int r6 = r6 + 1
            goto L14
        L43:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L43
            throw r0
        L46:
            int r0 = (r24 > r11 ? 1 : (r24 == r11 ? 0 : -1))
            if (r0 == 0) goto L58
            X.0Yf r6 = r5.A04
            if (r6 == 0) goto L58
            X.0Yd r0 = r6.A00
            if (r0 == 0) goto L77
            long r1 = r0.A05
            int r0 = (r1 > r24 ? 1 : (r1 == r24 ? 0 : -1))
            if (r0 != 0) goto L77
        L58:
            X.0Yp r0 = r5.A0D
            r0.A0O(r4)
            android.util.SparseIntArray r0 = r5.A0I
            r0.clear()
            r2 = 0
        L63:
            android.util.SparseArray<X.0Yi> r1 = r5.A0A
            int r0 = r1.size()
            if (r2 >= r0) goto L8a
            java.lang.Object r0 = r1.valueAt(r2)
            X.0Yi r0 = (X.InterfaceC08360Yi) r0
            r0.ALG()
            int r2 = r2 + 1
            goto L63
        L77:
            X.0Ye r0 = r6.A01
            long r2 = r0.A01
            long r0 = r0.A00
            X.0Yd r12 = new X.0Yd
            r15 = r13
            r17 = r2
            r19 = r0
            r12.<init>(r13, r15, r17, r19)
            r6.A00 = r12
            goto L58
        L8a:
            r5.A00 = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YW.ALH(long, long):void");
    }

    @Override // X.C0KP
    public final boolean AMu(InterfaceC08860aF interfaceC08860aF) throws EOFException, InterruptedIOException {
        byte[] bArr = this.A0D.A02;
        interfaceC08860aF.AIY(bArr, 0, 940);
        int i = 0;
        do {
            int i2 = 0;
            while (bArr[(i2 * 188) + i] == 71) {
                i2++;
                if (i2 >= 5) {
                    ((C0QG) interfaceC08860aF).AMs(i, false);
                    return true;
                }
            }
            i++;
        } while (i < 188);
        return false;
    }

    @Deprecated
    public C0YW() {
        this(new C0R9(0L), C0S2.A00, new C06650Ro(ImmutableList.of(), 0), 1, 1);
    }
}
