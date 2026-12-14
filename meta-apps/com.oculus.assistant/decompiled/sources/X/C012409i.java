package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.09i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C012409i<T> implements Collection<T>, C0QN {
    public final Object[] A00;
    public final boolean A01;

    @Override // java.util.Collection
    public final boolean containsAll(Collection collection) {
        C02940Rv.A07(collection, 0);
        if (collection.isEmpty()) {
            return true;
        }
        Iterator<T> it = collection.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x001f A[ORIG_RETURN, RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:12:? A[RETURN, SYNTHETIC] */
    @Override // java.util.Collection
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean contains(java.lang.Object r4) {
        /*
            r3 = this;
            java.lang.Object[] r3 = r3.A00
            r2 = 0
            int r1 = r3.length
            if (r4 != 0) goto Lf
        L6:
            if (r2 >= r1) goto L1f
            r0 = r3[r2]
            if (r0 == 0) goto L1c
            int r2 = r2 + 1
            goto L6
        Lf:
            if (r2 >= r1) goto L1f
            r0 = r3[r2]
            boolean r0 = r4.equals(r0)
            if (r0 != 0) goto L1c
            int r2 = r2 + 1
            goto Lf
        L1c:
            r0 = 1
            if (r2 >= 0) goto L20
        L1f:
            r0 = 0
        L20:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C012409i.contains(java.lang.Object):boolean");
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return AnonymousClass000.A0h(this.A00.length);
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return new C08P(this.A00);
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return this.A00.length;
    }

    public C012409i(Object[] objArr, boolean z) {
        this.A00 = objArr;
        this.A01 = z;
    }

    @Override // java.util.Collection
    public final boolean add(Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final void clear() {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection collection) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final Object[] toArray(Object[] objArr) {
        return C02840Rl.A01(this, objArr);
    }

    @Override // java.util.Collection
    public final Object[] toArray() {
        Object[] objArr = this.A00;
        if (this.A01 && C02940Rv.A0D(objArr.getClass(), Object[].class)) {
            return objArr;
        }
        Object[] copyOf = Arrays.copyOf(objArr, objArr.length, Object[].class);
        C02940Rv.A03(copyOf);
        return copyOf;
    }
}
