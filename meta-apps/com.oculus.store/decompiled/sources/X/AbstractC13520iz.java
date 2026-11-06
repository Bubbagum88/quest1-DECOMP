package X;

import java.util.AbstractSet;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0iz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13520iz<E> extends AbstractSet<E> {
    @Override // java.util.AbstractSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean removeAll(Collection<?> c) {
        boolean zRemove;
        c.getClass();
        if (!(c instanceof Set) || c.size() <= size()) {
            Iterator<?> it = c.iterator();
            zRemove = false;
            while (it.hasNext()) {
                zRemove |= remove(it.next());
            }
        } else {
            Iterator<E> it2 = iterator();
            zRemove = false;
            while (it2.hasNext()) {
                if (c.contains(it2.next())) {
                    it2.remove();
                    zRemove = true;
                }
            }
        }
        return zRemove;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean retainAll(Collection<?> c) {
        c.getClass();
        return super.retainAll(c);
    }
}
