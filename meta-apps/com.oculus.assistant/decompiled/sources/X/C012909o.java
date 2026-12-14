package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.09o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C012909o implements Collection<C01600Bo>, C0QN {
    public final long[] A00;

    @Override // java.util.Collection
    public final boolean containsAll(Collection collection) {
        C02940Rv.A07(collection, 0);
        long[] jArr = this.A00;
        if (!collection.isEmpty()) {
            for (Object obj : collection) {
                if (!(obj instanceof C01600Bo)) {
                    return false;
                }
                long j = ((C01600Bo) obj).A00;
                int length = jArr.length;
                for (int i = 0; i < length; i++) {
                    if (j == jArr[i]) {
                        if (i < 0) {
                            return false;
                        }
                    }
                }
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Collection
    public final Object[] toArray() {
        return C02840Rl.A00(this);
    }

    @Override // java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (obj instanceof C01600Bo) {
            long j = ((C01600Bo) obj).A00;
            long[] jArr = this.A00;
            int length = jArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                if (j == jArr[i]) {
                    if (i < 0) {
                        break;
                    }
                    return true;
                }
                i++;
            }
        }
        return false;
    }

    @Override // java.util.Collection
    public final boolean equals(Object obj) {
        return (obj instanceof C012909o) && C02940Rv.A0D(this.A00, ((C012909o) obj).A00);
    }

    @Override // java.util.Collection
    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return AnonymousClass000.A0h(this.A00.length);
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return new C013109q(this.A00);
    }

    @Override // java.util.Collection
    public final /* bridge */ /* synthetic */ int size() {
        return this.A00.length;
    }

    public final String toString() {
        return AnonymousClass002.A03("ULongArray(storage=", Arrays.toString(this.A00), ')');
    }

    public /* synthetic */ C012909o(long[] jArr) {
        this.A00 = jArr;
    }

    @Override // java.util.Collection
    public final /* bridge */ /* synthetic */ boolean add(C01600Bo c01600Bo) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection<? extends C01600Bo> collection) {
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
}
