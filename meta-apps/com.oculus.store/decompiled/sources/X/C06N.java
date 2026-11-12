package X;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.06N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06N {
    public final Map<C0SU, C0J5> A00;

    public C06N(C04470Iy c04470Iy) {
        C35591mW c35591mW = new C35591mW();
        int iA00 = C04470Iy.A00(c04470Iy);
        for (int i = 0; i < iA00; i++) {
            Iterator itA01 = C0I4.A01(c04470Iy, i);
            while (itA01.hasNext()) {
                C0J8 c0j8A0Q = AnonymousClass001.A0Q(itA01);
                if (c0j8A0Q instanceof C0J5) {
                    Iterator itA02 = C0J8.A02(c0j8A0Q);
                    while (itA02.hasNext()) {
                        c35591mW.put(AnonymousClass001.A0S(itA02).A04, c0j8A0Q);
                    }
                }
            }
        }
        this.A00 = AbstractC35561mT.A07(c35591mW);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A00(Iterable<C0SU> iterable, Map<C06L, C0J5> map, C2O1<? super C0J5, Boolean> c2o1, C2O1<? super List<C0J5>, C0J5> c2o12) {
        C12060fs.A0P(map, 1);
        LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
        for (C0SU c0su : iterable) {
            C0J5 c0j5 = this.A00.get(c0su);
            if (c0j5 != null) {
                C06L c06l = new C06L(c0su.A0a, c0su.A0J);
                Object objA0z = linkedHashMapA0y.get(c06l);
                if (objA0z == null) {
                    objA0z = AnonymousClass000.A0z();
                    linkedHashMapA0y.put(c06l, objA0z);
                }
                ((Set) objA0z).add(c0j5);
            }
        }
        Iterator itA0u = AnonymousClass001.A0u(linkedHashMapA0y);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            Object key = entryA0x.getKey();
            Set set = (Set) entryA0x.getValue();
            if (!map.containsKey(key) && (!(set instanceof Collection) || !set.isEmpty())) {
                Iterator it = set.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        break;
                    }
                    if (((C0J5) it.next()).A00 != C1VU.A00) {
                        ArrayList arrayListA0t = AnonymousClass000.A0t();
                        for (Object obj : set) {
                            if (C2O1.A00(obj, c2o1)) {
                                arrayListA0t.add(obj);
                            }
                        }
                        C0J5 c0j5ABE = c2o12.ABE(arrayListA0t);
                        if (c0j5ABE != null) {
                            map.put(key, c0j5ABE);
                        }
                    }
                }
            }
        }
    }
}
