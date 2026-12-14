package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Objects;
import com.google.common.collect.LinkedListMultimap;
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
/* renamed from: X.04v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC003504v<K, V> extends AbstractMap<K, V> {

    @MonotonicNonNullDecl
    public transient Collection<V> A00;

    @MonotonicNonNullDecl
    public transient Set<Map.Entry<K, V>> A01;

    public static Set A00(C04910oJ c04910oJ) {
        C0pS c0pS = (C0pS) c04910oJ.A00;
        Set<K> set = c0pS.A02;
        if (set != null) {
            return set;
        }
        C05090or c05090or = new C05090or((LinkedListMultimap) c0pS);
        c0pS.A02 = c05090or;
        return c05090or;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        Set<Map.Entry<K, V>> set = this.A01;
        if (set != null) {
            return set;
        }
        C0Ff c0Ff = new C0Ff((C04910oJ) this);
        this.A01 = c0Ff;
        return c0Ff;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A00;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>(this) { // from class: X.0AQ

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
                final Iterator A0t = AnonymousClass001.A0t(this.A00);
                return new C0BM<Map.Entry<K, V>, V>(A0t) { // from class: X.0oP
                    @Override // kotlin.C0BM
                    public final /* bridge */ /* synthetic */ Object A00(Object obj) {
                        return ((Map.Entry) obj).getValue();
                    }
                };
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
                    Iterator A0t = AnonymousClass001.A0t(map);
                    while (A0t.hasNext()) {
                        Map.Entry A0w = AnonymousClass001.A0w(A0t);
                        if (Objects.equal(obj, A0w.getValue())) {
                            map.remove(A0w.getKey());
                            return true;
                        }
                    }
                    return false;
                }
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean removeAll(Collection<?> collection2) {
                try {
                    return super.removeAll(collection2);
                } catch (UnsupportedOperationException unused) {
                    HashSet A0q = AnonymousClass001.A0q();
                    Map<K, V> map = this.A00;
                    Iterator A0t = AnonymousClass001.A0t(map);
                    while (A0t.hasNext()) {
                        Map.Entry A0w = AnonymousClass001.A0w(A0t);
                        if (collection2.contains(A0w.getValue())) {
                            A0q.add(A0w.getKey());
                        }
                    }
                    return map.keySet().removeAll(A0q);
                }
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean retainAll(Collection<?> collection2) {
                try {
                    return super.retainAll(collection2);
                } catch (UnsupportedOperationException unused) {
                    HashSet A0q = AnonymousClass001.A0q();
                    Map<K, V> map = this.A00;
                    Iterator A0t = AnonymousClass001.A0t(map);
                    while (A0t.hasNext()) {
                        Map.Entry A0w = AnonymousClass001.A0w(A0t);
                        if (collection2.contains(A0w.getValue())) {
                            A0q.add(A0w.getKey());
                        }
                    }
                    return map.keySet().retainAll(A0q);
                }
            }
        };
        this.A00 = abstractCollection;
        return abstractCollection;
    }
}
