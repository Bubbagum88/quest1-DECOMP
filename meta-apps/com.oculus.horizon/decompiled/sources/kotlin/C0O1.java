package kotlin;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0O1, reason: invalid class name */
/* loaded from: classes.dex */
public class C0O1<K, V> extends AbstractC03760d5<K, Collection<V>> {
    public final transient Map<K, Collection<V>> A00;
    public final /* synthetic */ AbstractMapBasedMultimap A01;

    public C0O1(AbstractMapBasedMultimap abstractMapBasedMultimap, Map<K, Collection<V>> map) {
        this.A01 = abstractMapBasedMultimap;
        this.A00 = map;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        Map<K, Collection<V>> map = this.A00;
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A01;
        Map<K, Collection<V>> map2 = abstractMapBasedMultimap.A01;
        if (map != map2) {
            C04650fB c04650fB = new C04650fB(this);
            while (c04650fB.hasNext()) {
                c04650fB.next();
                c04650fB.remove();
            }
            return;
        }
        Iterator<Collection<V>> it = map2.values().iterator();
        while (it.hasNext()) {
            it.next().clear();
        }
        abstractMapBasedMultimap.A01.clear();
        abstractMapBasedMultimap.A00 = 0;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        Map<K, Collection<V>> map = this.A00;
        if (map == null) {
            throw null;
        }
        try {
            return map.containsKey(obj);
        } catch (ClassCastException | NullPointerException unused) {
            return false;
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean equals(@NullableDecl Object obj) {
        return this == obj || this.A00.equals(obj);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object obj) {
        Collection<V> collection;
        Map<K, Collection<V>> map = this.A00;
        if (map == null) {
            throw null;
        }
        try {
            collection = map.get(obj);
        } catch (ClassCastException | NullPointerException unused) {
            collection = null;
        }
        Collection<V> collection2 = collection;
        if (collection2 == null) {
            return null;
        }
        return this.A01.A03(obj, collection2);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        return this.A01.keySet();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object remove(Object obj) {
        Collection<V> collectionRemove = this.A00.remove(obj);
        if (collectionRemove == null) {
            return null;
        }
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A01;
        Collection<V> collectionA02 = abstractMapBasedMultimap.A02();
        collectionA02.addAll(collectionRemove);
        abstractMapBasedMultimap.A00 -= collectionRemove.size();
        collectionRemove.clear();
        return collectionA02;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A00.size();
    }

    @Override // java.util.AbstractMap
    public final String toString() {
        return this.A00.toString();
    }
}
