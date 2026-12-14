package androidx.compose.runtime.external.kotlinx.collections.immutable.adapters;

import X.AnonymousClass000;
import X.AnonymousClass002;
import androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableCollection;
import java.util.Collection;
import java.util.Iterator;
import java.util.function.Predicate;
import kotlin.jvm.internal.CollectionToArray;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public class ImmutableCollectionAdapter<E> implements ImmutableCollection<E>, Collection<E>, KMappedMarker {
    public final Collection impl;

    public ImmutableCollectionAdapter(Collection collection) {
        Intrinsics.A03(collection, 1);
        this.impl = collection;
    }

    @Override // java.util.Collection
    public boolean contains(Object obj) {
        return this.impl.contains(obj);
    }

    @Override // java.util.Collection
    public boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        return this.impl.containsAll(collection);
    }

    public int getSize() {
        return this.impl.size();
    }

    @Override // java.util.Collection
    public boolean isEmpty() {
        return this.impl.isEmpty();
    }

    @Override // java.util.Collection, java.lang.Iterable
    public Iterator iterator() {
        return this.impl.iterator();
    }

    @Override // java.util.Collection
    public Object[] toArray() {
        return CollectionToArray.toArray(this);
    }

    @Override // java.util.Collection
    public boolean equals(Object obj) {
        return this.impl.equals(obj);
    }

    @Override // java.util.Collection
    public int hashCode() {
        return this.impl.hashCode();
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return this.impl.size();
    }

    public String toString() {
        return this.impl.toString();
    }

    @Override // java.util.Collection
    public boolean add(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean addAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public void clear() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean remove(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean removeAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean removeIf(Predicate predicate) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean retainAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public Object[] toArray(Object[] objArr) {
        return AnonymousClass002.A1a(objArr, this);
    }
}
