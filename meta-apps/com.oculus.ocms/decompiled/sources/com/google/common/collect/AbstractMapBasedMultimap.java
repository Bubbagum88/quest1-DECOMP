package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultimap;
import com.google.common.collect.ImmutableEntry;
import com.google.common.collect.Iterators$EmptyModifiableIterator;
import java.io.Serializable;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.C00640Bj;
import kotlin.C0Bn;
import kotlin.C0R4;
import kotlin.C0SS;
import kotlin.C0ST;
import kotlin.C0SX;
import kotlin.C0kD;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public abstract class AbstractMapBasedMultimap<K, V> extends C0SS<K, V> implements Serializable {
    public static final long serialVersionUID = 2447537837011683357L;
    public transient int A00;
    public transient Map<K, Collection<V>> A01;

    public Collection<V> A07() {
        return (Collection<V>) A09(new CompactHashSet(2));
    }

    @Override // kotlin.C0SS
    public final Collection<Map.Entry<K, V>> A03() {
        return this instanceof C0R4 ? new C00640Bj(this) : new C0ST(this);
    }

    @Override // kotlin.C0SS
    public final Iterator<Map.Entry<K, V>> A04() {
        return new AbstractMapBasedMultimap<K, V>.Itr<Map.Entry<K, V>>() { // from class: X.0SY
            {
                new Iterator<T>() { // from class: X.0kG

                    @NullableDecl
                    public K A00 = null;

                    @MonotonicNonNullDecl
                    public Collection<V> A01 = null;
                    public Iterator<V> A02 = Iterators$EmptyModifiableIterator.INSTANCE;
                    public final Iterator<Map.Entry<K, Collection<V>>> A03;

                    {
                        this.A03 = AnonymousClass000.A0g(this.A04.A01);
                    }

                    @Override // java.util.Iterator
                    public final boolean hasNext() {
                        return this.A03.hasNext() || this.A02.hasNext();
                    }

                    /* JADX WARN: Type inference failed for: r0v5, types: [K, java.lang.Object] */
                    @Override // java.util.Iterator
                    public final T next() {
                        if (!this.A02.hasNext()) {
                            Map.Entry entryA0h = AnonymousClass000.A0h(this.A03);
                            this.A00 = entryA0h.getKey();
                            Collection<V> collection = (Collection) entryA0h.getValue();
                            this.A01 = collection;
                            this.A02 = collection.iterator();
                        }
                        return (T) new ImmutableEntry(this.A00, this.A02.next());
                    }

                    @Override // java.util.Iterator
                    public final void remove() {
                        this.A02.remove();
                        if (this.A01.isEmpty()) {
                            this.A03.remove();
                        }
                        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A04;
                        abstractMapBasedMultimap.A00--;
                    }
                };
            }
        };
    }

    @Override // kotlin.C0SS
    public final Map<K, Collection<V>> A05() {
        return new C0SX(this, this.A01);
    }

    @Override // kotlin.C0SS
    public final Set<K> A06() {
        return new C0Bn(this, this.A01);
    }

    public Collection<V> A08(@NullableDecl K k, Collection<V> collection) {
        return new C0kD(this, k, collection);
    }

    @Override // kotlin.InterfaceC04360jF
    public Collection<V> A2W(@NullableDecl K k) {
        Collection<V> compactHashSet = this.A01.get(k);
        if (compactHashSet == null) {
            compactHashSet = new CompactHashSet<>(2);
        }
        return A08(k, compactHashSet);
    }

    @Override // kotlin.C0SS, kotlin.InterfaceC04360jF
    public final boolean A5G(@NullableDecl K k, @NullableDecl V v) {
        Collection<V> collection = this.A01.get(k);
        if (collection != null) {
            if (!collection.add(v)) {
                return false;
            }
            this.A00++;
            return true;
        }
        CompactHashSet compactHashSet = new CompactHashSet(2);
        if (!compactHashSet.add(v)) {
            throw AnonymousClass000.A0F("New Collection violated the Collection spec");
        }
        this.A00++;
        this.A01.put(k, compactHashSet);
        return true;
    }

    @Override // kotlin.InterfaceC04360jF
    public Collection<V> A5g(@NullableDecl Object obj) {
        Collection<V> collectionRemove = this.A01.remove(obj);
        if (collectionRemove == null) {
            return A07();
        }
        CompactHashSet compactHashSet = new CompactHashSet(2);
        compactHashSet.addAll(collectionRemove);
        this.A00 -= collectionRemove.size();
        collectionRemove.clear();
        return (Collection<V>) A09(compactHashSet);
    }

    @Override // kotlin.InterfaceC04360jF
    public final void clear() {
        Iterator<Collection<V>> it = this.A01.values().iterator();
        while (it.hasNext()) {
            it.next().clear();
        }
        this.A01.clear();
        this.A00 = 0;
    }

    @Override // kotlin.InterfaceC04360jF
    public final boolean containsKey(@NullableDecl Object obj) {
        return this.A01.containsKey(obj);
    }

    public AbstractMapBasedMultimap(Map<K, Collection<V>> map) {
        Preconditions.checkArgument(map.isEmpty());
        this.A01 = map;
    }

    public <E> Collection<E> A09(Collection<E> collection) {
        return Collections.unmodifiableCollection(collection);
    }

    @Override // kotlin.InterfaceC04360jF
    public final int size() {
        return this.A00;
    }
}
