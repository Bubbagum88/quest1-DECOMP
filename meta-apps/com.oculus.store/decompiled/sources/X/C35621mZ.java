package X;

import java.util.AbstractCollection;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.1mZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35621mZ extends AbstractCollection implements Collection, InterfaceC11500er {
    public final C35591mW<?, V> A00;

    public C35621mZ(C35591mW<?, V> c35591mW) {
        this.A00 = c35591mW;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean add(V v) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean addAll(Collection<? extends V> collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        return this.A00.containsValue(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean isEmpty() {
        return this.A00.isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<V> iterator() {
        return new C35651mc(this.A00);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean remove(Object obj) {
        C35591mW<?, V> c35591mW = this.A00;
        c35591mW.A06();
        int i = c35591mW.length;
        while (true) {
            i--;
            if (i < 0) {
                return false;
            }
            if (c35591mW.presenceArray[i] >= 0) {
                Object[] objArr = c35591mW.valuesArray;
                C12060fs.A0O(objArr);
                if (C12060fs.areEqual(objArr[i], obj)) {
                    C35591mW.A03(c35591mW, i);
                    return true;
                }
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean removeAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        this.A00.A06();
        return super.removeAll(collection);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean retainAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        this.A00.A06();
        return super.retainAll(collection);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final /* bridge */ int size() {
        return this.A00.size();
    }

    public C35621mZ() {
    }
}
