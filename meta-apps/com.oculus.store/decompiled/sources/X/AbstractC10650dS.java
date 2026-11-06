package X;

import java.util.ArrayDeque;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0dS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10650dS implements InterfaceC10920dt {
    public long A00;
    public long A01;
    public long A02;
    public C10640dR A03;
    public final ArrayDeque<C10640dR> A04 = AnonymousClass000.A0s();
    public final ArrayDeque<AbstractC10590dM> A05;
    public final ArrayDeque<C10640dR> A06;

    public AbstractC10650dS() {
        int i = 0;
        int i2 = 0;
        do {
            this.A04.add(new C10640dR(1));
            i2++;
        } while (i2 < 10);
        this.A05 = AnonymousClass000.A0s();
        do {
            ArrayDeque<AbstractC10590dM> arrayDeque = this.A05;
            C10960dx c10960dx = new C10960dx(this);
            C10770de c10770de = new C10770de();
            c10770de.A00 = c10960dx;
            arrayDeque.add(c10770de);
            i++;
        } while (i < 2);
        this.A06 = AnonymousClass000.A0s();
        this.A00 = -9223372036854775807L;
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.0dg] */
    public final C10790dg A04() {
        final List<C10560dJ> list;
        if (this instanceof C10670dU) {
            C10670dU c10670dU = (C10670dU) this;
            list = c10670dU.A04;
            c10670dU.A05 = list;
        } else {
            C10660dT c10660dT = (C10660dT) this;
            list = c10660dT.A07;
            c10660dT.A08 = list;
        }
        list.getClass();
        return new InterfaceC10880dp(list) { // from class: X.0dg
            public final List<C10560dJ> A00;

            {
                this.A00 = list;
            }

            @Override // X.InterfaceC10880dp
            public final List<C10560dJ> A6O(long j) {
                return j >= 0 ? this.A00 : Collections.EMPTY_LIST;
            }

            @Override // X.InterfaceC10880dp
            public final long A74(int i) {
                C0PR.A03(AnonymousClass000.A1U(i));
                return 0L;
            }

            @Override // X.InterfaceC10880dp
            public final int A75() {
                return 1;
            }

            @Override // X.InterfaceC10880dp
            public final int A8S(long j) {
                return j < 0 ? 0 : -1;
            }
        };
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:115:0x01eb  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x01f1  */
    /* JADX WARN: Removed duplicated region for block: B:124:0x0201 A[FALL_THROUGH] */
    /* JADX WARN: Removed duplicated region for block: B:250:0x0170 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:261:0x00f9 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0135  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0157  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x016a A[PHI: r1
  0x016a: PHI (r1v31 boolean) = (r1v6 boolean), (r1v5 boolean), (r1v5 boolean) binds: [B:124:0x0201, B:122:0x01fc, B:82:0x0168] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x01a1  */
    @Override // X.InterfaceC10760dd
    /* renamed from: A05, reason: merged with bridge method [inline-methods] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public X.AbstractC10590dM A3q() {
        /*
            Method dump skipped, instructions count: 1014
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC10650dS.A3q():X.0dM");
    }

    @Override // X.InterfaceC10760dd
    public final /* bridge */ /* synthetic */ C10950dw A3o() {
        C0PR.A04(AnonymousClass002.A1U(this.A03));
        ArrayDeque<C10640dR> arrayDeque = this.A04;
        if (arrayDeque.isEmpty()) {
            return null;
        }
        C10640dR c10640dRPollFirst = arrayDeque.pollFirst();
        this.A03 = c10640dRPollFirst;
        return c10640dRPollFirst;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0036  */
    @Override // X.InterfaceC10760dd
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void AJQ(X.C10950dw r8) {
        /*
            r7 = this;
            X.0dw r8 = (X.C10950dw) r8
            X.0dR r0 = r7.A03
            boolean r0 = X.AnonymousClass000.A1X(r8, r0)
            X.C0PR.A03(r0)
            X.0dR r8 = (X.C10640dR) r8
            boolean r0 = X.AbstractC04830Ki.A00(r8)
            if (r0 != 0) goto L36
            long r3 = r8.A00
            r1 = -9223372036854775808
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L36
            long r1 = r7.A00
            r5 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r0 == 0) goto L36
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L36
            r8.A02()
            java.util.ArrayDeque<X.0dR> r0 = r7.A04
        L2f:
            r0.add(r8)
            r0 = 0
            r7.A03 = r0
            return
        L36:
            long r2 = r7.A02
            r0 = 1
            long r0 = r0 + r2
            r7.A02 = r0
            X.0Rj r0 = X.C06600Rj.$redex_init_class
            r8.A00 = r2
            java.util.ArrayDeque<X.0dR> r0 = r7.A06
            goto L2f
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC10650dS.AJQ(java.lang.Object):void");
    }

    @Override // X.InterfaceC10760dd
    public final void AJx() {
    }

    @Override // X.InterfaceC10760dd
    public final void AM1(long j) {
        this.A00 = j;
    }

    @Override // X.InterfaceC10920dt
    public final void AME(long j) {
        this.A01 = j;
    }

    @Override // X.InterfaceC10760dd
    public void flush() {
        this.A02 = 0L;
        this.A01 = 0L;
        while (true) {
            ArrayDeque<C10640dR> arrayDeque = this.A06;
            if (arrayDeque.isEmpty()) {
                break;
            }
            C10640dR c10640dRPoll = arrayDeque.poll();
            c10640dRPoll.A02();
            this.A04.add(c10640dRPoll);
        }
        C10640dR c10640dR = this.A03;
        if (c10640dR != null) {
            c10640dR.A02();
            this.A04.add(c10640dR);
            this.A03 = null;
        }
    }
}
