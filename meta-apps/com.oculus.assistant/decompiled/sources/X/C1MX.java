package X;

import android.view.View;

/* renamed from: X.1MX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1MX {
    public C1MY A00 = new C1MY();
    public final C1MZ A01;

    public final View A00(int i, int i2, int i3, int i4) {
        C1MZ c1mz = this.A01;
        int A2v = c1mz.A2v();
        int A2t = c1mz.A2t();
        int i5 = i2 > i ? 1 : -1;
        View view = null;
        while (i != i2) {
            View A2I = c1mz.A2I(i);
            int A2K = c1mz.A2K(A2I);
            int A2J = c1mz.A2J(A2I);
            C1MY c1my = this.A00;
            c1my.A04 = A2v;
            c1my.A03 = A2t;
            c1my.A02 = A2K;
            c1my.A01 = A2J;
            c1my.A00 = 0;
            c1my.A00 = i3;
            if (c1my.A00()) {
                return A2I;
            }
            c1my.A00 = 0;
            c1my.A00 = i4;
            if (c1my.A00()) {
                view = A2I;
            }
            i += i5;
        }
        return view;
    }

    public final boolean A01(View view) {
        C1MY c1my = this.A00;
        C1MZ c1mz = this.A01;
        int A2v = c1mz.A2v();
        int A2t = c1mz.A2t();
        int A2K = c1mz.A2K(view);
        int A2J = c1mz.A2J(view);
        c1my.A04 = A2v;
        c1my.A03 = A2t;
        c1my.A02 = A2K;
        c1my.A01 = A2J;
        c1my.A00 = 0;
        c1my.A00 = 24579;
        return c1my.A00();
    }

    public C1MX(C1MZ c1mz) {
        this.A01 = c1mz;
    }
}
