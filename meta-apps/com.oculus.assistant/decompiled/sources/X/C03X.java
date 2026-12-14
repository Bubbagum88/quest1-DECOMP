package X;

import com.google.common.base.Objects;
import com.google.common.collect.IDxTIteratorShape1S0000000;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.03X, reason: invalid class name */
/* loaded from: classes.dex */
public class C03X<K, V> extends AbstractCollection<V> {
    public final Map A00;

    @Override // java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        return this.A00.containsValue(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean isEmpty() {
        return this.A00.isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return new IDxTIteratorShape1S0000000(AnonymousClass000.A0V(this.A00), 1);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final int size() {
        return this.A00.size();
    }

    public C03X(Map map) {
        this.A00 = map;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public boolean remove(Object obj) {
        try {
            return super.remove(obj);
        } catch (UnsupportedOperationException unused) {
            Map map = this.A00;
            Iterator A0V = AnonymousClass000.A0V(map);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                if (Objects.equal(obj, A0W.getValue())) {
                    map.remove(A0W.getKey());
                    return true;
                }
            }
            return false;
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public boolean removeAll(Collection collection) {
        try {
            return super.removeAll(collection);
        } catch (UnsupportedOperationException unused) {
            HashSet hashSet = new HashSet();
            Map map = this.A00;
            Iterator A0V = AnonymousClass000.A0V(map);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                if (collection.contains(A0W.getValue())) {
                    hashSet.add(A0W.getKey());
                }
            }
            return map.keySet().removeAll(hashSet);
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public boolean retainAll(Collection collection) {
        try {
            return super.retainAll(collection);
        } catch (UnsupportedOperationException unused) {
            HashSet hashSet = new HashSet();
            Map map = this.A00;
            Iterator A0V = AnonymousClass000.A0V(map);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                if (collection.contains(A0W.getValue())) {
                    hashSet.add(A0W.getKey());
                }
            }
            return map.keySet().retainAll(hashSet);
        }
    }
}
