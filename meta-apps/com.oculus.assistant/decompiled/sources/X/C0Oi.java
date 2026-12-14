package X;

import java.util.AbstractSet;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Oi, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Oi<K, V> extends C01t<K, V> implements Map<K, V> {
    public C001601i A00;
    public C001701j A01;
    public C001901l A02;

    @Override // java.util.Map
    public final Set entrySet() {
        C001601i c001601i = this.A00;
        if (c001601i != null) {
            return c001601i;
        }
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.01i
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                return new C001801k(C0Oi.this);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return ((C01t) C0Oi.this).A00;
            }
        };
        this.A00 = abstractSet;
        return abstractSet;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.01j, java.util.Set] */
    @Override // java.util.Map
    public final Set keySet() {
        C001701j c001701j = this.A01;
        if (c001701j != null) {
            return c001701j;
        }
        ?? r0 = new Set() { // from class: X.01j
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

            @Override // java.util.Set, java.util.Collection
            public final void clear() {
                C0Oi.this.clear();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean contains(Object obj) {
                return C0Oi.this.containsKey(obj);
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean containsAll(Collection collection) {
                C0Oi c0Oi = C0Oi.this;
                Iterator it = collection.iterator();
                while (it.hasNext()) {
                    if (!c0Oi.containsKey(it.next())) {
                        return false;
                    }
                }
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final int hashCode() {
                C0Oi c0Oi = C0Oi.this;
                int i = 0;
                for (int i2 = ((C01t) c0Oi).A00 - 1; i2 >= 0; i2--) {
                    i += AnonymousClass000.A02(((C01t) c0Oi).A02[i2 << 1]);
                }
                return i;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean isEmpty() {
                return C0Oi.this.isEmpty();
            }

            @Override // java.util.Set, java.util.Collection, java.lang.Iterable
            public final Iterator iterator() {
                final C0Oi c0Oi = C0Oi.this;
                return new AbstractC002301q() { // from class: X.0PW
                    {
                        super(((C01t) C0Oi.this).A00);
                    }

                    @Override // X.AbstractC002301q
                    public final Object A00(int i) {
                        return ((C01t) C0Oi.this).A02[i << 1];
                    }

                    @Override // X.AbstractC002301q
                    public final void A01(int i) {
                        C0Oi.this.A07(i);
                    }
                };
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean remove(Object obj) {
                C0Oi c0Oi = C0Oi.this;
                int A06 = c0Oi.A06(obj);
                if (A06 < 0) {
                    return false;
                }
                c0Oi.A07(A06);
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean removeAll(Collection collection) {
                C0Oi c0Oi = C0Oi.this;
                int i = ((C01t) c0Oi).A00;
                Iterator it = collection.iterator();
                while (it.hasNext()) {
                    c0Oi.remove(it.next());
                }
                return i != ((C01t) c0Oi).A00;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean retainAll(Collection collection) {
                C0Oi c0Oi = C0Oi.this;
                int i = ((C01t) c0Oi).A00;
                for (int i2 = i - 1; i2 >= 0; i2--) {
                    if (!collection.contains(((C01t) c0Oi).A02[i2 << 1])) {
                        c0Oi.A07(i2);
                    }
                }
                return i != ((C01t) c0Oi).A00;
            }

            @Override // java.util.Set, java.util.Collection
            public final int size() {
                return ((C01t) C0Oi.this).A00;
            }

            @Override // java.util.Set, java.util.Collection
            public final Object[] toArray(Object[] objArr) {
                C0Oi c0Oi = C0Oi.this;
                int i = ((C01t) c0Oi).A00;
                if (objArr.length < i) {
                    objArr = AnonymousClass000.A0n(objArr, i);
                }
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = ((C01t) c0Oi).A02[i2 << 1];
                }
                if (objArr.length > i) {
                    objArr[i] = null;
                }
                return objArr;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean add(Object obj) {
                throw AnonymousClass000.A0Q();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean addAll(Collection collection) {
                throw AnonymousClass000.A0Q();
            }

            @Override // java.util.Set, java.util.Collection
            public final Object[] toArray() {
                C0Oi c0Oi = C0Oi.this;
                int i = ((C01t) c0Oi).A00;
                Object[] objArr = new Object[i];
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = ((C01t) c0Oi).A02[i2 << 1];
                }
                return objArr;
            }
        };
        this.A01 = r0;
        return r0;
    }

    @Override // java.util.Map
    public final void putAll(Map map) {
        int size = super.A00 + map.size();
        int i = super.A00;
        int[] iArr = super.A01;
        if (iArr.length < size) {
            Object[] objArr = super.A02;
            C01t.A03(this, size);
            if (super.A00 > 0) {
                System.arraycopy(iArr, 0, super.A01, 0, i);
                System.arraycopy(objArr, 0, super.A02, 0, i << 1);
            }
            C01t.A04(iArr, objArr, i);
        }
        if (super.A00 != i) {
            throw new ConcurrentModificationException();
        }
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            put(A0W.getKey(), A0W.getValue());
        }
    }

    @Override // java.util.Map
    public final Collection values() {
        C001901l c001901l = this.A02;
        if (c001901l != null) {
            return c001901l;
        }
        Collection<V> collection = new Collection<V>() { // from class: X.01l
            @Override // java.util.Collection
            public final void clear() {
                C0Oi.this.clear();
            }

            @Override // java.util.Collection
            public final boolean contains(Object obj) {
                return AnonymousClass000.A0i(C0Oi.this.A05(obj));
            }

            @Override // java.util.Collection
            public final boolean isEmpty() {
                return C0Oi.this.isEmpty();
            }

            @Override // java.util.Collection, java.lang.Iterable
            public final Iterator iterator() {
                final C0Oi c0Oi = C0Oi.this;
                return new AbstractC002301q() { // from class: X.0Rr
                    {
                        super(((C01t) C0Oi.this).A00);
                    }

                    @Override // X.AbstractC002301q
                    public final Object A00(int i) {
                        return C01t.A02(C0Oi.this, i);
                    }

                    @Override // X.AbstractC002301q
                    public final void A01(int i) {
                        C0Oi.this.A07(i);
                    }
                };
            }

            @Override // java.util.Collection
            public final boolean remove(Object obj) {
                C0Oi c0Oi = C0Oi.this;
                int A05 = c0Oi.A05(obj);
                if (A05 < 0) {
                    return false;
                }
                c0Oi.A07(A05);
                return true;
            }

            @Override // java.util.Collection
            public final boolean removeAll(Collection collection2) {
                C0Oi c0Oi = C0Oi.this;
                int i = ((C01t) c0Oi).A00;
                int i2 = 0;
                boolean z = false;
                while (i2 < i) {
                    if (collection2.contains(C01t.A02(c0Oi, i2))) {
                        c0Oi.A07(i2);
                        i2--;
                        i--;
                        z = true;
                    }
                    i2++;
                }
                return z;
            }

            @Override // java.util.Collection
            public final boolean retainAll(Collection collection2) {
                C0Oi c0Oi = C0Oi.this;
                int i = ((C01t) c0Oi).A00;
                int i2 = 0;
                boolean z = false;
                while (i2 < i) {
                    if (!collection2.contains(C01t.A02(c0Oi, i2))) {
                        c0Oi.A07(i2);
                        i2--;
                        i--;
                        z = true;
                    }
                    i2++;
                }
                return z;
            }

            @Override // java.util.Collection
            public final int size() {
                return ((C01t) C0Oi.this).A00;
            }

            @Override // java.util.Collection
            public final Object[] toArray(Object[] objArr) {
                C0Oi c0Oi = C0Oi.this;
                int i = ((C01t) c0Oi).A00;
                if (objArr.length < i) {
                    objArr = AnonymousClass000.A0n(objArr, i);
                }
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = C01t.A02(c0Oi, i2);
                }
                if (objArr.length > i) {
                    objArr[i] = null;
                }
                return objArr;
            }

            @Override // java.util.Collection
            public final boolean add(Object obj) {
                throw AnonymousClass000.A0Q();
            }

            @Override // java.util.Collection
            public final boolean addAll(Collection collection2) {
                throw AnonymousClass000.A0Q();
            }

            @Override // java.util.Collection
            public final boolean containsAll(Collection collection2) {
                Iterator it = collection2.iterator();
                while (it.hasNext()) {
                    if (!contains(it.next())) {
                        return false;
                    }
                }
                return true;
            }

            @Override // java.util.Collection
            public final Object[] toArray() {
                C0Oi c0Oi = C0Oi.this;
                int i = ((C01t) c0Oi).A00;
                Object[] objArr = new Object[i];
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = C01t.A02(c0Oi, i2);
                }
                return objArr;
            }
        };
        this.A02 = collection;
        return collection;
    }
}
