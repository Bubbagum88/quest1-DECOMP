package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.MapMakerInternalMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0SF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0SF<K, V> extends AbstractC04560jw implements Map<K, V> {
    @Override // java.util.Map
    public final void clear() {
        ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.clear();
    }

    @Override // java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.containsKey(obj);
    }

    @Override // java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.containsValue(obj);
    }

    @Override // java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.entrySet();
    }

    @Override // java.util.Map
    public final V get(@NullableDecl Object obj) {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.get(obj);
    }

    @Override // java.util.Map
    public final int hashCode() {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.hashCode();
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.isEmpty();
    }

    @Override // java.util.Map
    public final Set<K> keySet() {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.keySet();
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    public final V put(K k, V v) {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.put(k, v);
    }

    @Override // java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.putAll(map);
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    public final V remove(Object obj) {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.remove(obj);
    }

    @Override // java.util.Map
    public final int size() {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.size();
    }

    @Override // java.util.Map
    public final Collection<V> values() {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.values();
    }

    @Override // java.util.Map
    public final boolean equals(@NullableDecl Object obj) {
        return obj == this || ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.equals(obj);
    }
}
