package X;

import android.util.SparseArray;
import androidx.constraintlayout.widget.ConstraintLayout;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.2d1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51192d1 extends AbstractC51462dS {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public C51312dD A06;
    public C51182d0 A07;
    public InterfaceC51582de A08;
    public C51122cu A09 = new C51122cu(this);
    public C51212d3 A0A;
    public WeakReference<C51342dG> A0B;
    public WeakReference<C51342dG> A0C;
    public WeakReference<C51342dG> A0D;
    public WeakReference<C51342dG> A0E;
    public HashSet<C51202d2> A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public C51432dP[] A0J;
    public C51432dP[] A0K;

    public C51192d1() {
        C51212d3 c51212d3 = new C51212d3();
        c51212d3.A07 = true;
        c51212d3.A08 = true;
        c51212d3.A06 = new ArrayList<>();
        c51212d3.A05 = new ArrayList<>();
        c51212d3.A03 = null;
        c51212d3.A02 = new C51182d0();
        c51212d3.A04 = new ArrayList<>();
        c51212d3.A01 = this;
        c51212d3.A00 = this;
        this.A0A = c51212d3;
        this.A08 = null;
        this.A0H = false;
        this.A06 = new C51312dD();
        this.A00 = 0;
        this.A05 = 0;
        this.A0K = new C51432dP[4];
        this.A0J = new C51432dP[4];
        this.A01 = 257;
        this.A0I = false;
        this.A0G = false;
        this.A0E = null;
        this.A0C = null;
        this.A0D = null;
        this.A0B = null;
        this.A0F = new HashSet<>();
        this.A07 = new C51182d0();
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0040  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(X.C51202d2 r12, X.C51182d0 r13, X.InterfaceC51582de r14) {
        /*
            Method dump skipped, instructions count: 275
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51192d1.A00(X.2d2, X.2d0, X.2de):void");
    }

    public static boolean A01(ConstraintLayout constraintLayout) {
        constraintLayout.A06 = new SparseArray<>();
        constraintLayout.A0C = new ArrayList<>(4);
        constraintLayout.A08 = new C51192d1();
        constraintLayout.A04 = 0;
        constraintLayout.A03 = 0;
        constraintLayout.A02 = Integer.MAX_VALUE;
        constraintLayout.A01 = Integer.MAX_VALUE;
        constraintLayout.A0E = true;
        constraintLayout.A05 = 257;
        return false;
    }

    public static boolean A02(Integer num, Integer num2, Integer num3, Integer num4) {
        Integer num5;
        Integer num6;
        Integer num7 = C1VU.A00;
        return (num3 == num7 || num3 == (num6 = C1VU.A01) || (num3 == C1VU.A0N && num != num6)) || (num4 == num7 || num4 == (num5 = C1VU.A01) || (num4 == C1VU.A0N && num2 != num5));
    }

    @Override // X.AbstractC51462dS, X.C51202d2
    public final void A0D() {
        this.A06.A0B();
        this.A02 = 0;
        this.A03 = 0;
        super.A0D();
    }

    @Override // X.C51202d2
    public final void A0R(boolean z, boolean z2) {
        super.A0R(z, z2);
        int size = ((AbstractC51462dS) this).A00.size();
        for (int i = 0; i < size; i++) {
            ((AbstractC51462dS) this).A00.get(i).A0R(z, z2);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:322:0x0535  */
    /* JADX WARN: Removed duplicated region for block: B:357:0x05a5  */
    /* JADX WARN: Removed duplicated region for block: B:366:0x05c0  */
    /* JADX WARN: Removed duplicated region for block: B:506:0x0837  */
    /* JADX WARN: Removed duplicated region for block: B:509:0x0845  */
    /* JADX WARN: Removed duplicated region for block: B:524:0x0871 A[LOOP:33: B:522:0x086d->B:524:0x0871, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:537:0x08d0  */
    /* JADX WARN: Removed duplicated region for block: B:540:0x08e7  */
    /* JADX WARN: Removed duplicated region for block: B:543:0x08f6 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:545:0x08fa  */
    /* JADX WARN: Removed duplicated region for block: B:559:0x0937  */
    /* JADX WARN: Removed duplicated region for block: B:657:0x0931 A[EDGE_INSN: B:657:0x0931->B:557:0x0931 BREAK  A[LOOP:30: B:378:0x05ee->B:660:?], SYNTHETIC] */
    @Override // X.AbstractC51462dS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0Z() {
        /*
            Method dump skipped, instructions count: 2369
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51192d1.A0Z():void");
    }

    public final boolean A0a(int i, boolean z) {
        Integer num;
        C51492dV c51492dV;
        int i2;
        boolean z2;
        Integer num2;
        Integer num3;
        C51212d3 c51212d3 = this.A0A;
        C51192d1 c51192d1 = c51212d3.A01;
        boolean z3 = false;
        Integer[] numArr = c51192d1.A12;
        Integer num4 = numArr[0];
        Integer num5 = numArr[1];
        int iA0A = c51192d1.A0A();
        int iA0B = c51192d1.A0B();
        if (z && (num4 == (num3 = C1VU.A01) || num5 == num3)) {
            Iterator<AbstractC51272d9> it = c51212d3.A06.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                AbstractC51272d9 next = it.next();
                if (next.A01 == i && !next.A0G()) {
                    z = false;
                    break;
                }
            }
            if (i == 0) {
                if (z && num4 == num3) {
                    c51192d1.A12[0] = C1VU.A00;
                    c51192d1.A0H(C51212d3.A00(c51192d1, c51212d3, 0));
                    c51192d1.A0k.A05.A02(c51192d1.A09());
                }
                num2 = c51192d1.A12[0];
                if (num2 != C1VU.A00) {
                }
                int iA09 = c51192d1.A09() + iA0A;
                c51192d1.A0k.A03.A02(iA09);
                c51492dV = c51192d1.A0k.A05;
                i2 = iA09 - iA0A;
                c51492dV.A02(i2);
                z2 = true;
            } else {
                if (z && num5 == num3) {
                    c51192d1.A12[1] = C1VU.A00;
                    c51192d1.A0G(C51212d3.A00(c51192d1, c51212d3, 1));
                    c51192d1.A0l.A05.A02(c51192d1.A08());
                }
                num = c51192d1.A12[1];
                if (num != C1VU.A00) {
                }
                int iA08 = c51192d1.A08() + iA0B;
                c51192d1.A0l.A03.A02(iA08);
                c51492dV = c51192d1.A0l.A05;
                i2 = iA08 - iA0B;
                c51492dV.A02(i2);
                z2 = true;
            }
        } else if (i == 0) {
            num2 = c51192d1.A12[0];
            if (num2 != C1VU.A00 || num2 == C1VU.A0N) {
                int iA092 = c51192d1.A09() + iA0A;
                c51192d1.A0k.A03.A02(iA092);
                c51492dV = c51192d1.A0k.A05;
                i2 = iA092 - iA0A;
                c51492dV.A02(i2);
                z2 = true;
            }
            z2 = false;
        } else {
            num = c51192d1.A12[1];
            if (num != C1VU.A00 || num == C1VU.A0N) {
                int iA082 = c51192d1.A08() + iA0B;
                c51192d1.A0l.A03.A02(iA082);
                c51492dV = c51192d1.A0l.A05;
                i2 = iA082 - iA0B;
                c51492dV.A02(i2);
                z2 = true;
            }
            z2 = false;
        }
        C51212d3.A04(c51212d3);
        ArrayList<AbstractC51272d9> arrayList = c51212d3.A06;
        Iterator<AbstractC51272d9> it2 = arrayList.iterator();
        while (it2.hasNext()) {
            AbstractC51272d9 next2 = it2.next();
            if (next2.A01 == i && (next2.A02 != c51192d1 || next2.A09)) {
                next2.A0C();
            }
        }
        Iterator<AbstractC51272d9> it3 = arrayList.iterator();
        while (true) {
            if (!it3.hasNext()) {
                z3 = true;
                break;
            }
            AbstractC51272d9 next3 = it3.next();
            if (next3.A01 == i && (z2 || next3.A02 != c51192d1)) {
                if (!next3.A04.A0B || !next3.A03.A0B || (!(next3 instanceof C51222d4) && !next3.A05.A0B)) {
                    break;
                }
            }
        }
        Integer[] numArr2 = c51192d1.A12;
        numArr2[0] = num4;
        numArr2[1] = num5;
        return z3;
    }
}
