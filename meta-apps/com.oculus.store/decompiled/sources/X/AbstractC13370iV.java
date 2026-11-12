package X;

import com.google.common.base.Preconditions;
import com.google.common.base.Predicate;
import com.google.common.collect.ImmutableEntry;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0iV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13370iV<K, V> extends AbstractC13400iY<K, V> {
    public final Predicate<? super Map.Entry<K, V>> A00;
    public final Map<K, V> A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<TK;TV;>;Lcom/google/common/base/Predicate<-Ljava/util/Map$Entry<TK;TV;>;>;)V */
    public AbstractC13370iV(Predicate unfiltered, Map predicate) {
        this.A01 = predicate;
        this.A00 = unfiltered;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public boolean containsKey(Object key) {
        Map<K, V> map = this.A01;
        if (map.containsKey(key)) {
            if (this.A00.apply(new ImmutableEntry(key, map.get(key)))) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(Object key) {
        V v = this.A01.get(key);
        if (v == null || !this.A00.apply(new ImmutableEntry(key, v))) {
            return null;
        }
        return v;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return entrySet().isEmpty();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V put(K key, V value) {
        Preconditions.checkArgument(this.A00.apply(new ImmutableEntry(key, value)));
        return this.A01.put(key, value);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            Preconditions.checkArgument(this.A00.apply(new ImmutableEntry(entryA0x.getKey(), entryA0x.getValue())));
        }
        this.A01.putAll(map);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V remove(Object key) {
        if (containsKey(key)) {
            return this.A01.remove(key);
        }
        return null;
    }
}
