package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.AbstractSet;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0WS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0WS<K, V> extends C03K<K, V> implements Map<K, V> {

    /* JADX WARN: Incorrect inner types in field signature: LX/0WS<TK;TV;>.EntrySet; */
    @Nullable
    public AnonymousClass039 A00;

    /* JADX WARN: Incorrect inner types in field signature: LX/0WS<TK;TV;>.KeySet; */
    @Nullable
    public C03A A01;

    /* JADX WARN: Incorrect inner types in field signature: LX/0WS<TK;TV;>.ValueCollection; */
    @Nullable
    public C03C A02;

    @Override // java.util.Map
    @NonNull
    public final Set<Map.Entry<K, V>> entrySet() {
        AnonymousClass039 anonymousClass039 = this.A00;
        if (anonymousClass039 != null) {
            return anonymousClass039;
        }
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.039
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                return new C03B(this.A00);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return ((C03K) this.A00).A00;
            }
        };
        this.A00 = abstractSet;
        return abstractSet;
    }

    @Override // java.util.Map
    @NonNull
    public final Set<K> keySet() {
        C03A c03a = this.A01;
        if (c03a != null) {
            return c03a;
        }
        Set<K> set = new Set<K>() { // from class: X.03A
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
                C0WS c0ws = this.A00;
                Iterator<?> it = collection.iterator();
                while (it.hasNext()) {
                    if (!c0ws.containsKey(it.next())) {
                        return false;
                    }
                }
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final int hashCode() {
                C0WS c0ws = this.A00;
                int iA02 = 0;
                for (int i = ((C03K) c0ws).A00 - 1; i >= 0; i--) {
                    iA02 += AnonymousClass000.A02(((C03K) c0ws).A02[i << 1]);
                }
                return iA02;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.Set, java.util.Collection, java.lang.Iterable
            public final Iterator<K> iterator() {
                final C0WS c0ws = this.A00;
                return new C03H<K>() { // from class: X.0WU
                    {
                        super(((C03K) this.A00).A00);
                    }

                    @Override // kotlin.C03H
                    public final K A00(int i) {
                        return (K) ((C03K) this.A00).A02[i << 1];
                    }

                    @Override // kotlin.C03H
                    public final void A01(int i) {
                        this.A00.A07(i);
                    }
                };
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean remove(Object obj) {
                C0WS c0ws = this.A00;
                int iA06 = c0ws.A06(obj);
                if (iA06 < 0) {
                    return false;
                }
                c0ws.A07(iA06);
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean removeAll(Collection<?> collection) {
                C0WS c0ws = this.A00;
                int i = ((C03K) c0ws).A00;
                Iterator<?> it = collection.iterator();
                while (it.hasNext()) {
                    c0ws.remove(it.next());
                }
                return AnonymousClass000.A1E(i, ((C03K) c0ws).A00);
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean retainAll(Collection<?> collection) {
                C0WS c0ws = this.A00;
                int i = ((C03K) c0ws).A00;
                for (int i2 = i - 1; i2 >= 0; i2--) {
                    if (!collection.contains(((C03K) c0ws).A02[i2 << 1])) {
                        c0ws.A07(i2);
                    }
                }
                return i != ((C03K) c0ws).A00;
            }

            @Override // java.util.Set, java.util.Collection
            public final int size() {
                return ((C03K) this.A00).A00;
            }

            @Override // java.util.Set, java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                C0WS c0ws = this.A00;
                int i = ((C03K) c0ws).A00;
                if (tArr.length < i) {
                    tArr = (T[]) AnonymousClass000.A1O(tArr, i);
                }
                for (int i2 = 0; i2 < i; i2++) {
                    tArr[i2] = ((C03K) c0ws).A02[i2 << 1];
                }
                if (tArr.length > i) {
                    tArr[i] = null;
                }
                return tArr;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean add(K k) {
                throw AnonymousClass000.A0a();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean addAll(Collection<? extends K> collection) {
                throw AnonymousClass000.A0a();
            }

            @Override // java.util.Set, java.util.Collection
            public final Object[] toArray() {
                C0WS c0ws = this.A00;
                int i = ((C03K) c0ws).A00;
                Object[] objArr = new Object[i];
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = ((C03K) c0ws).A02[i2 << 1];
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
            C03K.A03(this, size);
            if (super.A00 > 0) {
                System.arraycopy(iArr, 0, super.A01, 0, i);
                System.arraycopy(objArr, 0, super.A02, 0, i << 1);
            }
            C03K.A04(iArr, objArr, i);
        }
        if (super.A00 != i) {
            throw new ConcurrentModificationException();
        }
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            put(entryA0h.getKey(), entryA0h.getValue());
        }
    }

    @Override // java.util.Map
    @NonNull
    public final Collection<V> values() {
        C03C c03c = this.A02;
        if (c03c != null) {
            return c03c;
        }
        Collection<V> collection = new Collection<V>() { // from class: X.03C
            @Override // java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.Collection
            public final boolean contains(Object obj) {
                return AnonymousClass000.A1C(this.A00.A05(obj));
            }

            @Override // java.util.Collection
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                final C0WS c0ws = this.A00;
                return new C03H<V>() { // from class: X.0WT
                    {
                        super(((C03K) this.A00).A00);
                    }

                    @Override // kotlin.C03H
                    public final V A00(int i) {
                        return (V) C03K.A02(this.A00, i);
                    }

                    @Override // kotlin.C03H
                    public final void A01(int i) {
                        this.A00.A07(i);
                    }
                };
            }

            @Override // java.util.Collection
            public final boolean remove(Object obj) {
                C0WS c0ws = this.A00;
                int iA05 = c0ws.A05(obj);
                if (iA05 < 0) {
                    return false;
                }
                c0ws.A07(iA05);
                return true;
            }

            @Override // java.util.Collection
            public final boolean removeAll(Collection<?> collection2) {
                C0WS c0ws = this.A00;
                int i = ((C03K) c0ws).A00;
                int i2 = 0;
                boolean z = false;
                while (i2 < i) {
                    if (collection2.contains(C03K.A02(c0ws, i2))) {
                        c0ws.A07(i2);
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
                C0WS c0ws = this.A00;
                int i = ((C03K) c0ws).A00;
                int i2 = 0;
                boolean z = false;
                while (i2 < i) {
                    if (!collection2.contains(C03K.A02(c0ws, i2))) {
                        c0ws.A07(i2);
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
                return ((C03K) this.A00).A00;
            }

            @Override // java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                C0WS c0ws = this.A00;
                int i = ((C03K) c0ws).A00;
                if (tArr.length < i) {
                    tArr = (T[]) AnonymousClass000.A1O(tArr, i);
                }
                for (int i2 = 0; i2 < i; i2++) {
                    tArr[i2] = C03K.A02(c0ws, i2);
                }
                if (tArr.length > i) {
                    tArr[i] = null;
                }
                return tArr;
            }

            @Override // java.util.Collection
            public final boolean add(V v) {
                throw AnonymousClass000.A0a();
            }

            @Override // java.util.Collection
            public final boolean addAll(Collection<? extends V> collection2) {
                throw AnonymousClass000.A0a();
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
                C0WS c0ws = this.A00;
                int i = ((C03K) c0ws).A00;
                Object[] objArr = new Object[i];
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = C03K.A02(c0ws, i2);
                }
                return objArr;
            }
        };
        this.A02 = collection;
        return collection;
    }
}
