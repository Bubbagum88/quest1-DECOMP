package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.1Ac, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15271Ac extends C1AZ implements InterfaceC13090yg, C0Xd, RandomAccess {
    public static final C15271Ac A02;
    public int A00;
    public int[] A01;

    static {
        C15271Ac c15271Ac = new C15271Ac(new int[0], 0);
        A02 = c15271Ac;
        ((C1AZ) c15271Ac).A00 = false;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C15271Ac)) {
            return super.equals(obj);
        }
        C15271Ac c15271Ac = (C15271Ac) obj;
        int i = this.A00;
        if (i == c15271Ac.A00) {
            int[] iArr = c15271Ac.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (this.A01[i2] == iArr[i2]) {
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
            i = (i * 31) + this.A01[i2];
        }
        return i;
    }

    public static void A01(C15271Ac c15271Ac, int i) {
        if (i < 0 || i >= c15271Ac.A00) {
            throw C06910gm.A0b("Index:", ", Size:", i, c15271Ac.A00);
        }
    }

    @Override // X.InterfaceC13090yg
    public final /* bridge */ /* synthetic */ InterfaceC13090yg A53(int i) {
        if (i >= this.A00) {
            return new C15271Ac(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw C06910gm.A0a();
    }

    public C15271Ac(int[] iArr, int i) {
        this.A01 = iArr;
        this.A00 = i;
    }

    public final void A03(int i) {
        A02();
        int i2 = this.A00;
        int[] iArr = this.A01;
        if (i2 == iArr.length) {
            int[] iArr2 = new int[((i2 * 3) >> 1) + 1];
            System.arraycopy(iArr, 0, iArr2, 0, i2);
            this.A01 = iArr2;
            iArr = iArr2;
        }
        int i3 = this.A00;
        this.A00 = i3 + 1;
        iArr[i3] = i;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(AnonymousClass000.A06(obj));
        return true;
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection collection) {
        A02();
        if (!(collection instanceof C15271Ac)) {
            return super.addAll(collection);
        }
        C15271Ac c15271Ac = (C15271Ac) collection;
        int i = c15271Ac.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (Integer.MAX_VALUE - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        int[] iArr = this.A01;
        if (i3 > iArr.length) {
            iArr = Arrays.copyOf(iArr, i3);
            this.A01 = iArr;
        }
        System.arraycopy(c15271Ac.A01, 0, iArr, this.A00, c15271Ac.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A01(this, i);
        return Integer.valueOf(this.A01[i]);
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object obj) {
        A02();
        for (int i = 0; i < this.A00; i++) {
            if (obj.equals(Integer.valueOf(this.A01[i]))) {
                int[] iArr = this.A01;
                System.arraycopy(iArr, i + 1, iArr, i, (this.A00 - i) - 1);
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
        int[] iArr = this.A01;
        System.arraycopy(iArr, i2, iArr, i, this.A00 - i2);
        this.A00 -= i2 - i;
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        int A06 = AnonymousClass000.A06(obj);
        A02();
        A01(this, i);
        int[] iArr = this.A01;
        int i2 = iArr[i];
        iArr[i] = A06;
        return Integer.valueOf(i2);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public C15271Ac() {
        this(new int[10], 0);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        int A06 = AnonymousClass000.A06(obj);
        A02();
        if (i >= 0 && i <= (i2 = this.A00)) {
            int[] iArr = this.A01;
            if (i2 < iArr.length) {
                System.arraycopy(iArr, i, iArr, i + 1, i2 - i);
            } else {
                int[] iArr2 = new int[((i2 * 3) >> 1) + 1];
                System.arraycopy(iArr, 0, iArr2, 0, i);
                System.arraycopy(this.A01, i, iArr2, i + 1, this.A00 - i);
                this.A01 = iArr2;
            }
            this.A01[i] = A06;
            this.A00++;
            this.modCount++;
            return;
        }
        throw C06910gm.A0b("Index:", ", Size:", i, this.A00);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        A02();
        A01(this, i);
        int[] iArr = this.A01;
        int i2 = iArr[i];
        C1AZ.A00(this.A00, i, iArr);
        this.A00--;
        this.modCount++;
        return Integer.valueOf(i2);
    }
}
