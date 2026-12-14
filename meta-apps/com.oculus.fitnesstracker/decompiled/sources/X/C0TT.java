package X;

import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0TT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TT<K, V> extends AnonymousClass025<K, V> implements Map<K, V> {
    public AnonymousClass024 A00;

    public C0TT(int i) {
        super(999);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.020, java.util.Set] */
    @Override // java.util.Map
    public final Set entrySet() {
        final AnonymousClass024 anonymousClass024 = this.A00;
        if (anonymousClass024 == null) {
            anonymousClass024 = new C0TU(this);
            this.A00 = anonymousClass024;
        }
        AnonymousClass020 anonymousClass020 = anonymousClass024.A00;
        if (anonymousClass020 != null) {
            return anonymousClass020;
        }
        ?? r0 = new Set() { // from class: X.020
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
            public final boolean addAll(Collection collection) {
                AnonymousClass024 anonymousClass0242 = AnonymousClass024.this;
                int A00 = anonymousClass0242.A00();
                Iterator it = collection.iterator();
                while (it.hasNext()) {
                    Map.Entry A0p = AnonymousClass000.A0p(it);
                    anonymousClass0242.A08(A0p.getKey(), A0p.getValue());
                }
                return A00 != anonymousClass0242.A00();
            }

            @Override // java.util.Set, java.util.Collection
            public final void clear() {
                AnonymousClass024.this.A06();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean contains(Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                AnonymousClass024 anonymousClass0242 = AnonymousClass024.this;
                int A01 = anonymousClass0242.A01(entry.getKey());
                if (A01 < 0) {
                    return false;
                }
                Object A03 = anonymousClass0242.A03(A01, 1);
                Object value = entry.getValue();
                return A03 == value || (A03 != null && A03.equals(value));
            }

            @Override // java.util.Set, java.util.Collection
            public final int hashCode() {
                AnonymousClass024 anonymousClass0242 = AnonymousClass024.this;
                int i = 0;
                for (int A00 = anonymousClass0242.A00() - 1; A00 >= 0; A00--) {
                    i += AnonymousClass000.A05(anonymousClass0242.A03(A00, 0)) ^ AnonymousClass000.A05(anonymousClass0242.A03(A00, 1));
                }
                return i;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean isEmpty() {
                return AnonymousClass000.A1Q(AnonymousClass024.this.A00());
            }

            @Override // java.util.Set, java.util.Collection, java.lang.Iterable
            public final Iterator iterator() {
                return new AnonymousClass022(AnonymousClass024.this);
            }

            @Override // java.util.Set, java.util.Collection
            public final int size() {
                return AnonymousClass024.this.A00();
            }

            @Override // java.util.Set, java.util.Collection
            public final /* bridge */ /* synthetic */ boolean add(Object obj) {
                throw AnonymousClass001.A0O();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean containsAll(Collection collection) {
                Iterator it = collection.iterator();
                while (it.hasNext()) {
                    if (!contains(it.next())) {
                        return false;
                    }
                }
                return true;
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean remove(Object obj) {
                throw AnonymousClass001.A0O();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean removeAll(Collection collection) {
                throw AnonymousClass001.A0O();
            }

            @Override // java.util.Set, java.util.Collection
            public final boolean retainAll(Collection collection) {
                throw AnonymousClass001.A0O();
            }

            @Override // java.util.Set, java.util.Collection
            public final Object[] toArray(Object[] objArr) {
                throw AnonymousClass001.A0O();
            }

            @Override // java.util.Set, java.util.Collection
            public final Object[] toArray() {
                throw AnonymousClass001.A0O();
            }
        };
        anonymousClass024.A00 = r0;
        return r0;
    }

    @Override // java.util.Map
    public final Set keySet() {
        AnonymousClass024 anonymousClass024 = this.A00;
        if (anonymousClass024 == null) {
            anonymousClass024 = new C0TU(this);
            this.A00 = anonymousClass024;
        }
        AnonymousClass021 anonymousClass021 = anonymousClass024.A01;
        if (anonymousClass021 != null) {
            return anonymousClass021;
        }
        AnonymousClass021 anonymousClass0212 = new AnonymousClass021(anonymousClass024);
        anonymousClass024.A01 = anonymousClass0212;
        return anonymousClass0212;
    }

    @Override // java.util.Map
    public final void putAll(Map map) {
        int size = super.A00 + map.size();
        int i = super.A00;
        int[] iArr = this.A01;
        if (iArr.length < size) {
            Object[] objArr = this.A02;
            AnonymousClass025.A02(this, size);
            if (super.A00 > 0) {
                System.arraycopy(iArr, 0, this.A01, 0, i);
                System.arraycopy(objArr, 0, this.A02, 0, i << 1);
            }
            AnonymousClass025.A03(iArr, objArr, i);
        }
        if (super.A00 != i) {
            throw new ConcurrentModificationException();
        }
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            put(A0p.getKey(), A0p.getValue());
        }
    }

    @Override // java.util.Map
    public final Collection values() {
        final AnonymousClass024 anonymousClass024 = this.A00;
        if (anonymousClass024 == null) {
            anonymousClass024 = new C0TU(this);
            this.A00 = anonymousClass024;
        }
        AnonymousClass023 anonymousClass023 = anonymousClass024.A02;
        if (anonymousClass023 != null) {
            return anonymousClass023;
        }
        Collection<V> collection = new Collection<V>() { // from class: X.023
            @Override // java.util.Collection
            public final void clear() {
                AnonymousClass024.this.A06();
            }

            @Override // java.util.Collection
            public final boolean contains(Object obj) {
                return AnonymousClass001.A0h(AnonymousClass024.this.A02(obj));
            }

            @Override // java.util.Collection
            public final boolean isEmpty() {
                return AnonymousClass000.A1Q(AnonymousClass024.this.A00());
            }

            @Override // java.util.Collection, java.lang.Iterable
            public final Iterator iterator() {
                return new C01z(AnonymousClass024.this, 1);
            }

            @Override // java.util.Collection
            public final boolean remove(Object obj) {
                AnonymousClass024 anonymousClass0242 = AnonymousClass024.this;
                int A02 = anonymousClass0242.A02(obj);
                if (A02 < 0) {
                    return false;
                }
                anonymousClass0242.A07(A02);
                return true;
            }

            @Override // java.util.Collection
            public final boolean removeAll(Collection collection2) {
                AnonymousClass024 anonymousClass0242 = AnonymousClass024.this;
                int A00 = anonymousClass0242.A00();
                int i = 0;
                boolean z = false;
                while (i < A00) {
                    if (collection2.contains(anonymousClass0242.A03(i, 1))) {
                        anonymousClass0242.A07(i);
                        i--;
                        A00--;
                        z = true;
                    }
                    i++;
                }
                return z;
            }

            @Override // java.util.Collection
            public final boolean retainAll(Collection collection2) {
                AnonymousClass024 anonymousClass0242 = AnonymousClass024.this;
                int A00 = anonymousClass0242.A00();
                int i = 0;
                boolean z = false;
                while (i < A00) {
                    if (!collection2.contains(anonymousClass0242.A03(i, 1))) {
                        anonymousClass0242.A07(i);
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
                return AnonymousClass024.this.A00();
            }

            @Override // java.util.Collection
            public final Object[] toArray(Object[] objArr) {
                return AnonymousClass024.this.A09(objArr, 1);
            }

            @Override // java.util.Collection
            public final boolean add(Object obj) {
                throw AnonymousClass001.A0O();
            }

            @Override // java.util.Collection
            public final boolean addAll(Collection collection2) {
                throw AnonymousClass001.A0O();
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
                AnonymousClass024 anonymousClass0242 = AnonymousClass024.this;
                int A00 = anonymousClass0242.A00();
                Object[] objArr = new Object[A00];
                for (int i = 0; i < A00; i++) {
                    objArr[i] = anonymousClass0242.A03(i, 1);
                }
                return objArr;
            }
        };
        anonymousClass024.A02 = collection;
        return collection;
    }

    public C0TT() {
    }
}
