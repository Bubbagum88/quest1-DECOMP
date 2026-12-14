package kotlin;

import com.google.common.base.Objects;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0oM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0oM<K, V> extends C0K2<Map.Entry<K, V>> {
    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        ((C0Ff) this).A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return ((C0Ff) this).A00.isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return ((C0Ff) this).A00.size();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        Collection<V> collection;
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C04910oJ c04910oJ = ((C0Ff) this).A00;
        try {
            collection = c04910oJ.get(key);
        } catch (ClassCastException | NullPointerException unused) {
            collection = null;
        }
        if (Objects.equal(collection, entry.getValue())) {
            return collection != null || c04910oJ.containsKey(key);
        }
        return false;
    }

    @Override // kotlin.C0K2, java.util.AbstractSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean removeAll(Collection<?> collection) {
        try {
            return super.removeAll(collection);
        } catch (UnsupportedOperationException unused) {
            Iterator<?> it = collection.iterator();
            boolean z = false;
            while (it.hasNext()) {
                z |= remove(it.next());
            }
            return z;
        }
    }

    @Override // kotlin.C0K2, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean retainAll(Collection<?> collection) {
        try {
            return super.retainAll(collection);
        } catch (UnsupportedOperationException unused) {
            HashSet A01 = C01660Hb.A01(collection.size());
            for (Object obj : collection) {
                if (contains(obj)) {
                    A01.add(((Map.Entry) obj).getKey());
                }
            }
            return ((C0Ff) this).A00.keySet().retainAll(A01);
        }
    }
}
