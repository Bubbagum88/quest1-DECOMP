package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.AbstractSet;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0l4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06060l4<K, V> extends C03I<K, V> implements Map<K, V> {

    /* JADX WARN: Incorrect inner types in field signature: LX/0l4<TK;TV;>.EntrySet; */
    @Nullable
    public AnonymousClass037 A00;

    /* JADX WARN: Incorrect inner types in field signature: LX/0l4<TK;TV;>.KeySet; */
    @Nullable
    public AnonymousClass038 A01;

    /* JADX WARN: Incorrect inner types in field signature: LX/0l4<TK;TV;>.ValueCollection; */
    @Nullable
    public C03A A02;

    public final boolean A08(@NonNull Collection<?> collection) {
        int i = super.A00;
        for (int i2 = i - 1; i2 >= 0; i2--) {
            if (!collection.contains(super.A02[i2 << 1])) {
                A07(i2);
            }
        }
        return i != super.A00;
    }

    @Override // java.util.Map
    @NonNull
    public final Set<Map.Entry<K, V>> entrySet() {
        AnonymousClass037 anonymousClass037 = this.A00;
        if (anonymousClass037 != null) {
            return anonymousClass037;
        }
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.037
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                return new AnonymousClass039(this.A00);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return ((C03I) this.A00).A00;
            }
        };
        this.A00 = abstractSet;
        return abstractSet;
    }

    @Override // java.util.Map
    @NonNull
    public final Set<K> keySet() {
        AnonymousClass038 anonymousClass038 = this.A01;
        if (anonymousClass038 != null) {
            return anonymousClass038;
        }
        Set<K> set = new Set<K>() { // from class: X.038
            @Override // java.util.Set, java.util.Collection
            public final boolean equals(Object obj) {
                if (this == obj) {
                    return true;
                }
                if (obj instanceof Set) {
                    Set set2 = (Set) obj;
                    try {
                        if (size() == set2.size()) {
                            return containsAll(set2);
                        }
                        return false;
                    } catch (ClassCastException | NullPointerException unused) {
                    }
                }
                return false;
            }

            @Override // java.util.Set, java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean contains(Object obj) {
                return this.A00.containsKey(obj);
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean containsAll(Collection<?> collection) {
                C06060l4 c06060l4 = this.A00;
                Iterator<?> it = collection.iterator();
                while (it.hasNext()) {
                    if (!c06060l4.containsKey(it.next())) {
                        return false;
                    }
                }
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final int hashCode() {
                C06060l4 c06060l4 = this.A00;
                int iA02 = 0;
                for (int i = ((C03I) c06060l4).A00 - 1; i >= 0; i--) {
                    iA02 += AnonymousClass000.A02(((C03I) c06060l4).A02[i << 1]);
                }
                return iA02;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.Set, java.util.Collection, java.lang.Iterable
            public final Iterator<K> iterator() {
                final C06060l4 c06060l4 = this.A00;
                return new C03F<K>() { // from class: X.0l1
                    {
                        super(((C03I) this.A00).A00);
                    }

                    @Override // kotlin.C03F
                    public final K A00(int i) {
                        return (K) ((C03I) this.A00).A02[i << 1];
                    }

                    @Override // kotlin.C03F
                    public final void A01(int i) {
                        this.A00.A07(i);
                    }
                };
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean remove(Object obj) {
                C06060l4 c06060l4 = this.A00;
                int iA06 = c06060l4.A06(obj);
                if (iA06 < 0) {
                    return false;
                }
                c06060l4.A07(iA06);
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean removeAll(Collection<?> collection) {
                C06060l4 c06060l4 = this.A00;
                int i = ((C03I) c06060l4).A00;
                Iterator<?> it = collection.iterator();
                while (it.hasNext()) {
                    c06060l4.remove(it.next());
                }
                return AnonymousClass000.A1Q(i, ((C03I) c06060l4).A00);
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean retainAll(Collection<?> collection) {
                return this.A00.A08(collection);
            }

            @Override // java.util.Set, java.util.Collection
            public final int size() {
                return ((C03I) this.A00).A00;
            }

            @Override // java.util.Set, java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                C06060l4 c06060l4 = this.A00;
                int i = ((C03I) c06060l4).A00;
                if (tArr.length < i) {
                    tArr = (T[]) ((Object[]) AnonymousClass000.A0L(tArr, i));
                }
                for (int i2 = 0; i2 < i; i2++) {
                    tArr[i2] = ((C03I) c06060l4).A02[i2 << 1];
                }
                if (tArr.length > i) {
                    tArr[i] = null;
                }
                return tArr;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean add(K k) {
                throw AnonymousClass000.A0h();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean addAll(Collection<? extends K> collection) {
                throw AnonymousClass000.A0h();
            }

            @Override // java.util.Set, java.util.Collection
            public final Object[] toArray() {
                C06060l4 c06060l4 = this.A00;
                int i = ((C03I) c06060l4).A00;
                Object[] objArr = new Object[i];
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = ((C03I) c06060l4).A02[i2 << 1];
                }
                return objArr;
            }
        };
        this.A01 = set;
        return set;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Map
    public final void putAll(@NonNull Map<? extends K, ? extends V> map) {
        int size = super.A00 + map.size();
        int i = super.A00;
        int[] iArr = super.A01;
        if (iArr.length < size) {
            Object[] objArr = super.A02;
            C03I.A03(this, size);
            if (super.A00 > 0) {
                System.arraycopy(iArr, 0, super.A01, 0, i);
                System.arraycopy(objArr, 0, super.A02, 0, i << 1);
            }
            C03I.A04(iArr, objArr, i);
        }
        if (super.A00 != i) {
            throw new ConcurrentModificationException();
        }
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            put(entryA0p.getKey(), entryA0p.getValue());
        }
    }

    @Override // java.util.Map
    @NonNull
    public final Collection<V> values() {
        C03A c03a = this.A02;
        if (c03a != null) {
            return c03a;
        }
        Collection<V> collection = new Collection<V>() { // from class: X.03A
            @Override // java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.Collection
            public final boolean contains(Object obj) {
                return AnonymousClass000.A1O(this.A00.A05(obj));
            }

            @Override // java.util.Collection
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                final C06060l4 c06060l4 = this.A00;
                return new C03F<V>() { // from class: X.0l2
                    {
                        super(((C03I) this.A00).A00);
                    }

                    @Override // kotlin.C03F
                    public final V A00(int i) {
                        return (V) C03I.A02(this.A00, i);
                    }

                    @Override // kotlin.C03F
                    public final void A01(int i) {
                        this.A00.A07(i);
                    }
                };
            }

            @Override // java.util.Collection
            public final boolean remove(Object obj) {
                C06060l4 c06060l4 = this.A00;
                int iA05 = c06060l4.A05(obj);
                if (iA05 < 0) {
                    return false;
                }
                c06060l4.A07(iA05);
                return true;
            }

            @Override // java.util.Collection
            public final boolean removeAll(Collection<?> collection2) {
                C06060l4 c06060l4 = this.A00;
                int i = ((C03I) c06060l4).A00;
                int i2 = 0;
                boolean z = false;
                while (i2 < i) {
                    if (collection2.contains(C03I.A02(c06060l4, i2))) {
                        c06060l4.A07(i2);
                        i2--;
                        i--;
                        z = true;
                    }
                    i2++;
                }
                return z;
            }

            @Override // java.util.Collection
            public final boolean retainAll(Collection<?> collection2) {
                C06060l4 c06060l4 = this.A00;
                int i = ((C03I) c06060l4).A00;
                int i2 = 0;
                boolean z = false;
                while (i2 < i) {
                    if (!collection2.contains(C03I.A02(c06060l4, i2))) {
                        c06060l4.A07(i2);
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
                return ((C03I) this.A00).A00;
            }

            @Override // java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                C06060l4 c06060l4 = this.A00;
                int i = ((C03I) c06060l4).A00;
                if (tArr.length < i) {
                    tArr = (T[]) ((Object[]) AnonymousClass000.A0L(tArr, i));
                }
                for (int i2 = 0; i2 < i; i2++) {
                    tArr[i2] = C03I.A02(c06060l4, i2);
                }
                if (tArr.length > i) {
                    tArr[i] = null;
                }
                return tArr;
            }

            @Override // java.util.Collection
            public final boolean add(V v) {
                throw AnonymousClass000.A0h();
            }

            @Override // java.util.Collection
            public final boolean addAll(Collection<? extends V> collection2) {
                throw AnonymousClass000.A0h();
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
            public final Object[] toArray() {
                C06060l4 c06060l4 = this.A00;
                int i = ((C03I) c06060l4).A00;
                Object[] objArr = new Object[i];
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = C03I.A02(c06060l4, i2);
                }
                return objArr;
            }
        };
        this.A02 = collection;
        return collection;
    }
}
