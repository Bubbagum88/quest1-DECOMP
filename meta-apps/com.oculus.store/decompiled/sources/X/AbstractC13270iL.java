package X;

import java.util.Collection;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0iL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13270iL<K, V> extends AbstractC13300iO implements Map<K, V> {
    @Override // java.util.Map
    public final void clear() {
        ((C13260iK) this).A00.clear();
    }

    public boolean containsKey(Object key) {
        return ((C13260iK) this).A00.containsKey(key);
    }

    @Override // java.util.Map
    public final boolean containsValue(Object value) {
        C13210iC c13210iC = new C13210iC(entrySet().iterator());
        if (value == null) {
            while (c13210iC.hasNext()) {
                if (c13210iC.next() == null) {
                    return true;
                }
            }
            return false;
        }
        while (c13210iC.hasNext()) {
            if (value.equals(c13210iC.next())) {
                return true;
            }
        }
        return false;
    }

    public Set<Map.Entry<K, V>> entrySet() {
        return (Set<Map.Entry<K, V>>) ((C13260iK) this).A00.entrySet();
    }

    public V get(Object obj) {
        return (V) ((C13260iK) this).A00.get(obj);
    }

    public boolean isEmpty() {
        return ((C13260iK) this).A00.isEmpty();
    }

    public Set<K> keySet() {
        return (Set<K>) ((C13260iK) this).A00.keySet();
    }

    @Override // java.util.Map
    public final V put(K k, V v) {
        return (V) ((C13260iK) this).A00.put(k, v);
    }

    @Override // java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        ((C13260iK) this).A00.putAll(map);
    }

    @Override // java.util.Map
    public final V remove(Object obj) {
        return (V) ((C13260iK) this).A00.remove(obj);
    }

    public int size() {
        return ((C13260iK) this).A00.size();
    }

    @Override // java.util.Map
    public final Collection<V> values() {
        return (Collection<V>) ((C13260iK) this).A00.values();
    }
}
