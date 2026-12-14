package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.1Af, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Af extends C1AZ implements InterfaceC13090yg, C0Xd, RandomAccess {
    public static final C1Af A02;
    public int A00;
    public boolean[] A01;

    static {
        C1Af c1Af = new C1Af(new boolean[0], 0);
        A02 = c1Af;
        ((C1AZ) c1Af).A00 = false;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C1Af)) {
            return super.equals(obj);
        }
        C1Af c1Af = (C1Af) obj;
        int i = this.A00;
        if (i == c1Af.A00) {
            boolean[] zArr = c1Af.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (this.A01[i2] == zArr[i2]) {
                }
            }
            return true;
        }
        return false;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.Collection, java.util.List
    public final int hashCode() {
        int i = 1;
        for (int i2 = 0; i2 < this.A00; i2++) {
            int i3 = i * 31;
            int i4 = 1237;
            if (this.A01[i2]) {
                i4 = 1231;
            }
            i = i3 + i4;
        }
        return i;
    }

    private void A01(int i) {
        if (i < 0 || i >= this.A00) {
            throw C06910gm.A0b("Index:", ", Size:", i, this.A00);
        }
    }

    @Override // X.InterfaceC13090yg
    public final /* bridge */ /* synthetic */ InterfaceC13090yg A53(int i) {
        if (i >= this.A00) {
            return new C1Af(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw C06910gm.A0a();
    }

    public C1Af(boolean[] zArr, int i) {
        this.A01 = zArr;
        this.A00 = i;
    }

    public final void A03(boolean z) {
        A02();
        int i = this.A00;
        boolean[] zArr = this.A01;
        if (i == zArr.length) {
            boolean[] zArr2 = new boolean[((i * 3) >> 1) + 1];
            System.arraycopy(zArr, 0, zArr2, 0, i);
            this.A01 = zArr2;
            zArr = zArr2;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        zArr[i2] = z;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(AnonymousClass000.A1V(obj));
        return true;
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection collection) {
        A02();
        if (!(collection instanceof C1Af)) {
            return super.addAll(collection);
        }
        C1Af c1Af = (C1Af) collection;
        int i = c1Af.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (Integer.MAX_VALUE - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        boolean[] zArr = this.A01;
        if (i3 > zArr.length) {
            zArr = Arrays.copyOf(zArr, i3);
            this.A01 = zArr;
        }
        System.arraycopy(c1Af.A01, 0, zArr, this.A00, c1Af.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A01(i);
        return Boolean.valueOf(this.A01[i]);
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object obj) {
        A02();
        for (int i = 0; i < this.A00; i++) {
            if (obj.equals(Boolean.valueOf(this.A01[i]))) {
                boolean[] zArr = this.A01;
                System.arraycopy(zArr, i + 1, zArr, i, (this.A00 - i) - 1);
                this.A00--;
                this.modCount++;
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractList
    public final void removeRange(int i, int i2) {
        A02();
        if (i2 < i) {
            throw new IndexOutOfBoundsException("toIndex < fromIndex");
        }
        boolean[] zArr = this.A01;
        System.arraycopy(zArr, i2, zArr, i, this.A00 - i2);
        this.A00 -= i2 - i;
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        boolean A1V = AnonymousClass000.A1V(obj);
        A02();
        A01(i);
        boolean[] zArr = this.A01;
        boolean z = zArr[i];
        zArr[i] = A1V;
        return Boolean.valueOf(z);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public C1Af() {
        this(new boolean[10], 0);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        boolean A1V = AnonymousClass000.A1V(obj);
        A02();
        if (i >= 0 && i <= (i2 = this.A00)) {
            boolean[] zArr = this.A01;
            if (i2 < zArr.length) {
                System.arraycopy(zArr, i, zArr, i + 1, i2 - i);
            } else {
                boolean[] zArr2 = new boolean[((i2 * 3) >> 1) + 1];
                System.arraycopy(zArr, 0, zArr2, 0, i);
                System.arraycopy(this.A01, i, zArr2, i + 1, this.A00 - i);
                this.A01 = zArr2;
            }
            this.A01[i] = A1V;
            this.A00++;
            this.modCount++;
            return;
        }
        throw C06910gm.A0b("Index:", ", Size:", i, this.A00);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        A02();
        A01(i);
        boolean[] zArr = this.A01;
        boolean z = zArr[i];
        C1AZ.A00(this.A00, i, zArr);
        this.A00--;
        this.modCount++;
        return Boolean.valueOf(z);
    }
}
