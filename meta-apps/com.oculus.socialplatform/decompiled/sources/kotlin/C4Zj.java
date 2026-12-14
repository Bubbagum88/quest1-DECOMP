package kotlin;

import android.view.View;

/* renamed from: X.4Zj, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4Zj {
    public C4Zk A00 = new C4Zk();
    public final C4Zi A01;

    public final View A00(int i, int i2, int i3, int i4) {
        C4Zi c4Zi = this.A01;
        int A41 = c4Zi.A41();
        int A40 = c4Zi.A40();
        int i5 = i2 > i ? 1 : -1;
        View view = null;
        while (i != i2) {
            View A2y = c4Zi.A2y(i);
            int A31 = c4Zi.A31(A2y);
            int A2z = c4Zi.A2z(A2y);
            C4Zk c4Zk = this.A00;
            c4Zk.A04 = A41;
            c4Zk.A03 = A40;
            c4Zk.A02 = A31;
            c4Zk.A01 = A2z;
            c4Zk.A00 = 0;
            c4Zk.A00 = i3;
            if (c4Zk.A00()) {
                return A2y;
            }
            if (i4 != 0) {
                c4Zk.A00 = 0;
                c4Zk.A00 = i4;
                if (c4Zk.A00()) {
                    view = A2y;
                }
            }
            i += i5;
        }
        return view;
    }

    public final boolean A01(View view) {
        C4Zk c4Zk = this.A00;
        C4Zi c4Zi = this.A01;
        int A41 = c4Zi.A41();
        int A40 = c4Zi.A40();
        int A31 = c4Zi.A31(view);
        int A2z = c4Zi.A2z(view);
        c4Zk.A04 = A41;
        c4Zk.A03 = A40;
        c4Zk.A02 = A31;
        c4Zk.A01 = A2z;
        c4Zk.A00 = 0;
        c4Zk.A00 = 24579;
        return c4Zk.A00();
    }

    public C4Zj(C4Zi c4Zi) {
        this.A01 = c4Zi;
    }
}
