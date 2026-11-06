package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0J2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J2 extends C0J6 {
    @Override // X.C0IA
    public final C0I4 A4w(C0I4 c0i4) {
        if (c0i4 == null) {
            return null;
        }
        List<C0J8> list = c0i4.A03;
        Iterator<C0J8> it = list.iterator();
        int i = 0;
        while (it.hasNext()) {
            C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
            if (c0j8A0Q != null && c0j8A0Q.A06 == 2) {
                i++;
            }
        }
        if (i != 2) {
            return c0i4;
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<C0J8> it2 = list.iterator();
        boolean z = true;
        while (it2.hasNext()) {
            C0J8 c0j8A0Q2 = AnonymousClass001.A0Q(it2);
            if (c0j8A0Q2 == null || c0j8A0Q2.A06 != 2) {
                arrayListA0t.add(c0j8A0Q2);
            } else {
                List<AbstractC04250Hz> list2 = c0j8A0Q2.A0E;
                int size = (list2.size() + 1) / 2;
                ArrayList arrayListA0v = AnonymousClass000.A0v(list2);
                Collections.sort(arrayListA0v, new C52462ft(32));
                ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                if (z) {
                    for (int i2 = 0; i2 < arrayListA0v.size() && i2 < size; i2++) {
                        arrayListA0t2.add(arrayListA0v.get(i2));
                    }
                } else {
                    int size2 = arrayListA0v.size();
                    for (int iMin = size2 - Math.min(size2, size); iMin < arrayListA0v.size(); iMin++) {
                        arrayListA0t2.add(arrayListA0v.get(iMin));
                    }
                }
                C0J6.A02(c0j8A0Q2, arrayListA0t, arrayListA0t2, arrayListA0t2.isEmpty() ? 1 : 0);
                z = false;
            }
        }
        return C0J6.A00(c0i4, arrayListA0t);
    }
}
