package kotlin;

import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.03Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03Z<K> implements Set<K> {
    public final /* synthetic */ C03c A00;

    @Override // java.util.Set, java.util.Collection
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof Set) {
            Set set = (Set) obj;
            try {
                if (size() == set.size()) {
                    return containsAll(set);
                }
                return false;
            } catch (ClassCastException | NullPointerException unused) {
            }
        }
        return false;
    }

    public C03Z(C03c c03c) {
        this.A00 = c03c;
    }

    @Override // java.util.Set, java.util.Collection
    public final void clear() {
        this.A00.A06();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean contains(Object obj) {
        return AnonymousClass001.A1Q(this.A00.A01(obj));
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean containsAll(Collection<?> collection) {
        Map A05 = this.A00.A05();
        Iterator<?> it = collection.iterator();
        while (it.hasNext()) {
            if (!A05.containsKey(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Set, java.util.Collection
    public final int hashCode() {
        C03c c03c = this.A00;
        int i = 0;
        for (int A00 = c03c.A00() - 1; A00 >= 0; A00--) {
            i += AnonymousClass001.A03(c03c.A03(A00, 0));
        }
        return i;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean isEmpty() {
        return AnonymousClass001.A1P(this.A00.A00());
    }

    @Override // java.util.Set, java.util.Collection, java.lang.Iterable
    public final Iterator<K> iterator() {
        return new C03X(this.A00, 0);
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean remove(Object obj) {
        C03c c03c = this.A00;
        int A01 = c03c.A01(obj);
        if (A01 < 0) {
            return false;
        }
        c03c.A07(A01);
        return true;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean removeAll(Collection<?> collection) {
        Map A05 = this.A00.A05();
        int size = A05.size();
        Iterator<?> it = collection.iterator();
        while (it.hasNext()) {
            A05.remove(it.next());
        }
        return size != A05.size();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean retainAll(Collection<?> collection) {
        Map A05 = this.A00.A05();
        int size = A05.size();
        Iterator<K> it = A05.keySet().iterator();
        while (it.hasNext()) {
            if (!collection.contains(it.next())) {
                it.remove();
            }
        }
        return size != A05.size();
    }

    @Override // java.util.Set, java.util.Collection
    public final int size() {
        return this.A00.A00();
    }

    @Override // java.util.Set, java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        return (T[]) this.A00.A09(tArr, 0);
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean add(K k) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean addAll(Collection<? extends K> collection) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.Set, java.util.Collection
    public final Object[] toArray() {
        C03c c03c = this.A00;
        int A00 = c03c.A00();
        Object[] objArr = new Object[A00];
        for (int i = 0; i < A00; i++) {
            objArr[i] = c03c.A03(i, 0);
        }
        return objArr;
    }
}
