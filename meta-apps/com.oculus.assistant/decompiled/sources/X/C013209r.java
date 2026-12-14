package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.09r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C013209r implements Collection<C01590Bl>, C0QN {
    public final int[] A00;

    @Override // java.util.Collection
    public final boolean containsAll(Collection collection) {
        C02940Rv.A07(collection, 0);
        int[] iArr = this.A00;
        if (!collection.isEmpty()) {
            for (Object obj : collection) {
                if (!(obj instanceof C01590Bl)) {
                    return false;
                }
                int i = ((C01590Bl) obj).A00;
                int length = iArr.length;
                for (int i2 = 0; i2 < length; i2++) {
                    if (i == iArr[i2]) {
                        if (i2 < 0) {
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
        if (obj instanceof C01590Bl) {
            int i = ((C01590Bl) obj).A00;
            int[] iArr = this.A00;
            int length = iArr.length;
            int i2 = 0;
            while (true) {
                if (i2 >= length) {
                    break;
                }
                if (i == iArr[i2]) {
                    if (i2 < 0) {
                        break;
                    }
                    return true;
                }
                i2++;
            }
        }
        return false;
    }

    @Override // java.util.Collection
    public final boolean equals(Object obj) {
        return (obj instanceof C013209r) && C02940Rv.A0D(this.A00, ((C013209r) obj).A00);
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
        return new C013309s(this.A00);
    }

    @Override // java.util.Collection
    public final /* bridge */ /* synthetic */ int size() {
        return this.A00.length;
    }

    public final String toString() {
        return AnonymousClass002.A03("UIntArray(storage=", Arrays.toString(this.A00), ')');
    }

    @Override // java.util.Collection
    public final /* bridge */ /* synthetic */ boolean add(C01590Bl c01590Bl) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection<? extends C01590Bl> collection) {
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
