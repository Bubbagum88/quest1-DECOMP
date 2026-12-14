package X;

import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.00E, reason: invalid class name */
/* loaded from: classes.dex */
public class C00E extends C00M {
    public static final void A0D(Iterable iterable, Collection collection) {
        C02940Rv.A07(iterable, 1);
        if (iterable instanceof Collection) {
            collection.addAll((Collection) iterable);
            return;
        }
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
    }
}
