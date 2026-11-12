package X;

import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.2d3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51212d3 {
    public C51192d1 A00;
    public C51192d1 A01;
    public C51182d0 A02;
    public InterfaceC51582de A03;
    public ArrayList<C51422dO> A04;
    public ArrayList<C51422dO> A05;
    public ArrayList<AbstractC51272d9> A06;
    public boolean A07;
    public boolean A08;

    /* JADX WARN: Code restructure failed: missing block: B:37:0x00ca, code lost:
    
        if ((r11 instanceof X.C51242d6) == false) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00d1, code lost:
    
        if ((r11 instanceof X.C51252d7) == false) goto L38;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(X.C51192d1 r21, X.C51212d3 r22, int r23) {
        /*
            Method dump skipped, instructions count: 218
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51212d3.A00(X.2d1, X.2d3, int):int");
    }

    private void A01(C51202d2 c51202d2, Integer num, Integer num2, int i, int i2) {
        C51182d0 c51182d0 = this.A02;
        c51182d0.A06 = num;
        c51182d0.A07 = num2;
        c51182d0.A00 = i;
        c51182d0.A05 = i2;
        this.A03.ACf(c51202d2, c51182d0);
        c51202d2.A0H(c51182d0.A04);
        c51202d2.A0G(c51182d0.A03);
        c51202d2.A0q = c51182d0.A08;
        int i3 = c51182d0.A02;
        c51202d2.A08 = i3;
        c51202d2.A0q = AnonymousClass002.A1L(i3);
    }

    /* JADX WARN: Removed duplicated region for block: B:127:0x0220  */
    /* JADX WARN: Removed duplicated region for block: B:175:0x01eb A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:185:0x0008 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(X.C51192d1 r23, X.C51212d3 r24) {
        /*
            Method dump skipped, instructions count: 564
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51212d3.A02(X.2d1, X.2d3):void");
    }

    public static final void A03(C51212d3 c51212d3) {
        AbstractC51272d9 c51412dN;
        ArrayList<AbstractC51272d9> arrayList = c51212d3.A06;
        arrayList.clear();
        C51192d1 c51192d1 = c51212d3.A00;
        c51192d1.A0k.A0D();
        c51192d1.A0l.A0D();
        arrayList.add(c51192d1.A0k);
        arrayList.add(c51192d1.A0l);
        Iterator<C51202d2> it = ((AbstractC51462dS) c51192d1).A00.iterator();
        HashSet hashSetA0x = null;
        while (it.hasNext()) {
            C51202d2 next = it.next();
            if (next instanceof C51302dC) {
                c51412dN = new C51412dN(next);
                next.A0k.A0D();
                next.A0l.A0D();
                c51412dN.A01 = ((C51302dC) next).A01;
            } else {
                if (next.A0V()) {
                    C51222d4 c51222d4 = next.A0i;
                    if (c51222d4 == null) {
                        c51222d4 = new C51222d4(next, 0);
                        next.A0i = c51222d4;
                    }
                    if (hashSetA0x == null) {
                        hashSetA0x = AnonymousClass000.A0x();
                    }
                    hashSetA0x.add(c51222d4);
                } else {
                    arrayList.add(next.A0k);
                }
                if (next.A0W()) {
                    C51222d4 c51222d42 = next.A0j;
                    if (c51222d42 == null) {
                        c51222d42 = new C51222d4(next, 1);
                        next.A0j = c51222d42;
                    }
                    if (hashSetA0x == null) {
                        hashSetA0x = AnonymousClass000.A0x();
                    }
                    hashSetA0x.add(c51222d42);
                } else {
                    arrayList.add(next.A0l);
                }
                if (next instanceof AbstractC51442dQ) {
                    c51412dN = new C51362dI(next);
                }
            }
            arrayList.add(c51412dN);
        }
        if (hashSetA0x != null) {
            arrayList.addAll(hashSetA0x);
        }
        Iterator<AbstractC51272d9> it2 = arrayList.iterator();
        while (it2.hasNext()) {
            it2.next().A0D();
        }
        Iterator<AbstractC51272d9> it3 = arrayList.iterator();
        while (it3.hasNext()) {
            AbstractC51272d9 next2 = it3.next();
            if (next2.A02 != c51192d1) {
                next2.A0B();
            }
        }
        ArrayList<C51422dO> arrayList2 = c51212d3.A04;
        arrayList2.clear();
        C51422dO.A03 = 0;
        C51192d1 c51192d12 = c51212d3.A01;
        c51212d3.A06(c51192d12.A0k, arrayList2, 0);
        c51212d3.A06(c51192d12.A0l, arrayList2, 1);
        c51212d3.A07 = false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0083, code lost:
    
        if (r4 == r1) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x009d, code lost:
    
        if (r5 == r1) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x009f, code lost:
    
        r3.A00 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00a2, code lost:
    
        r3.A02(r0);
     */
    /* JADX WARN: Removed duplicated region for block: B:42:0x005a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x000a A[ADDED_TO_REGION, REMOVE, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A04(X.C51212d3 r18) {
        /*
            r10 = r18
            X.2d1 r0 = r10.A01
            java.util.ArrayList<X.2d2> r0 = r0.A00
            java.util.Iterator r9 = r0.iterator()
        La:
            boolean r0 = r9.hasNext()
            if (r0 == 0) goto La8
            java.lang.Object r11 = r9.next()
            X.2d2 r11 = (X.C51202d2) r11
            boolean r0 = r11.A0v
            if (r0 != 0) goto La
            java.lang.Integer[] r0 = r11.A12
            r8 = 0
            r5 = r0[r8]
            r2 = 1
            r4 = r0[r2]
            int r3 = r11.A0H
            int r1 = r11.A0G
            java.lang.Integer r12 = X.C1VU.A01
            if (r5 == r12) goto L30
            java.lang.Integer r0 = X.C1VU.A0C
            if (r5 != r0) goto La6
            if (r3 != r2) goto La6
        L30:
            r7 = 1
        L31:
            if (r4 == r12) goto L39
            java.lang.Integer r0 = X.C1VU.A0C
            if (r4 != r0) goto L3a
            if (r1 != r2) goto L3a
        L39:
            r8 = 1
        L3a:
            X.2d6 r0 = r11.A0k
            X.2dV r6 = r0.A05
            boolean r1 = r6.A0B
            X.2d7 r0 = r11.A0l
            X.2dV r3 = r0.A05
            boolean r0 = r3.A0B
            if (r1 == 0) goto L86
            if (r0 == 0) goto L66
            java.lang.Integer r12 = X.C1VU.A00
            int r14 = r6.A02
            int r15 = r3.A02
            r13 = r12
            r10.A01(r11, r12, r13, r14, r15)
        L54:
            r11.A0v = r2
        L56:
            boolean r0 = r11.A0v
            if (r0 == 0) goto La
            X.2d7 r0 = r11.A0l
            X.2dV r1 = r0.A01
            if (r1 == 0) goto La
            int r0 = r11.A08
            r1.A02(r0)
            goto La
        L66:
            if (r8 == 0) goto L56
            java.lang.Integer r15 = X.C1VU.A00
            int r1 = r6.A02
            int r0 = r3.A02
            r13 = r10
            r14 = r11
            r16 = r12
            r17 = r1
            r18 = r0
            r13.A01(r14, r15, r16, r17, r18)
            java.lang.Integer r1 = X.C1VU.A0C
            X.2d7 r0 = r11.A0l
            X.2dV r3 = r0.A05
            int r0 = r11.A08()
            if (r4 != r1) goto La2
            goto L9f
        L86:
            if (r0 == 0) goto L56
            if (r7 == 0) goto L56
            int r14 = r6.A02
            java.lang.Integer r13 = X.C1VU.A00
            int r15 = r3.A02
            r10.A01(r11, r12, r13, r14, r15)
            java.lang.Integer r1 = X.C1VU.A0C
            X.2d6 r0 = r11.A0k
            X.2dV r3 = r0.A05
            int r0 = r11.A09()
            if (r5 != r1) goto La2
        L9f:
            r3.A00 = r0
            goto L56
        La2:
            r3.A02(r0)
            goto L54
        La6:
            r7 = 0
            goto L31
        La8:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51212d3.A04(X.2d3):void");
    }

    private void A05(C51332dF c51332dF, C51332dF c51332dF2, C51422dO c51422dO, ArrayList arrayList, int i) {
        AbstractC51272d9 abstractC51272d9 = c51332dF.A05;
        if (abstractC51272d9.A06 == null) {
            C51192d1 c51192d1 = this.A01;
            if (abstractC51272d9 == c51192d1.A0k || abstractC51272d9 == c51192d1.A0l) {
                return;
            }
            if (c51422dO == null) {
                c51422dO = new C51422dO();
                c51422dO.A01 = null;
                c51422dO.A02 = AnonymousClass000.A0t();
                C51422dO.A03++;
                c51422dO.A00 = abstractC51272d9;
                c51422dO.A01 = abstractC51272d9;
                arrayList.add(c51422dO);
            }
            abstractC51272d9.A06 = c51422dO;
            c51422dO.A02.add(abstractC51272d9);
            c51422dO.A01 = abstractC51272d9;
            C51332dF c51332dF3 = abstractC51272d9.A04;
            for (InterfaceC51602dg interfaceC51602dg : c51332dF3.A07) {
                if (interfaceC51602dg instanceof C51332dF) {
                    A05((C51332dF) interfaceC51602dg, c51332dF2, c51422dO, arrayList, i);
                }
            }
            C51332dF c51332dF4 = abstractC51272d9.A03;
            for (InterfaceC51602dg interfaceC51602dg2 : c51332dF4.A07) {
                if (interfaceC51602dg2 instanceof C51332dF) {
                    A05((C51332dF) interfaceC51602dg2, c51332dF2, c51422dO, arrayList, i);
                }
            }
            if (i == 1 && (abstractC51272d9 instanceof C51252d7)) {
                for (InterfaceC51602dg interfaceC51602dg3 : ((C51252d7) abstractC51272d9).A00.A07) {
                    if (interfaceC51602dg3 instanceof C51332dF) {
                        A05((C51332dF) interfaceC51602dg3, c51332dF2, c51422dO, arrayList, i);
                    }
                }
            }
            Iterator<C51332dF> it = c51332dF3.A08.iterator();
            while (it.hasNext()) {
                A05(it.next(), c51332dF2, c51422dO, arrayList, i);
            }
            Iterator<C51332dF> it2 = c51332dF4.A08.iterator();
            while (it2.hasNext()) {
                A05(it2.next(), c51332dF2, c51422dO, arrayList, i);
            }
            if (i == 1 && (abstractC51272d9 instanceof C51252d7)) {
                Iterator<C51332dF> it3 = ((C51252d7) abstractC51272d9).A00.A08.iterator();
                while (it3.hasNext()) {
                    A05(it3.next(), c51332dF2, c51422dO, arrayList, i);
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2d9;ILjava/util/ArrayList<LX/2dO;>;)V */
    private void A06(AbstractC51272d9 abstractC51272d9, ArrayList arrayList, int i) {
        C51332dF c51332dF;
        C51332dF c51332dF2;
        C51332dF c51332dF3 = abstractC51272d9.A04;
        for (InterfaceC51602dg interfaceC51602dg : c51332dF3.A07) {
            if (interfaceC51602dg instanceof C51332dF) {
                c51332dF2 = (C51332dF) interfaceC51602dg;
            } else if (interfaceC51602dg instanceof AbstractC51272d9) {
                c51332dF2 = ((AbstractC51272d9) interfaceC51602dg).A04;
            }
            A05(c51332dF2, abstractC51272d9.A03, null, arrayList, i);
        }
        for (InterfaceC51602dg interfaceC51602dg2 : abstractC51272d9.A03.A07) {
            if (interfaceC51602dg2 instanceof C51332dF) {
                c51332dF = (C51332dF) interfaceC51602dg2;
            } else if (interfaceC51602dg2 instanceof AbstractC51272d9) {
                c51332dF = ((AbstractC51272d9) interfaceC51602dg2).A03;
            }
            A05(c51332dF, c51332dF3, null, arrayList, i);
        }
        if (i == 1) {
            for (InterfaceC51602dg interfaceC51602dg3 : ((C51252d7) abstractC51272d9).A00.A07) {
                if (interfaceC51602dg3 instanceof C51332dF) {
                    A05((C51332dF) interfaceC51602dg3, null, null, arrayList, i);
                }
            }
        }
    }
}
