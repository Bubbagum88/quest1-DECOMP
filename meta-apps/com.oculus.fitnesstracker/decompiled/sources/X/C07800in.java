package X;

import android.view.View;

/* renamed from: X.0in, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07800in {
    public C07810io A00 = new C07810io();
    public final InterfaceC07820ip A01;

    public final View A00(int i, int i2, int i3, int i4) {
        InterfaceC07820ip interfaceC07820ip = this.A01;
        int A3R = interfaceC07820ip.A3R();
        int A3Q = interfaceC07820ip.A3Q();
        int i5 = i2 > i ? 1 : -1;
        View view = null;
        while (i != i2) {
            View A2h = interfaceC07820ip.A2h(i);
            int A2k = interfaceC07820ip.A2k(A2h);
            int A2j = interfaceC07820ip.A2j(A2h);
            C07810io c07810io = this.A00;
            c07810io.A04 = A3R;
            c07810io.A03 = A3Q;
            c07810io.A02 = A2k;
            c07810io.A01 = A2j;
            c07810io.A00 = 0;
            c07810io.A00 = i3;
            if (c07810io.A00()) {
                return A2h;
            }
            if (i4 != 0) {
                c07810io.A00 = 0;
                c07810io.A00 = i4;
                if (c07810io.A00()) {
                    view = A2h;
                }
            }
            i += i5;
        }
        return view;
    }

    public final boolean A01(View view) {
        C07810io c07810io = this.A00;
        InterfaceC07820ip interfaceC07820ip = this.A01;
        int A3R = interfaceC07820ip.A3R();
        int A3Q = interfaceC07820ip.A3Q();
        int A2k = interfaceC07820ip.A2k(view);
        int A2j = interfaceC07820ip.A2j(view);
        c07810io.A04 = A3R;
        c07810io.A03 = A3Q;
        c07810io.A02 = A2k;
        c07810io.A01 = A2j;
        c07810io.A00 = 0;
        c07810io.A00 = 24579;
        return c07810io.A00();
    }

    public C07800in(InterfaceC07820ip interfaceC07820ip) {
        this.A01 = interfaceC07820ip;
    }
}
