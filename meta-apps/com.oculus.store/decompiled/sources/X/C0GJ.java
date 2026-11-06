package X;

import java.util.Comparator;

/* renamed from: X.0GJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GJ implements Comparator<C0GI> {
    public static final C0GJ A00 = new C0GJ();

    public static boolean A00(C0GI c0gi) {
        C0SU c0su = c0gi.A02;
        C0GQ c0gq = c0gi.A03;
        return (C0D3.A02(c0su) ? c0gq.A00 : c0gq.A01) <= 0.0d && Double.compare(c0gi.A04.A00, 1.0d) == 0;
    }

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(C0GI c0gi, C0GI c0gi2) {
        double d;
        C0GM c0gm;
        C0GI c0gi3 = c0gi;
        C0GI c0gi4 = c0gi2;
        if (A00(c0gi3) && A00(c0gi4)) {
            d = c0gi4.A04.A04.A03;
            c0gm = c0gi3.A04;
        } else {
            int iCompare = Double.compare(c0gi3.A00, c0gi4.A00);
            if (iCompare != 0) {
                return iCompare;
            }
            d = c0gi3.A04.A04.A03;
            c0gm = c0gi4.A04;
        }
        return Double.compare(d, c0gm.A04.A03);
    }
}
