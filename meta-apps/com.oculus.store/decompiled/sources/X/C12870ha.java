package X;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0ha, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12870ha implements Set, Serializable, InterfaceC03720Fv {
    public static final C12870ha A00 = new C12870ha();
    public static final long serialVersionUID = 3406603774387020532L;

    private final Object readResolve() {
        return A00;
    }

    @Override // java.util.Set, java.util.Collection
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean addAll(Collection collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Set, java.util.Collection
    public final void clear() {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Set, java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        return false;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean containsAll(Collection collection) {
        C12060fs.A0P(collection, 0);
        return collection.isEmpty();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean equals(Object obj) {
        return (obj instanceof Set) && ((Set) obj).isEmpty();
    }

    @Override // java.util.Set, java.util.Collection
    public final int hashCode() {
        return 0;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean isEmpty() {
        return true;
    }

    @Override // java.util.Set, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return C12880hb.A00;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean remove(Object obj) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean removeAll(Collection collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean retainAll(Collection collection) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Set, java.util.Collection
    public final /* bridge */ int size() {
        return 0;
    }

    @Override // java.util.Set, java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        return (T[]) AbstractC12910he.A01(this, tArr);
    }

    public final String toString() {
        return "[]";
    }

    @Override // java.util.Set, java.util.Collection
    public final Object[] toArray() {
        return AbstractC12910he.A00(this);
    }
}
