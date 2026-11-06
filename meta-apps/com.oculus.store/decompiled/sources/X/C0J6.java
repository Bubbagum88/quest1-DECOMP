package X;

import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0J6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0J6 implements C0IA {
    public static C0I4 A00(C0I4 c0i4, List list) {
        return new C0I4(null, c0i4.A02, A01(list), Collections.EMPTY_LIST, c0i4.A00);
    }

    public static final List<C0J8> A01(List<C0J8> list) {
        int i;
        HashSet hashSetA0x = AnonymousClass000.A0x();
        Iterator<C0J8> it = list.iterator();
        while (it.hasNext()) {
            C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
            if (c0j8A0Q != null && c0j8A0Q.A06 == 2) {
                hashSetA0x.add(Integer.toString(c0j8A0Q.A05));
            }
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<C0J8> it2 = list.iterator();
        while (it2.hasNext()) {
            C0J8 c0j8A0Q2 = AnonymousClass001.A0Q(it2);
            if (c0j8A0Q2 == null || (i = c0j8A0Q2.A06) != 2) {
                arrayListA0t.add(c0j8A0Q2);
            } else {
                ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                for (C04580Jj c04580Jj : c0j8A0Q2.A0F) {
                    if (c04580Jj != null && hashSetA0x.contains(c04580Jj.A02)) {
                        arrayListA0t2.add(c04580Jj);
                    }
                }
                int i2 = c0j8A0Q2.A05;
                List<AbstractC04250Hz> list2 = c0j8A0Q2.A0E;
                List<C04580Jj> list3 = c0j8A0Q2.A0C;
                List<C04580Jj> list4 = c0j8A0Q2.A0D;
                String str = c0j8A0Q2.A0A;
                String str2 = c0j8A0Q2.A0B;
                String str3 = c0j8A0Q2.A09;
                double d = c0j8A0Q2.A00;
                boolean z = c0j8A0Q2.A0G;
                boolean z2 = c0j8A0Q2.A0H;
                arrayListA0t.add(new C0J8(str, str2, str3, c0j8A0Q2.A08, c0j8A0Q2.A07, list2, list3, list4, arrayListA0t2, d, c0j8A0Q2.A02, c0j8A0Q2.A01, i2, i, c0j8A0Q2.A04, c0j8A0Q2.A03, z, z2));
            }
        }
        return arrayListA0t;
    }

    public static void A02(C0J8 c0j8, AbstractCollection abstractCollection, List list, int i) {
        if (i == 0) {
            int i2 = c0j8.A05;
            List<C04580Jj> list2 = c0j8.A0C;
            List<C04580Jj> list3 = c0j8.A0D;
            List<C04580Jj> list4 = c0j8.A0F;
            String str = c0j8.A0A;
            String str2 = c0j8.A0B;
            String str3 = c0j8.A09;
            double d = c0j8.A00;
            boolean z = c0j8.A0G;
            boolean z2 = c0j8.A0H;
            int i3 = c0j8.A04;
            int i4 = c0j8.A03;
            abstractCollection.add(new C0J8(str, str2, str3, c0j8.A08, c0j8.A07, list, list2, list3, list4, d, c0j8.A02, c0j8.A01, i2, 2, i3, i4, z, z2));
        }
    }
}
