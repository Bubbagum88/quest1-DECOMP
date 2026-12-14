package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.021, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass021 implements Set {
    public final /* synthetic */ AnonymousClass024 A00;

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

    public AnonymousClass021(AnonymousClass024 anonymousClass024) {
        this.A00 = anonymousClass024;
    }

    @Override // java.util.Set, java.util.Collection
    public final void clear() {
        this.A00.A06();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean contains(Object obj) {
        return AnonymousClass001.A0h(this.A00.A01(obj));
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean containsAll(Collection collection) {
        Map A05 = this.A00.A05();
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            if (!A05.containsKey(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Set, java.util.Collection
    public final int hashCode() {
        AnonymousClass024 anonymousClass024 = this.A00;
        int i = 0;
        for (int A00 = anonymousClass024.A00() - 1; A00 >= 0; A00--) {
            i += AnonymousClass000.A05(anonymousClass024.A03(A00, 0));
        }
        return i;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean isEmpty() {
        return AnonymousClass000.A1Q(this.A00.A00());
    }

    @Override // java.util.Set, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return new C01z(this.A00, 0);
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean remove(Object obj) {
        AnonymousClass024 anonymousClass024 = this.A00;
        int A01 = anonymousClass024.A01(obj);
        if (A01 < 0) {
            return false;
        }
        anonymousClass024.A07(A01);
        return true;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean removeAll(Collection collection) {
        Map A05 = this.A00.A05();
        int size = A05.size();
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            A05.remove(it.next());
        }
        return size != A05.size();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean retainAll(Collection collection) {
        Map A05 = this.A00.A05();
        int size = A05.size();
        Iterator it = A05.keySet().iterator();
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
    public final Object[] toArray(Object[] objArr) {
        return this.A00.A09(objArr, 0);
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean add(Object obj) {
        throw AnonymousClass001.A0O();
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean addAll(Collection collection) {
        throw AnonymousClass001.A0O();
    }

    @Override // java.util.Set, java.util.Collection
    public final Object[] toArray() {
        AnonymousClass024 anonymousClass024 = this.A00;
        int A00 = anonymousClass024.A00();
        Object[] objArr = new Object[A00];
        for (int i = 0; i < A00; i++) {
            objArr[i] = anonymousClass024.A03(i, 0);
        }
        return objArr;
    }
}
