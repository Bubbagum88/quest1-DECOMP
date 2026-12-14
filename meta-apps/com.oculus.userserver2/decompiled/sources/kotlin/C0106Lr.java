package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.lang.reflect.Array;
import java.util.AbstractSet;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.Lr, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0106Lr<K, V> extends C3I<K, V> implements Map<K, V> {

    /* JADX WARN: Incorrect inner types in field signature: LX/Lr<TK;TV;>.EntrySet; */
    @Nullable
    public AnonymousClass37 A00;

    /* JADX WARN: Incorrect inner types in field signature: LX/Lr<TK;TV;>.KeySet; */
    @Nullable
    public AnonymousClass38 A01;

    /* JADX WARN: Incorrect inner types in field signature: LX/Lr<TK;TV;>.ValueCollection; */
    @Nullable
    public C3A A02;

    @Override // java.util.Map
    @NonNull
    public final Set<Map.Entry<K, V>> entrySet() {
        AnonymousClass37 anonymousClass37 = this.A00;
        if (anonymousClass37 != null) {
            return anonymousClass37;
        }
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.37
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                return new AnonymousClass39(C0106Lr.this);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return ((C3I) C0106Lr.this).A00;
            }
        };
        this.A00 = abstractSet;
        return abstractSet;
    }

    @Override // java.util.Map
    @NonNull
    public final Set<K> keySet() {
        AnonymousClass38 anonymousClass38 = this.A01;
        if (anonymousClass38 != null) {
            return anonymousClass38;
        }
        Set<K> set = new Set<K>() { // from class: X.38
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
                C0106Lr.this.clear();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean contains(Object obj) {
                return C0106Lr.this.containsKey(obj);
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean containsAll(Collection<?> collection) {
                C0106Lr c0106Lr = C0106Lr.this;
                Iterator<?> it = collection.iterator();
                while (it.hasNext()) {
                    if (!c0106Lr.containsKey(it.next())) {
                        return false;
                    }
                }
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final int hashCode() {
                C0106Lr c0106Lr = C0106Lr.this;
                int i = 0;
                for (int i2 = ((C3I) c0106Lr).A00 - 1; i2 >= 0; i2--) {
                    i += AnonymousClass00.A01(((C3I) c0106Lr).A02[i2 << 1]);
                }
                return i;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean isEmpty() {
                return C0106Lr.this.isEmpty();
            }

            @Override // java.util.Set, java.util.Collection, java.lang.Iterable
            public final Iterator<K> iterator() {
                return new C0108Lt(C0106Lr.this);
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean remove(Object obj) {
                C0106Lr c0106Lr = C0106Lr.this;
                int A06 = c0106Lr.A06(obj);
                if (A06 < 0) {
                    return false;
                }
                c0106Lr.A07(A06);
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean removeAll(Collection<?> collection) {
                C0106Lr c0106Lr = C0106Lr.this;
                int i = ((C3I) c0106Lr).A00;
                Iterator<?> it = collection.iterator();
                while (it.hasNext()) {
                    c0106Lr.remove(it.next());
                }
                return i != ((C3I) c0106Lr).A00;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean retainAll(Collection<?> collection) {
                C0106Lr c0106Lr = C0106Lr.this;
                int i = ((C3I) c0106Lr).A00;
                for (int i2 = i - 1; i2 >= 0; i2--) {
                    if (!collection.contains(((C3I) c0106Lr).A02[i2 << 1])) {
                        c0106Lr.A07(i2);
                    }
                }
                return i != ((C3I) c0106Lr).A00;
            }

            @Override // java.util.Set, java.util.Collection
            public final int size() {
                return ((C3I) C0106Lr.this).A00;
            }

            @Override // java.util.Set, java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                C0106Lr c0106Lr = C0106Lr.this;
                int i = ((C3I) c0106Lr).A00;
                if (tArr.length < i) {
                    tArr = (T[]) ((Object[]) Array.newInstance(tArr.getClass().getComponentType(), i));
                }
                for (int i2 = 0; i2 < i; i2++) {
                    tArr[i2] = ((C3I) c0106Lr).A02[i2 << 1];
                }
                if (tArr.length > i) {
                    tArr[i] = null;
                }
                return tArr;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean add(K k) {
                throw AnonymousClass00.A0O();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean addAll(Collection<? extends K> collection) {
                throw AnonymousClass00.A0O();
            }

            @Override // java.util.Set, java.util.Collection
            public final Object[] toArray() {
                C0106Lr c0106Lr = C0106Lr.this;
                int i = ((C3I) c0106Lr).A00;
                Object[] objArr = new Object[i];
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = ((C3I) c0106Lr).A02[i2 << 1];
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
            C3I.A03(this, size);
            if (super.A00 > 0) {
                System.arraycopy(iArr, 0, super.A01, 0, i);
                System.arraycopy(objArr, 0, super.A02, 0, i << 1);
            }
            C3I.A04(iArr, objArr, i);
        }
        if (super.A00 != i) {
            throw new ConcurrentModificationException();
        }
        Iterator A0S = AnonymousClass00.A0S(map);
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            put(A0T.getKey(), A0T.getValue());
        }
    }

    @Override // java.util.Map
    @NonNull
    public final Collection<V> values() {
        C3A c3a = this.A02;
        if (c3a != null) {
            return c3a;
        }
        Collection<V> collection = new Collection<V>() { // from class: X.3A
            @Override // java.util.Collection
            public final void clear() {
                C0106Lr.this.clear();
            }

            @Override // java.util.Collection
            public final boolean contains(Object obj) {
                return AnonymousClass00.A0c(C0106Lr.this.A05(obj));
            }

            @Override // java.util.Collection
            public final boolean isEmpty() {
                return C0106Lr.this.isEmpty();
            }

            @Override // java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                return new C0107Ls(C0106Lr.this);
            }

            @Override // java.util.Collection
            public final boolean remove(Object obj) {
                C0106Lr c0106Lr = C0106Lr.this;
                int A05 = c0106Lr.A05(obj);
                if (A05 < 0) {
                    return false;
                }
                c0106Lr.A07(A05);
                return true;
            }

            @Override // java.util.Collection
            public final boolean removeAll(Collection<?> collection2) {
                C0106Lr c0106Lr = C0106Lr.this;
                int i = ((C3I) c0106Lr).A00;
                int i2 = 0;
                boolean z = false;
                while (i2 < i) {
                    if (collection2.contains(C3I.A02(c0106Lr, i2))) {
                        c0106Lr.A07(i2);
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
                C0106Lr c0106Lr = C0106Lr.this;
                int i = ((C3I) c0106Lr).A00;
                int i2 = 0;
                boolean z = false;
                while (i2 < i) {
                    if (!collection2.contains(C3I.A02(c0106Lr, i2))) {
                        c0106Lr.A07(i2);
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
                return ((C3I) C0106Lr.this).A00;
            }

            @Override // java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                C0106Lr c0106Lr = C0106Lr.this;
                int i = ((C3I) c0106Lr).A00;
                if (tArr.length < i) {
                    tArr = (T[]) ((Object[]) Array.newInstance(tArr.getClass().getComponentType(), i));
                }
                for (int i2 = 0; i2 < i; i2++) {
                    tArr[i2] = C3I.A02(c0106Lr, i2);
                }
                if (tArr.length > i) {
                    tArr[i] = null;
                }
                return tArr;
            }

            @Override // java.util.Collection
            public final boolean add(V v) {
                throw AnonymousClass00.A0O();
            }

            @Override // java.util.Collection
            public final boolean addAll(Collection<? extends V> collection2) {
                throw AnonymousClass00.A0O();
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
                C0106Lr c0106Lr = C0106Lr.this;
                int i = ((C3I) c0106Lr).A00;
                Object[] objArr = new Object[i];
                for (int i2 = 0; i2 < i; i2++) {
                    objArr[i2] = C3I.A02(c0106Lr, i2);
                }
                return objArr;
            }
        };
        this.A02 = collection;
        return collection;
    }
}
