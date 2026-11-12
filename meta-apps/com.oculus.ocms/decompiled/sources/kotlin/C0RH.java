package kotlin;

import com.google.common.base.Objects;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0RH, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0RH<K, V> extends AbstractC04230j0<Map.Entry<K, V>> {
    public abstract Map<K, V> A00();

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean contains(Object obj) {
        V v;
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        Map<K, V> mapA00 = A00();
        if (mapA00 == null) {
            throw null;
        }
        try {
            v = mapA00.get(key);
        } catch (ClassCastException | NullPointerException unused) {
            v = null;
        }
        if (Objects.equal(v, entry.getValue())) {
            return v != null || mapA00.containsKey(key);
        }
        return false;
    }

    @Override // kotlin.AbstractC04230j0, java.util.AbstractSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean removeAll(Collection<?> collection) {
        try {
            if (collection != null) {
                return super.removeAll(collection);
            }
            throw null;
        } catch (UnsupportedOperationException unused) {
            Iterator<?> it = collection.iterator();
            boolean zRemove = false;
            while (it.hasNext()) {
                zRemove |= remove(it.next());
            }
            return zRemove;
        }
    }

    @Override // kotlin.AbstractC04230j0, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean retainAll(Collection<?> collection) {
        try {
            if (collection != null) {
                return super.retainAll(collection);
            }
            throw null;
        } catch (UnsupportedOperationException unused) {
            HashSet hashSetA01 = C04210iy.A01(collection.size());
            for (Object obj : collection) {
                if (contains(obj)) {
                    hashSetA01.add(((Map.Entry) obj).getKey());
                }
            }
            return A00().keySet().retainAll(hashSetA01);
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        A00().clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return A00().isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return A00().size();
    }
}
