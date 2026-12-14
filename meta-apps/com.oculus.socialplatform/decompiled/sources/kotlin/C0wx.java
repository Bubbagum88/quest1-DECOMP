package kotlin;

import androidx.annotation.Nullable;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0wx, reason: invalid class name */
/* loaded from: classes.dex */
public class C0wx<K, V> extends C03d<K, V> implements Map<K, V> {

    @Nullable
    public C03c<K, V> A00;

    @Override // java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        final C03c c03c = this.A00;
        if (c03c == null) {
            c03c = new C06580wy(this);
            this.A00 = c03c;
        }
        C03Y c03y = c03c.A00;
        if (c03y != null) {
            return c03y;
        }
        Set<Map.Entry<K, V>> set = new Set<Map.Entry<K, V>>() { // from class: X.03Y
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

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.util.Set, java.util.Collection
            public final boolean addAll(Collection<? extends Map.Entry<K, V>> collection) {
                C03c c03c2 = C03c.this;
                int A00 = c03c2.A00();
                Iterator<? extends Map.Entry<K, V>> it = collection.iterator();
                while (it.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(it);
                    c03c2.A08(A0w.getKey(), A0w.getValue());
                }
                return A00 != c03c2.A00();
            }

            @Override // java.util.Set, java.util.Collection
            public final void clear() {
                C03c.this.A06();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean contains(Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                C03c c03c2 = C03c.this;
                int A01 = c03c2.A01(entry.getKey());
                if (A01 < 0) {
                    return false;
                }
                Object A03 = c03c2.A03(A01, 1);
                Object value = entry.getValue();
                return A03 == value || (A03 != null && A03.equals(value));
            }

            @Override // java.util.Set, java.util.Collection
            public final int hashCode() {
                C03c c03c2 = C03c.this;
                int i = 0;
                for (int A00 = c03c2.A00() - 1; A00 >= 0; A00--) {
                    i += AnonymousClass001.A03(c03c2.A03(A00, 0)) ^ AnonymousClass001.A03(c03c2.A03(A00, 1));
                }
                return i;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean isEmpty() {
                return AnonymousClass001.A1P(C03c.this.A00());
            }

            @Override // java.util.Set, java.util.Collection, java.lang.Iterable
            public final Iterator<Map.Entry<K, V>> iterator() {
                return new C03a(C03c.this);
            }

            @Override // java.util.Set, java.util.Collection
            public final int size() {
                return C03c.this.A00();
            }

            @Override // java.util.Set, java.util.Collection
            public final /* bridge */ /* synthetic */ boolean add(Object obj) {
                throw AnonymousClass001.A0k();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean containsAll(Collection<?> collection) {
                Iterator<?> it = collection.iterator();
                while (it.hasNext()) {
                    if (!contains(it.next())) {
                        return false;
                    }
                }
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean remove(Object obj) {
                throw AnonymousClass001.A0k();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean removeAll(Collection<?> collection) {
                throw AnonymousClass001.A0k();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean retainAll(Collection<?> collection) {
                throw AnonymousClass001.A0k();
            }

            @Override // java.util.Set, java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                throw AnonymousClass001.A0k();
            }

            @Override // java.util.Set, java.util.Collection
            public final Object[] toArray() {
                throw AnonymousClass001.A0k();
            }
        };
        c03c.A00 = set;
        return set;
    }

    @Override // java.util.Map
    public final Set<K> keySet() {
        C03c c03c = this.A00;
        if (c03c == null) {
            c03c = new C06580wy(this);
            this.A00 = c03c;
        }
        C03Z c03z = c03c.A01;
        if (c03z != null) {
            return c03z;
        }
        C03Z c03z2 = new C03Z(c03c);
        c03c.A01 = c03z2;
        return c03z2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        A08(super.A00 + map.size());
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            put(A0w.getKey(), A0w.getValue());
        }
    }

    @Override // java.util.Map
    public final Collection<V> values() {
        final C03c c03c = this.A00;
        if (c03c == null) {
            c03c = new C06580wy(this);
            this.A00 = c03c;
        }
        C03b c03b = c03c.A02;
        if (c03b != null) {
            return c03b;
        }
        Collection<V> collection = new Collection<V>() { // from class: X.03b
            @Override // java.util.Collection
            public final void clear() {
                C03c.this.A06();
            }

            @Override // java.util.Collection
            public final boolean contains(Object obj) {
                return AnonymousClass001.A1Q(C03c.this.A02(obj));
            }

            @Override // java.util.Collection
            public final boolean isEmpty() {
                return AnonymousClass001.A1P(C03c.this.A00());
            }

            @Override // java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                return new C03X(C03c.this, 1);
            }

            @Override // java.util.Collection
            public final boolean remove(Object obj) {
                C03c c03c2 = C03c.this;
                int A02 = c03c2.A02(obj);
                if (A02 < 0) {
                    return false;
                }
                c03c2.A07(A02);
                return true;
            }

            @Override // java.util.Collection
            public final boolean removeAll(Collection<?> collection2) {
                C03c c03c2 = C03c.this;
                int A00 = c03c2.A00();
                int i = 0;
                boolean z = false;
                while (i < A00) {
                    if (collection2.contains(c03c2.A03(i, 1))) {
                        c03c2.A07(i);
                        i--;
                        A00--;
                        z = true;
                    }
                    i++;
                }
                return z;
            }

            @Override // java.util.Collection
            public final boolean retainAll(Collection<?> collection2) {
                C03c c03c2 = C03c.this;
                int A00 = c03c2.A00();
                int i = 0;
                boolean z = false;
                while (i < A00) {
                    if (!collection2.contains(c03c2.A03(i, 1))) {
                        c03c2.A07(i);
                        i--;
                        A00--;
                        z = true;
                    }
                    i++;
                }
                return z;
            }

            @Override // java.util.Collection
            public final int size() {
                return C03c.this.A00();
            }

            @Override // java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                return (T[]) C03c.this.A09(tArr, 1);
            }

            @Override // java.util.Collection
            public final boolean add(V v) {
                throw AnonymousClass001.A0k();
            }

            @Override // java.util.Collection
            public final boolean addAll(Collection<? extends V> collection2) {
                throw AnonymousClass001.A0k();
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
                C03c c03c2 = C03c.this;
                int A00 = c03c2.A00();
                Object[] objArr = new Object[A00];
                for (int i = 0; i < A00; i++) {
                    objArr[i] = c03c2.A03(i, 1);
                }
                return objArr;
            }
        };
        c03c.A02 = collection;
        return collection;
    }

    public C0wx(int i) {
        super(i);
    }

    public C0wx() {
    }
}
