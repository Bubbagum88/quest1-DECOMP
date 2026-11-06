package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0J4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J4 extends C0J6 {
    @Override // X.C0IA
    public final C0I4 A4w(C0I4 c0i4) {
        if (c0i4 == null) {
            return null;
        }
        List<C0J8> list = c0i4.A03;
        Iterator<C0J8> it = list.iterator();
        int i = 0;
        int i2 = 0;
        while (it.hasNext()) {
            C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
            if (c0j8A0Q != null && c0j8A0Q.A06 == 2) {
                i2++;
            }
        }
        if (i2 == 1) {
            return c0i4;
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<C0J8> it2 = list.iterator();
        while (it2.hasNext()) {
            C0J8 c0j8A0Q2 = AnonymousClass001.A0Q(it2);
            if (c0j8A0Q2 == null || c0j8A0Q2.A06 != 2) {
                arrayListA0t.add(c0j8A0Q2);
            } else {
                ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                Iterator itA02 = C0J8.A02(c0j8A0Q2);
                int iMax = i;
                while (itA02.hasNext()) {
                    AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(itA02);
                    int i3 = abstractC04250HzA0S.A04.A0D;
                    if (i3 > i) {
                        arrayListA0t2.add(abstractC04250HzA0S);
                        iMax = Math.max(iMax, i3);
                    }
                }
                i = iMax;
                C0J6.A02(c0j8A0Q2, arrayListA0t, arrayListA0t2, arrayListA0t2.isEmpty() ? 1 : 0);
            }
        }
        return C0J6.A00(c0i4, arrayListA0t);
    }
}
