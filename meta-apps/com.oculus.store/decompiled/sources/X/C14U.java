package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.14U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C14U {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final Map<String, C14W> A04;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r6v0, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r6v1, types: [java.lang.Iterable] */
    /* JADX WARN: Type inference failed for: r6v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public C14U(C14V c14v) {
        ?? A03;
        LinkedHashMap linkedHashMap;
        C12060fs.A0P(c14v, 0);
        ArrayList<C14W> arrayList = c14v.A02;
        List list = arrayList == null ? C12890hc.A00 : arrayList;
        ArrayList<String> arrayList2 = c14v.A03;
        if (arrayList2 != null) {
            A03 = AbstractC03250Dx.A03(arrayList2);
            Iterator<String> it = arrayList2.iterator();
            while (it.hasNext()) {
                String strA0k = AnonymousClass001.A0k(it);
                C12060fs.A0P(strA0k, 0);
                A03.add(new C14Y(Long.class, strA0k, 9));
            }
        } else {
            A03 = C12890hc.A00;
        }
        ArrayList arrayListA0C = AbstractC11420ej.A0C(A03, list);
        Iterator it2 = arrayListA0C.iterator();
        int i = 5;
        while (it2.hasNext()) {
            C14W c14w = (C14W) it2.next();
            c14w.A00 = i;
            i += c14w.A01;
        }
        this.A01 = c14v.A00;
        this.A02 = c14v.A01;
        if (arrayListA0C.isEmpty()) {
            linkedHashMap = null;
        } else {
            linkedHashMap = new LinkedHashMap(AbstractC03250Dx.A00(arrayListA0C));
            Iterator it3 = arrayListA0C.iterator();
            while (it3.hasNext()) {
                Object next = it3.next();
                linkedHashMap.put(((C14W) next).A03, next);
            }
        }
        this.A04 = linkedHashMap;
        if ((linkedHashMap != null ? linkedHashMap.size() : 0) != (arrayList != null ? arrayList.size() : 0) + (arrayList2 != null ? arrayList2.size() : 0)) {
            throw AnonymousClass000.A0V("Annotations and points with the same name are not allowed");
        }
        Map<String, C14W> map = this.A04;
        int i2 = 5;
        if (map != null) {
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                i2 += ((C14W) AnonymousClass002.A0h(itA10)).A01;
            }
        }
        this.A00 = i2;
        this.A03 = c14v.hashCode();
    }
}
