package X;

import java.util.AbstractSet;
import java.util.Arrays;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1P5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1P5<K, V> extends C1P3<K, V> implements Map<K, V> {

    /* JADX WARN: Incorrect inner types in field signature: LX/1P5<TK;TV;>.EntrySet; */
    public C1P8 A00;

    /* JADX WARN: Incorrect inner types in field signature: LX/1P5<TK;TV;>.KeySet; */
    public C1P4 A01;

    /* JADX WARN: Incorrect inner types in field signature: LX/1P5<TK;TV;>.ValueCollection; */
    public C1P6 A02;

    public C1P5() {
        super(0);
    }

    @Override // java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        C1P8 c1p8 = this.A00;
        if (c1p8 != null) {
            return c1p8;
        }
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.1P8
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                return new C1P7(this.A00);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.size();
            }
        };
        this.A00 = abstractSet;
        return abstractSet;
    }

    @Override // java.util.Map
    public final Set<K> keySet() {
        C1P4 c1p4 = this.A01;
        if (c1p4 != null) {
            return c1p4;
        }
        Set<K> set = new Set<K>() { // from class: X.1P4
            @Override // java.util.Set, java.util.Collection
            public final boolean add(K k) {
                throw AnonymousClass000.A0p();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean addAll(Collection<? extends K> collection) {
                throw AnonymousClass000.A0p();
            }

            @Override // java.util.Set, java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean contains(Object obj) {
                return this.A00.containsKey(obj);
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.util.Set, java.util.Collection
            public final boolean containsAll(Collection<?> collection) {
                C1P5 c1p5 = this.A00;
                Iterator<?> it = collection.iterator();
                while (it.hasNext()) {
                    if (!c1p5.containsKey(it.next())) {
                        return false;
                    }
                }
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean equals(Object obj) {
                if (this == obj) {
                    return true;
                }
                if (!(obj instanceof Set)) {
                    return false;
                }
                Set set2 = (Set) obj;
                try {
                    if (size() == set2.size()) {
                        return containsAll(set2);
                    }
                    return false;
                } catch (ClassCastException | NullPointerException unused) {
                    return false;
                }
            }

            @Override // java.util.Set, java.util.Collection
            public final int hashCode() {
                C1P5 c1p5 = this.A00;
                int iA0A = 0;
                for (int size = c1p5.size() - 1; size >= 0; size--) {
                    iA0A += AnonymousClass002.A0A(c1p5.A04(size));
                }
                return iA0A;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.Set, java.util.Collection, java.lang.Iterable
            public final Iterator<K> iterator() {
                return new C1P9(this.A00);
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean remove(Object obj) {
                C1P5 c1p5 = this.A00;
                int iA03 = c1p5.A03(obj);
                if (iA03 < 0) {
                    return false;
                }
                c1p5.A05(iA03);
                return true;
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.util.Set, java.util.Collection
            public final boolean removeAll(Collection<?> collection) {
                C1P5 c1p5 = this.A00;
                int size = c1p5.size();
                Iterator<?> it = collection.iterator();
                while (it.hasNext()) {
                    c1p5.remove(it.next());
                }
                return AnonymousClass002.A1N(size, c1p5.size());
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean retainAll(Collection<?> collection) {
                C1P5 c1p5 = this.A00;
                int size = c1p5.size();
                for (int i = size - 1; i >= 0; i--) {
                    if (!collection.contains(c1p5.A04(i))) {
                        c1p5.A05(i);
                    }
                }
                return size != c1p5.size();
            }

            @Override // java.util.Set, java.util.Collection
            public final int size() {
                return this.A00.size();
            }

            @Override // java.util.Set, java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                int size = size();
                if (tArr.length < size) {
                    tArr = (T[]) ((Object[]) AnonymousClass003.A0V(tArr, size));
                }
                for (int i = 0; i < size; i++) {
                    tArr[i] = this.A00.A04(i);
                }
                if (tArr.length > size) {
                    tArr[size] = null;
                }
                return tArr;
            }

            @Override // java.util.Set, java.util.Collection
            public final Object[] toArray() {
                C1P5 c1p5 = this.A00;
                int size = c1p5.size();
                Object[] objArr = new Object[size];
                for (int i = 0; i < size; i++) {
                    objArr[i] = c1p5.A04(i);
                }
                return objArr;
            }
        };
        this.A01 = set;
        return set;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        int size = size() + map.size();
        int i = super.A00;
        int[] iArr = super.A01;
        if (iArr.length < size) {
            int[] iArrCopyOf = Arrays.copyOf(iArr, size);
            C12060fs.A0L(iArrCopyOf);
            super.A01 = iArrCopyOf;
            Object[] objArrCopyOf = Arrays.copyOf(super.A02, size * 2);
            C12060fs.A0L(objArrCopyOf);
            super.A02 = objArrCopyOf;
        }
        if (super.A00 != i) {
            throw new ConcurrentModificationException();
        }
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            put(entryA0x.getKey(), entryA0x.getValue());
        }
    }

    @Override // java.util.Map
    public final Collection<V> values() {
        C1P6 c1p6 = this.A02;
        if (c1p6 != null) {
            return c1p6;
        }
        Collection<V> collection = new Collection<V>() { // from class: X.1P6
            @Override // java.util.Collection
            public final boolean add(V v) {
                throw AnonymousClass000.A0p();
            }

            @Override // java.util.Collection
            public final boolean addAll(Collection<? extends V> collection2) {
                throw AnonymousClass000.A0p();
            }

            @Override // java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.Collection
            public final boolean contains(Object obj) {
                return AnonymousClass002.A1J(this.A00.A02(obj));
            }

            @Override // java.util.Collection
            public final boolean containsAll(Collection<?> collection2) {
                Iterator<?> it = collection2.iterator();
                while (it.hasNext()) {
                    if (!contains(it.next())) {
                        return false;
                    }
                }
                return true;
            }

            @Override // java.util.Collection
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                return new C1PA(this.A00);
            }

            @Override // java.util.Collection
            public final boolean remove(Object obj) {
                C1P5 c1p5 = this.A00;
                int iA02 = c1p5.A02(obj);
                if (iA02 < 0) {
                    return false;
                }
                c1p5.A05(iA02);
                return true;
            }

            @Override // java.util.Collection
            public final boolean removeAll(Collection<?> collection2) {
                C1P5 c1p5 = this.A00;
                int size = c1p5.size();
                int i = 0;
                boolean z = false;
                while (i < size) {
                    if (collection2.contains(c1p5.A06(i))) {
                        c1p5.A05(i);
                        i--;
                        size--;
                        z = true;
                    }
                    i++;
                }
                return z;
            }

            @Override // java.util.Collection
            public final boolean retainAll(Collection<?> collection2) {
                C1P5 c1p5 = this.A00;
                int size = c1p5.size();
                int i = 0;
                boolean z = false;
                while (i < size) {
                    if (!collection2.contains(c1p5.A06(i))) {
                        c1p5.A05(i);
                        i--;
                        size--;
                        z = true;
                    }
                    i++;
                }
                return z;
            }

            @Override // java.util.Collection
            public final int size() {
                return this.A00.size();
            }

            @Override // java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                int size = size();
                if (tArr.length < size) {
                    tArr = (T[]) ((Object[]) AnonymousClass003.A0V(tArr, size));
                }
                for (int i = 0; i < size; i++) {
                    tArr[i] = this.A00.A06(i);
                }
                if (tArr.length > size) {
                    tArr[size] = null;
                }
                return tArr;
            }

            @Override // java.util.Collection
            public final Object[] toArray() {
                C1P5 c1p5 = this.A00;
                int size = c1p5.size();
                Object[] objArr = new Object[size];
                for (int i = 0; i < size; i++) {
                    objArr[i] = c1p5.A06(i);
                }
                return objArr;
            }
        };
        this.A02 = collection;
        return collection;
    }
}
