package X;

import java.util.List;

/* renamed from: X.0dU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10670dU extends AbstractC10650dS {
    public int A00;
    public C10690dW A02;
    public C10930du A03;
    public List<C10560dJ> A04;
    public List<C10560dJ> A05;
    public final int A06;
    public final C10690dW[] A09;
    public final C08430Yp A08 = AnonymousClass000.A0O();
    public final C0YE A07 = new C0YE();
    public int A01 = -1;

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<[B>;)V */
    public C10670dU(List list, int i) {
        this.A06 = i == -1 ? 1 : i;
        if (list != null && list.size() == 1 && ((byte[]) list.get(0)).length == 1) {
            list.get(0);
        }
        this.A09 = new C10690dW[8];
        int i2 = 0;
        do {
            this.A09[i2] = new C10690dW();
            i2++;
        } while (i2 < 8);
        this.A02 = this.A09[0];
    }

    public static int A00(C0YE c0ye) {
        return C10690dW.A00(c0ye.A07(2), c0ye.A07(2), c0ye.A07(2), c0ye.A07(2));
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x00ab  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00c2  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00dc  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00e0  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00e5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.List<X.C10560dJ> A01() {
        /*
            Method dump skipped, instructions count: 244
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10670dU.A01():java.util.List");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to find 'out' block for switch in B:82:0x0135. Please report as an issue. */
    /* JADX WARN: Failed to find 'out' block for switch in B:83:0x0138. Please report as an issue. */
    /* JADX WARN: Removed duplicated region for block: B:196:0x03c3 A[PHI: r9
  0x03c3: PHI (r9v7 int) = (r9v4 int), (r9v1 int), (r9v1 int), (r9v9 int) binds: [B:195:0x03c1, B:179:0x0357, B:173:0x0335, B:170:0x02fb] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:203:0x03fa  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(X.C10670dU r16) {
        /*
            Method dump skipped, instructions count: 1236
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10670dU.A02(X.0dU):void");
    }

    public static void A03(C10670dU c10670dU) {
        int i = 0;
        do {
            c10670dU.A09[i].A02();
            i++;
        } while (i < 8);
    }

    @Override // X.AbstractC10650dS, X.InterfaceC10760dd
    public final void flush() {
        super.flush();
        this.A04 = null;
        this.A05 = null;
        this.A00 = 0;
        this.A02 = this.A09[0];
        A03(this);
        this.A03 = null;
    }
}
