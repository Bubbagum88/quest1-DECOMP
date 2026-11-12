package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Objects;
import com.google.j2objc.annotations.Weak;
import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0jH, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0jH<K, V> extends AbstractMap<K, V> {

    @MonotonicNonNullDecl
    public transient Collection<V> A00;

    @MonotonicNonNullDecl
    public transient Set<Map.Entry<K, V>> A01;

    public abstract Set<Map.Entry<K, V>> A00();

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        Set<Map.Entry<K, V>> set = this.A01;
        if (set != null) {
            return set;
        }
        Set<Map.Entry<K, V>> setA00 = A00();
        this.A01 = setA00;
        return setA00;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A00;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>(this) { // from class: X.0jI

            @Weak
            public final Map<K, V> A00;

            @Override // java.util.AbstractCollection, java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean contains(@NullableDecl Object obj) {
                return this.A00.containsValue(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                return new AbstractC04180iu<Map.Entry<K, V>, V>(AnonymousClass000.A0g(this.A00)) { // from class: X.0RK
                    @Override // kotlin.AbstractC04180iu
                    public final /* bridge */ /* synthetic */ Object A00(Object obj) {
                        return ((Map.Entry) obj).getValue();
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean removeAll(Collection<?> collection2) {
                try {
                    if (collection2 != null) {
                        return super.removeAll(collection2);
                    }
                    throw null;
                } catch (UnsupportedOperationException unused) {
                    HashSet hashSet = new HashSet();
                    Map<K, V> map = this.A00;
                    Iterator itA0g = AnonymousClass000.A0g(map);
                    while (itA0g.hasNext()) {
                        Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                        if (collection2.contains(entryA0h.getValue())) {
                            hashSet.add(entryA0h.getKey());
                        }
                    }
                    return map.keySet().removeAll(hashSet);
                }
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean retainAll(Collection<?> collection2) {
                try {
                    if (collection2 != null) {
                        return super.retainAll(collection2);
                    }
                    throw null;
                } catch (UnsupportedOperationException unused) {
                    HashSet hashSet = new HashSet();
                    Map<K, V> map = this.A00;
                    Iterator itA0g = AnonymousClass000.A0g(map);
                    while (itA0g.hasNext()) {
                        Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                        if (collection2.contains(entryA0h.getValue())) {
                            hashSet.add(entryA0h.getKey());
                        }
                    }
                    return map.keySet().retainAll(hashSet);
                }
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final int size() {
                return this.A00.size();
            }

            {
                this.A00 = this;
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean remove(Object obj) {
                try {
                    return super.remove(obj);
                } catch (UnsupportedOperationException unused) {
                    Map<K, V> map = this.A00;
                    Iterator itA0g = AnonymousClass000.A0g(map);
                    while (itA0g.hasNext()) {
                        Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                        if (Objects.equal(obj, entryA0h.getValue())) {
                            map.remove(entryA0h.getKey());
                            return true;
                        }
                    }
                    return false;
                }
            }
        };
        this.A00 = abstractCollection;
        return abstractCollection;
    }
}
