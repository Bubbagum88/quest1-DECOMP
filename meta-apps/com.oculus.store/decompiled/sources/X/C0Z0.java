package X;

import androidx.media3.common.util.Util;
import com.google.common.base.CharMatcher;
import com.google.common.base.Splitter;
import com.google.common.collect.ImmutableList;
import java.io.EOFException;
import java.io.InterruptedIOException;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0Z0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z0 implements C0KP, C0LU {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A05;
    public int A06;
    public int A07;
    public long A09;
    public long A0A;
    public C08430Yp A0B;
    public boolean A0E;
    public boolean A0F;
    public long[][] A0H;
    public final C0S2 A0O = C0S2.A00;
    public final int A0I = 16;
    public ImmutableList<InterfaceC09230aq> A0D = ImmutableList.of();
    public int A04 = 0;
    public final C2W1 A0N = new Object() { // from class: X.2W1
        public final List A00 = new ArrayList();
        public static final Splitter A02 = new Splitter(new Splitter.AnonymousClass1(new CharMatcher.Is(':')));
        public static final Splitter A01 = new Splitter(new Splitter.AnonymousClass1(new CharMatcher.Is('*')));
    };
    public final List<C0SC> A0Q = new ArrayList();
    public final C08430Yp A0J = new C08430Yp(16);
    public final ArrayDeque<C0ZO> A0P = new ArrayDeque<>();
    public final C08430Yp A0L = new C08430Yp(C0ZZ.A01);
    public final C08430Yp A0K = new C08430Yp(6);
    public final C08430Yp A0M = new C08430Yp();
    public int A08 = -1;
    public InterfaceC08890aI A0C = InterfaceC08890aI.A00;
    public C08650Zp[] A0G = new C08650Zp[0];

    /* JADX WARN: Type inference failed for: r0v2, types: [X.2W1] */
    @Deprecated
    public C0Z0() {
    }

    private void A00(long j) throws C06690Rt, NumberFormatException {
        C0SA c0saA03;
        int i;
        while (true) {
            ArrayDeque<C0ZO> arrayDeque = this.A0P;
            if (arrayDeque.isEmpty() || arrayDeque.peek().A00 != j) {
                break;
            }
            C0ZO c0zoPop = arrayDeque.pop();
            if (((AbstractC08840aD) c0zoPop).A00 == 1836019574) {
                C0ZO c0zoA00 = c0zoPop.A00(1835365473);
                C0SA c0saA02 = c0zoA00 != null ? AbstractC08510Yx.A02(c0zoA00) : null;
                ArrayList arrayList = new ArrayList();
                boolean z = this.A02 == 1;
                C0XY c0xy = new C0XY();
                C08990aS c08990aSA01 = c0zoPop.A01(1969517665);
                if (c08990aSA01 != null) {
                    c0saA03 = AbstractC08510Yx.A03(c08990aSA01);
                    c0xy.A00(c0saA03);
                } else {
                    c0saA03 = null;
                }
                C08990aS c08990aSA012 = c0zoPop.A01(1836476516);
                c08990aSA012.getClass();
                C0SA c0sa = new C0SA(AbstractC08510Yx.A04(c08990aSA012.A00));
                ArrayList arrayListA09 = AbstractC08510Yx.A09(null, c0zoPop, c0xy, new C2SG(8), -9223372036854775807L, z);
                String strA00 = C0UC.A00(arrayListA09);
                int size = -1;
                int i2 = 0;
                int i3 = 0;
                long jMax = -9223372036854775807L;
                while (i3 < arrayListA09.size()) {
                    C08590Zj c08590Zj = (C08590Zj) arrayListA09.get(i3);
                    if (c08590Zj.A01 == 0) {
                        i = i2;
                    } else {
                        C08600Zk c08600Zk = c08590Zj.A03;
                        i = i2 + 1;
                        C08650Zp c08650Zp = new C08650Zp(this.A0C.ANT(i2, c08600Zk.A03), c08600Zk, c08590Zj);
                        long j2 = c08600Zk.A04 != -9223372036854775807L ? c08600Zk.A04 : c08590Zj.A02;
                        C0M7 c0m7 = c08650Zp.A01;
                        c0m7.A4C(j2);
                        jMax = Math.max(jMax, j2);
                        boolean zEquals = "audio/true-hd".equals(c08600Zk.A08.A0b);
                        int i4 = c08590Zj.A00;
                        int i5 = i4 + 30;
                        if (zEquals) {
                            i5 = i4 * 16;
                        }
                        C06750Sa c06750Sa = new C06750Sa(c08600Zk.A08);
                        c06750Sa.A0C = i5;
                        if (c08600Zk.A03 == 2) {
                            c06750Sa.A0H = c08600Zk.A08.A0J;
                        }
                        int i6 = c08600Zk.A03;
                        AbstractC08030Xa.A01(c06750Sa, c0xy, i6);
                        C0SA c0sa2 = c08600Zk.A08.A0U;
                        List<C0SC> list = this.A0Q;
                        AbstractC08030Xa.A00(c06750Sa, c0saA02, c0sa2, new C0SA[]{list.isEmpty() ? null : new C0SA(list), c0saA03, c0sa}, i6);
                        c06750Sa.A04(strA00);
                        c0m7.A57(new C0SU(c06750Sa));
                        if (c08600Zk.A03 == 2 && size == -1) {
                            size = arrayList.size();
                        }
                        arrayList.add(c08650Zp);
                    }
                    i3++;
                    i2 = i;
                }
                this.A03 = size;
                this.A0A = jMax;
                C08650Zp[] c08650ZpArr = (C08650Zp[]) arrayList.toArray(new C08650Zp[0]);
                this.A0G = c08650ZpArr;
                int length = c08650ZpArr.length;
                long[][] jArr = new long[length][];
                int[] iArr = new int[length];
                long[] jArr2 = new long[length];
                boolean[] zArr = new boolean[length];
                for (int i7 = 0; i7 < length; i7++) {
                    jArr[i7] = new long[c08650ZpArr[i7].A04.A01];
                    jArr2[i7] = c08650ZpArr[i7].A04.A07[0];
                }
                long j3 = 0;
                int i8 = 0;
                while (i8 < length) {
                    long j4 = Long.MAX_VALUE;
                    int i9 = -1;
                    for (int i10 = 0; i10 < length; i10++) {
                        if (!zArr[i10]) {
                            long j5 = jArr2[i10];
                            if (j5 <= j4) {
                                i9 = i10;
                                j4 = j5;
                            }
                        }
                    }
                    int i11 = iArr[i9];
                    long[] jArr3 = jArr[i9];
                    jArr3[i11] = j3;
                    C08590Zj c08590Zj2 = c08650ZpArr[i9].A04;
                    j3 += c08590Zj2.A05[i11];
                    int i12 = i11 + 1;
                    iArr[i9] = i12;
                    if (i12 < jArr3.length) {
                        jArr2[i9] = c08590Zj2.A07[i12];
                    } else {
                        zArr[i9] = true;
                        i8++;
                    }
                }
                this.A0H = jArr;
                this.A0C.A4X();
                this.A0C.ALI(this);
                arrayDeque.clear();
                this.A04 = 2;
            } else if (!arrayDeque.isEmpty()) {
                arrayDeque.peek().A01.add(c0zoPop);
            }
        }
        if (this.A04 != 2) {
            this.A04 = 0;
            this.A00 = 0;
        }
    }

    @Override // X.C0LU
    public final long A6o() {
        return this.A0A;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x002f, code lost:
    
        if (r5 == (-1)) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0096, code lost:
    
        r7 = java.lang.Math.min(r14.A06[r3], r7);
     */
    /* JADX WARN: Removed duplicated region for block: B:27:0x005d  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00c8  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00bf A[EDGE_INSN: B:56:0x00bf->B:50:0x00bf BREAK  A[LOOP:1: B:25:0x0058->B:46:0x00a5], SYNTHETIC] */
    @Override // X.C0LU
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0LK A9T(long r19) {
        /*
            r18 = this;
            r13 = r18
            X.0Zp[] r3 = r13.A0G
            int r0 = r3.length
            if (r0 == 0) goto L31
            r12 = -1
            int r2 = r13.A03
            r16 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r0 = r19
            if (r2 == r12) goto Lb1
            r2 = r3[r2]
            X.0Zj r6 = r2.A04
            long[] r3 = r6.A07
            r2 = 0
            int r5 = androidx.media3.common.util.Util.A09(r3, r0, r2)
        L1e:
            if (r5 < 0) goto L2b
            int[] r2 = r6.A04
            r2 = r2[r5]
            r2 = r2 & 1
            if (r2 != 0) goto L39
            int r5 = r5 + (-1)
            goto L1e
        L2b:
            int r5 = r6.A00(r0)
            if (r5 != r12) goto L39
        L31:
            X.0Mg r3 = X.C05320Mg.A02
        L33:
            X.0LK r1 = new X.0LK
            r1.<init>(r3, r3)
            return r1
        L39:
            long[] r4 = r6.A07
            r9 = r4[r5]
            long[] r3 = r6.A06
            r7 = r3[r5]
            int r2 = (r9 > r19 ? 1 : (r9 == r19 ? 0 : -1))
            if (r2 >= 0) goto Lb7
            int r2 = r6.A01
            int r2 = r2 + (-1)
            if (r5 >= r2) goto Lb7
            int r0 = r6.A00(r0)
            if (r0 == r12) goto Lb7
            if (r0 == r5) goto Lb7
            r5 = r4[r0]
            r1 = r3[r0]
        L57:
            r11 = 0
        L58:
            X.0Zp[] r3 = r13.A0G
            int r0 = r3.length
            if (r11 >= r0) goto Lbf
            int r0 = r13.A03
            if (r11 == r0) goto La5
            r0 = r3[r11]
            X.0Zj r14 = r0.A04
            long[] r0 = r14.A07
            r15 = 0
            int r3 = androidx.media3.common.util.Util.A09(r0, r9, r15)
        L6c:
            if (r3 < 0) goto L79
            int[] r0 = r14.A04
            r0 = r0[r3]
            r0 = r0 & 1
            if (r0 != 0) goto L96
            int r3 = r3 + (-1)
            goto L6c
        L79:
            int r3 = r14.A00(r9)
            if (r3 != r12) goto L96
        L7f:
            int r0 = (r5 > r16 ? 1 : (r5 == r16 ? 0 : -1))
            if (r0 == 0) goto La5
            long[] r0 = r14.A07
            int r3 = androidx.media3.common.util.Util.A09(r0, r5, r15)
        L89:
            if (r3 < 0) goto L9f
            int[] r0 = r14.A04
            r0 = r0[r3]
            r0 = r0 & 1
            if (r0 != 0) goto La8
            int r3 = r3 + (-1)
            goto L89
        L96:
            long[] r0 = r14.A06
            r3 = r0[r3]
            long r7 = java.lang.Math.min(r3, r7)
            goto L7f
        L9f:
            int r3 = r14.A00(r5)
            if (r3 != r12) goto La8
        La5:
            int r11 = r11 + 1
            goto L58
        La8:
            long[] r0 = r14.A06
            r3 = r0[r3]
            long r1 = java.lang.Math.min(r3, r1)
            goto La5
        Lb1:
            r7 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            r9 = r0
        Lb7:
            r1 = -1
            r5 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            goto L57
        Lbf:
            X.0Mg r3 = new X.0Mg
            r3.<init>(r9, r7)
            int r0 = (r5 > r16 ? 1 : (r5 == r16 ? 0 : -1))
            if (r0 == 0) goto L33
            X.0Mg r0 = new X.0Mg
            r0.<init>(r5, r1)
            X.0LK r1 = new X.0LK
            r1.<init>(r3, r0)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z0.A9T(long):X.0LK");
    }

    @Override // X.C0KP
    public final /* bridge */ /* synthetic */ List A9p() {
        return this.A0D;
    }

    @Override // X.C0KP
    public final /* synthetic */ C0KP AAK() {
        return this;
    }

    @Override // X.C0KP
    public final void AB7(InterfaceC08890aI interfaceC08890aI) {
        this.A0C = interfaceC08890aI;
    }

    @Override // X.C0LU
    public final boolean ABx() {
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0067 A[PHI: r3
  0x0067: PHI (r3v7 boolean) = (r3v9 boolean), (r3v10 boolean) binds: [B:20:0x0065, B:18:0x0061] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:232:0x0277 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0072  */
    /* JADX WARN: Removed duplicated region for block: B:257:0x0076 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:78:0x015b  */
    @Override // X.C0KP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJU(X.InterfaceC08860aF r31, X.C05060Lf r32) throws X.C06690Rt, java.lang.NumberFormatException, java.io.EOFException, java.io.InterruptedIOException {
        /*
            Method dump skipped, instructions count: 1026
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z0.AJU(X.0aF, X.0Lf):int");
    }

    @Override // X.C0KP
    public final void ALH(long j, long j2) {
        this.A0P.clear();
        this.A00 = 0;
        this.A08 = -1;
        this.A05 = 0;
        this.A06 = 0;
        this.A07 = 0;
        this.A0E = false;
        if (j == 0) {
            this.A04 = 0;
            this.A00 = 0;
            return;
        }
        for (C08650Zp c08650Zp : this.A0G) {
            C08590Zj c08590Zj = c08650Zp.A04;
            int iA09 = Util.A09(c08590Zj.A07, j2, false);
            while (true) {
                if (iA09 < 0) {
                    iA09 = c08590Zj.A00(j2);
                    break;
                } else if ((c08590Zj.A04[iA09] & 1) != 0) {
                    break;
                } else {
                    iA09--;
                }
            }
            c08650Zp.A00 = iA09;
            C08630Zn c08630Zn = c08650Zp.A02;
            if (c08630Zn != null) {
                c08630Zn.A01 = false;
                c08630Zn.A00 = 0;
            }
        }
    }

    @Override // X.C0KP
    public final boolean AMu(InterfaceC08860aF interfaceC08860aF) throws EOFException, InterruptedIOException {
        InterfaceC09230aq interfaceC09230aqA00 = C0ZS.A00(interfaceC08860aF, false);
        this.A0D = interfaceC09230aqA00 != null ? ImmutableList.A04(interfaceC09230aqA00) : ImmutableList.of();
        return interfaceC09230aqA00 == null;
    }
}
