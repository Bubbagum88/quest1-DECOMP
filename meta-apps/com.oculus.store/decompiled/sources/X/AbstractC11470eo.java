package X;

import java.util.Collection;
import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.0eo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11470eo extends AbstractC11480ep {
    /* JADX WARN: Multi-variable type inference failed */
    public static final <T> Set<T> A00(Set<? extends T> set, Iterable<? extends T> iterable) {
        int size;
        C12060fs.A0P(iterable, 0);
        C12060fs.A0P(set, 1);
        if (set instanceof Collection) {
            size = iterable.size() + set.size();
        } else {
            size = iterable.size() * 2;
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet(AbstractC35561mT.A06(size));
        linkedHashSet.addAll(iterable);
        AbstractC11490eq.A0R(set, linkedHashSet);
        return linkedHashSet;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <T> Set<T> A01(Set<? extends T> set, Iterable<? extends T> iterable) {
        C12060fs.A0T(iterable, set);
        if (!(set instanceof Collection)) {
            set = (Set<? extends T>) AbstractC11420ej.A0F(set);
        }
        Set<? extends T> set2 = set;
        if (set2.isEmpty()) {
            return AbstractC11420ej.A0L(iterable);
        }
        if (!(set2 instanceof Set)) {
            LinkedHashSet linkedHashSet = new LinkedHashSet((Collection) iterable);
            linkedHashSet.removeAll(set2);
            return linkedHashSet;
        }
        LinkedHashSet linkedHashSetA0z = AnonymousClass000.A0z();
        for (Object obj : iterable) {
            if (!set2.contains(obj)) {
                linkedHashSetA0z.add(obj);
            }
        }
        return linkedHashSetA0z;
    }
}
