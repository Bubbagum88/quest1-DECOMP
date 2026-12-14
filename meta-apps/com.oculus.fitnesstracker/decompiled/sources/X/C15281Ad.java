package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.1Ad, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15281Ad extends C1AZ implements InterfaceC13090yg, C0Xd, RandomAccess {
    public static final C15281Ad A02;
    public int A00;
    public double[] A01;

    static {
        C15281Ad c15281Ad = new C15281Ad(new double[0], 0);
        A02 = c15281Ad;
        ((C1AZ) c15281Ad).A00 = false;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C15281Ad)) {
            return super.equals(obj);
        }
        C15281Ad c15281Ad = (C15281Ad) obj;
        int i = this.A00;
        if (i == c15281Ad.A00) {
            double[] dArr = c15281Ad.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (Double.doubleToLongBits(this.A01[i2]) == Double.doubleToLongBits(dArr[i2])) {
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
            long doubleToLongBits = Double.doubleToLongBits(this.A01[i2]);
            i = (i * 31) + ((int) (doubleToLongBits ^ (doubleToLongBits >>> 32)));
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
            return new C15281Ad(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw C06910gm.A0a();
    }

    public C15281Ad(double[] dArr, int i) {
        this.A01 = dArr;
        this.A00 = i;
    }

    public final void A03(double d) {
        A02();
        int i = this.A00;
        double[] dArr = this.A01;
        if (i == dArr.length) {
            double[] dArr2 = new double[((i * 3) >> 1) + 1];
            System.arraycopy(dArr, 0, dArr2, 0, i);
            this.A01 = dArr2;
            dArr = dArr2;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        dArr[i2] = d;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(AnonymousClass001.A00(obj));
        return true;
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection collection) {
        A02();
        if (!(collection instanceof C15281Ad)) {
            return super.addAll(collection);
        }
        C15281Ad c15281Ad = (C15281Ad) collection;
        int i = c15281Ad.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (Integer.MAX_VALUE - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        double[] dArr = this.A01;
        if (i3 > dArr.length) {
            dArr = Arrays.copyOf(dArr, i3);
            this.A01 = dArr;
        }
        System.arraycopy(c15281Ad.A01, 0, dArr, this.A00, c15281Ad.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A01(i);
        return Double.valueOf(this.A01[i]);
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object obj) {
        A02();
        for (int i = 0; i < this.A00; i++) {
            if (obj.equals(Double.valueOf(this.A01[i]))) {
                double[] dArr = this.A01;
                System.arraycopy(dArr, i + 1, dArr, i, (this.A00 - i) - 1);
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
        double[] dArr = this.A01;
        System.arraycopy(dArr, i2, dArr, i, this.A00 - i2);
        this.A00 -= i2 - i;
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        double A00 = AnonymousClass001.A00(obj);
        A02();
        A01(i);
        double[] dArr = this.A01;
        double d = dArr[i];
        dArr[i] = A00;
        return Double.valueOf(d);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public C15281Ad() {
        this(new double[10], 0);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        double A00 = AnonymousClass001.A00(obj);
        A02();
        if (i >= 0 && i <= (i2 = this.A00)) {
            double[] dArr = this.A01;
            if (i2 < dArr.length) {
                System.arraycopy(dArr, i, dArr, i + 1, i2 - i);
            } else {
                double[] dArr2 = new double[((i2 * 3) >> 1) + 1];
                System.arraycopy(dArr, 0, dArr2, 0, i);
                System.arraycopy(this.A01, i, dArr2, i + 1, this.A00 - i);
                this.A01 = dArr2;
            }
            this.A01[i] = A00;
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
        double[] dArr = this.A01;
        double d = dArr[i];
        C1AZ.A00(this.A00, i, dArr);
        this.A00--;
        this.modCount++;
        return Double.valueOf(d);
    }
}
