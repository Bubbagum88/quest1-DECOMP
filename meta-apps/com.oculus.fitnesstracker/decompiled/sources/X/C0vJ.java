package X;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0vJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0vJ extends C0vK {
    public static final List A00(Iterable iterable) {
        Object obj;
        C0U5.A04(iterable, 0);
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            int size = collection.size();
            if (size != 0) {
                if (size != 1) {
                    return new ArrayList(collection);
                }
                obj = iterable instanceof List ? ((List) iterable).get(0) : iterable.iterator().next();
                List singletonList = Collections.singletonList(obj);
                C0U5.A01(singletonList);
                return singletonList;
            }
            return C0yZ.A00;
        }
        List A01 = A01(iterable);
        int size2 = A01.size();
        if (size2 != 0) {
            if (size2 != 1) {
                return A01;
            }
            obj = A01.get(0);
            List singletonList2 = Collections.singletonList(obj);
            C0U5.A01(singletonList2);
            return singletonList2;
        }
        return C0yZ.A00;
    }

    public static final List A01(Iterable iterable) {
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            C0U5.A04(collection, 0);
            return new ArrayList(collection);
        }
        ArrayList A0i = AnonymousClass000.A0i();
        A02(iterable, A0i);
        return A0i;
    }

    public static final void A02(Iterable iterable, Collection collection) {
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
    }
}
