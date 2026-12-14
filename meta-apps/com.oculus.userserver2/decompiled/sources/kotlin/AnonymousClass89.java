package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.MapMakerInternalMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.ConcurrentMap;

@GwtCompatible
/* renamed from: X.89, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass89<K, V> extends DX<K, V> implements ConcurrentMap<K, V> {
    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final V putIfAbsent(K k, V v) {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.putIfAbsent(k, v);
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final boolean remove(Object obj, Object obj2) {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.remove(obj, obj2);
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final V replace(K k, V v) {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.replace(k, v);
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final boolean replace(K k, V v, V v2) {
        return ((MapMakerInternalMap.AbstractSerializationProxy) this).A00.replace(k, v, v2);
    }
}
