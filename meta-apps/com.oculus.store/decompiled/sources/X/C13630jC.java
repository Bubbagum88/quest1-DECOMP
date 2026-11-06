package X;

import com.google.common.collect.AbstractMapBasedMultimap;
import com.google.common.collect.ImmutableEntry;
import com.google.common.collect.Multimaps$CustomListMultimap;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.NavigableMap;
import java.util.RandomAccess;
import java.util.Set;
import java.util.SortedMap;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0jC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C13630jC<K, V> extends AbstractC13400iY<K, Collection<V>> {
    public final transient Map<K, Collection<V>> A00;
    public final /* synthetic */ AbstractMapBasedMultimap A01;

    public C13630jC(final AbstractMapBasedMultimap this$0, Map<K, Collection<V>> submap) {
        this.A01 = this$0;
        this.A00 = submap;
    }

    public final Map.Entry<K, Collection<V>> A01(Map.Entry<K, Collection<V>> entry) {
        K key = entry.getKey();
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A01;
        List list = (List) entry.getValue();
        return new ImmutableEntry(key, list instanceof RandomAccess ? new C13930jm(null, abstractMapBasedMultimap, key, list) : new C13940jn(null, abstractMapBasedMultimap, key, list));
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        Map<K, Collection<V>> map = this.A00;
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A01;
        Map<K, Collection<V>> map2 = abstractMapBasedMultimap.A01;
        if (map != map2) {
            C13650jF c13650jF = new C13650jF(this);
            while (c13650jF.hasNext()) {
                c13650jF.next();
                c13650jF.remove();
            }
            return;
        }
        Iterator itA11 = AnonymousClass002.A11(map2);
        while (itA11.hasNext()) {
            ((Collection) itA11.next()).clear();
        }
        abstractMapBasedMultimap.A01.clear();
        abstractMapBasedMultimap.A00 = 0;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object key) {
        Map<K, Collection<V>> map = this.A00;
        map.getClass();
        try {
            return map.containsKey(key);
        } catch (ClassCastException | NullPointerException unused) {
            return false;
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean equals(Object object) {
        return this == object || this.A00.equals(object);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object key) {
        Collection<V> collection;
        Map<K, Collection<V>> map = this.A00;
        map.getClass();
        try {
            collection = map.get(key);
        } catch (ClassCastException | NullPointerException unused) {
            collection = null;
        }
        Collection<V> collection2 = collection;
        if (collection2 == null) {
            return null;
        }
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A01;
        List list = (List) collection2;
        return list instanceof RandomAccess ? new C13930jm(null, abstractMapBasedMultimap, key, list) : new C13940jn(null, abstractMapBasedMultimap, key, list);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.AbstractC13400iY, java.util.AbstractMap, java.util.Map
    public Set<K> keySet() {
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A01;
        Set<K> c13690jL = ((AbstractC13240iI) abstractMapBasedMultimap).A00;
        if (c13690jL == null) {
            Map<K, Collection<V>> map = abstractMapBasedMultimap.A01;
            c13690jL = map instanceof NavigableMap ? new C13690jL<>(abstractMapBasedMultimap, (NavigableMap) map) : map instanceof SortedMap ? new C13710jN<>(abstractMapBasedMultimap, (SortedMap) map) : new C13640jD<>(abstractMapBasedMultimap, map);
            ((AbstractC13240iI) abstractMapBasedMultimap).A00 = c13690jL;
        }
        return c13690jL;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object remove(Object key) {
        Collection<V> collectionRemove = this.A00.remove(key);
        if (collectionRemove == null) {
            return null;
        }
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A01;
        List<V> list = ((Multimaps$CustomListMultimap) abstractMapBasedMultimap).A00.get();
        list.addAll(collectionRemove);
        abstractMapBasedMultimap.A00 -= collectionRemove.size();
        collectionRemove.clear();
        return list;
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
