package X;

import java.util.AbstractList;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2d9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC51272d9 implements InterfaceC51602dg {
    public int A00;
    public int A01;
    public C51202d2 A02;
    public C51332dF A03;
    public C51332dF A04;
    public C51492dV A05;
    public C51422dO A06;
    public Integer A07;
    public Integer A08;
    public boolean A09;

    public AbstractC51272d9(C51202d2 c51202d2) {
        C51492dV c51492dV = new C51492dV(this);
        c51492dV.A06 = this instanceof C51242d6 ? C1VU.A01 : C1VU.A0C;
        this.A05 = c51492dV;
        this.A01 = 0;
        this.A09 = false;
        this.A04 = new C51332dF(this);
        this.A03 = new C51332dF(this);
        this.A08 = C1VU.A00;
        this.A02 = c51202d2;
    }

    public static int A01(C51332dF c51332dF) {
        return c51332dF.A08.get(0).A02;
    }

    public static C51202d2 A02(AbstractList abstractList, int i) {
        return ((AbstractC51272d9) abstractList.get(i)).A02;
    }

    public static final C51332dF A03(C51342dG c51342dG) {
        C51342dG c51342dG2 = c51342dG.A04;
        if (c51342dG2 == null) {
            return null;
        }
        C51202d2 c51202d2 = c51342dG2.A08;
        int iOrdinal = c51342dG2.A07.ordinal();
        if (iOrdinal == 1) {
            return c51202d2.A0k.A04;
        }
        if (iOrdinal == 3) {
            return c51202d2.A0k.A03;
        }
        if (iOrdinal == 2) {
            return c51202d2.A0l.A04;
        }
        if (iOrdinal == 5) {
            return c51202d2.A0l.A00;
        }
        if (iOrdinal == 4) {
            return c51202d2.A0l.A03;
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x001b, code lost:
    
        if (r1 != 4) goto L15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C51332dF A04(X.C51342dG r3, int r4) {
        /*
            X.2dG r1 = r3.A04
            r3 = 0
            if (r1 == 0) goto L1d
            X.2d2 r0 = r1.A08
            if (r4 != 0) goto L1e
            X.2d6 r2 = r0.A0k
        Lb:
            X.2cl r0 = r1.A07
            int r1 = r0.ordinal()
            r0 = 1
            if (r1 == r0) goto L24
            r0 = 3
            if (r1 == r0) goto L21
            r0 = 2
            if (r1 == r0) goto L24
            r0 = 4
            if (r1 == r0) goto L21
        L1d:
            return r3
        L1e:
            X.2d7 r2 = r0.A0l
            goto Lb
        L21:
            X.2dF r3 = r2.A03
            return r3
        L24:
            X.2dF r3 = r2.A04
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC51272d9.A04(X.2dG, int):X.2dF");
    }

    public static void A05(C51342dG c51342dG, C51332dF c51332dF, C51332dF c51332dF2) {
        A06(c51332dF, c51332dF2, -c51342dG.A01());
    }

    public static final void A06(C51332dF c51332dF, C51332dF c51332dF2, int i) {
        c51332dF.A08.add(c51332dF2);
        c51332dF.A00 = i;
        C51332dF.A00(c51332dF2, c51332dF);
    }

    public static void A07(C51332dF c51332dF, C51332dF c51332dF2, C51332dF c51332dF3) {
        C51332dF c51332dF4 = c51332dF.A08.get(0);
        C51332dF c51332dF5 = c51332dF2.A08.get(0);
        int i = c51332dF4.A02 + c51332dF.A00;
        int i2 = c51332dF5.A02 + c51332dF2.A00;
        c51332dF.A02(i);
        c51332dF2.A02(i2);
        c51332dF3.A02(i2 - i);
    }

    public static void A08(C51332dF c51332dF, Object obj, List list) {
        list.add(c51332dF);
        c51332dF.A08.add(obj);
    }

    private final int A09(int i, int i2) {
        int i3;
        int i4;
        C51202d2 c51202d2 = this.A02;
        if (i2 == 0) {
            i3 = c51202d2.A0J;
            i4 = c51202d2.A0L;
        } else {
            i3 = c51202d2.A0I;
            i4 = c51202d2.A0K;
        }
        int iMax = Math.max(i4, i);
        if (i3 > 0) {
            iMax = Math.min(i3, i);
        }
        return iMax != i ? iMax : i;
    }

    /* JADX WARN: Removed duplicated region for block: B:41:0x008f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0E(X.C51342dG r16, X.C51342dG r17, int r18) {
        /*
            Method dump skipped, instructions count: 218
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC51272d9.A0E(X.2dG, X.2dG, int):void");
    }

    private final void A0F(C51332dF c51332dF, C51332dF c51332dF2, C51492dV c51492dV, int i) {
        List<C51332dF> list = c51332dF.A08;
        list.add(c51332dF2);
        list.add(this.A05);
        c51332dF.A01 = i;
        c51332dF.A04 = c51492dV;
        C51332dF.A00(c51332dF2, c51332dF);
        C51332dF.A00(c51492dV, c51332dF);
    }

    public final long A0A() {
        if (!(this instanceof C51222d4)) {
            if (this.A05.A0B) {
                return r1.A02;
            }
            return 0L;
        }
        ArrayList<AbstractC51272d9> arrayList = ((C51222d4) this).A01;
        int size = arrayList.size();
        long jA0A = 0;
        for (int i = 0; i < size; i++) {
            jA0A = jA0A + r7.A04.A00 + arrayList.get(i).A0A() + r7.A03.A00;
        }
        return jA0A;
    }

    /* JADX WARN: Removed duplicated region for block: B:115:0x022c  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x0249  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x0256  */
    /* JADX WARN: Removed duplicated region for block: B:218:0x0414  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0120  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0B() {
        /*
            Method dump skipped, instructions count: 2014
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC51272d9.A0B():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x004e, code lost:
    
        if (r2 == 1) goto L15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0C() {
        /*
            r4 = this;
            boolean r0 = r4 instanceof X.C51252d7
            if (r0 == 0) goto L11
            X.2dF r1 = r4.A04
            boolean r0 = r1.A0B
            if (r0 == 0) goto L10
            X.2d2 r3 = r4.A02
        Lc:
            int r0 = r1.A02
        Le:
            r3.A0W = r0
        L10:
            return
        L11:
            boolean r0 = r4 instanceof X.C51242d6
            if (r0 == 0) goto L22
            X.2dF r1 = r4.A04
            boolean r0 = r1.A0B
            if (r0 == 0) goto L10
            X.2d2 r3 = r4.A02
            int r0 = r1.A02
        L1f:
            r3.A0V = r0
            return
        L22:
            boolean r0 = r4 instanceof X.C51362dI
            if (r0 == 0) goto L3e
            X.2d2 r3 = r4.A02
            boolean r0 = r3 instanceof X.C51292dB
            if (r0 == 0) goto L10
            r0 = r3
            X.2dB r0 = (X.C51292dB) r0
            int r1 = r0.A00
            if (r1 == 0) goto L39
            r0 = 1
            if (r1 == r0) goto L39
            X.2dF r1 = r4.A04
            goto Lc
        L39:
            X.2dF r0 = r4.A04
            int r0 = r0.A02
            goto L1f
        L3e:
            boolean r0 = r4 instanceof X.C51412dN
            if (r0 == 0) goto L51
            X.2d2 r3 = r4.A02
            r0 = r3
            X.2dC r0 = (X.C51302dC) r0
            int r2 = r0.A01
            r1 = 1
            X.2dF r0 = r4.A04
            int r0 = r0.A02
            if (r2 != r1) goto Le
            goto L1f
        L51:
            r3 = r4
            X.2d4 r3 = (X.C51222d4) r3
            r2 = 0
        L55:
            java.util.ArrayList<X.2d9> r1 = r3.A01
            int r0 = r1.size()
            if (r2 >= r0) goto L10
            java.lang.Object r0 = r1.get(r2)
            X.2d9 r0 = (X.AbstractC51272d9) r0
            r0.A0C()
            int r2 = r2 + 1
            goto L55
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC51272d9.A0C():void");
    }

    public final void A0D() {
        if (this instanceof C51252d7) {
            C51252d7 c51252d7 = (C51252d7) this;
            c51252d7.A06 = null;
            c51252d7.A04.A01();
            c51252d7.A03.A01();
            c51252d7.A00.A01();
            c51252d7.A05.A01();
            c51252d7.A09 = false;
            return;
        }
        if (this instanceof C51242d6) {
            this.A06 = null;
            this.A04.A01();
            this.A03.A01();
            this.A05.A01();
            this.A09 = false;
            return;
        }
        if (this instanceof C51362dI) {
            this.A06 = null;
        } else if (!(this instanceof C51412dN)) {
            C51222d4 c51222d4 = (C51222d4) this;
            c51222d4.A06 = null;
            Iterator<AbstractC51272d9> it = c51222d4.A01.iterator();
            while (it.hasNext()) {
                it.next().A0D();
            }
            return;
        }
        this.A04.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0048 A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0G() {
        /*
            r5 = this;
            boolean r0 = r5 instanceof X.C51252d7
            if (r0 == 0) goto L12
            java.lang.Integer r1 = r5.A07
            java.lang.Integer r0 = X.C1VU.A0C
            r4 = 1
            if (r1 != r0) goto L11
            X.2d2 r0 = r5.A02
            int r0 = r0.A0G
        Lf:
            if (r0 != 0) goto L48
        L11:
            return r4
        L12:
            boolean r0 = r5 instanceof X.C51242d6
            if (r0 == 0) goto L22
            java.lang.Integer r1 = r5.A07
            java.lang.Integer r0 = X.C1VU.A0C
            r4 = 1
            if (r1 != r0) goto L11
            X.2d2 r0 = r5.A02
            int r0 = r0.A0H
            goto Lf
        L22:
            boolean r0 = r5 instanceof X.C51362dI
            if (r0 != 0) goto L48
            boolean r0 = r5 instanceof X.C51412dN
            if (r0 != 0) goto L48
            r0 = r5
            X.2d4 r0 = (X.C51222d4) r0
            java.util.ArrayList<X.2d9> r3 = r0.A01
            int r2 = r3.size()
            r4 = 0
            r1 = 0
        L35:
            if (r1 >= r2) goto L46
            java.lang.Object r0 = r3.get(r1)
            X.2d9 r0 = (X.AbstractC51272d9) r0
            boolean r0 = r0.A0G()
            if (r0 == 0) goto L11
            int r1 = r1 + 1
            goto L35
        L46:
            r4 = 1
            return r4
        L48:
            r4 = 0
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC51272d9.A0G():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:138:0x026e, code lost:
    
        if (r9 != false) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:295:0x052f, code lost:
    
        if (r1 < r10) goto L512;
     */
    /* JADX WARN: Code restructure failed: missing block: B:296:0x0531, code lost:
    
        if (r4 == 0) goto L513;
     */
    /* JADX WARN: Removed duplicated region for block: B:123:0x022a  */
    /* JADX WARN: Removed duplicated region for block: B:390:0x0681  */
    /* JADX WARN: Removed duplicated region for block: B:398:0x069a  */
    /* JADX WARN: Removed duplicated region for block: B:400:0x06a0 A[PHI: r11
  0x06a0: PHI (r11v13 int) = (r11v12 int), (r11v23 int) binds: [B:376:0x065c, B:379:0x0661] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.InterfaceC51602dg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void ANn() {
        /*
            Method dump skipped, instructions count: 1983
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC51272d9.ANn():void");
    }
}
