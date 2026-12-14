package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.5D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C5D extends AbstractC00828l<Double> implements C8V, RandomAccess, InterfaceC0137Jy {
    public static final C5D A02;
    public int A00;
    public double[] A01;

    static {
        C5D c5d = new C5D(new double[0], 0);
        A02 = c5d;
        ((AbstractC00828l) c5d).A00 = false;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C5D)) {
            return super.equals(obj);
        }
        C5D c5d = (C5D) obj;
        int i = this.A00;
        if (i == c5d.A00) {
            double[] dArr = c5d.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (Double.doubleToLongBits(this.A01[i2]) == Double.doubleToLongBits(dArr[i2])) {
                }
            }
            return true;
        }
        return false;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.Collection, java.util.List
    public final int hashCode() {
        int i = 1;
        for (int i2 = 0; i2 < this.A00; i2++) {
            long doubleToLongBits = Double.doubleToLongBits(this.A01[i2]);
            i = (i * 31) + ((int) (doubleToLongBits ^ (doubleToLongBits >>> 32)));
        }
        return i;
    }

    private void A00(int i) {
        if (i < 0 || i >= this.A00) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
    }

    @Override // kotlin.LD
    public final /* bridge */ /* synthetic */ LD<Double> A1T(int i) {
        if (i >= this.A00) {
            return new C5D(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw new IllegalArgumentException();
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        double doubleValue = ((Double) obj).doubleValue();
        A02();
        if (i < 0 || i > (i2 = this.A00)) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
        double[] dArr = this.A01;
        if (i2 < dArr.length) {
            System.arraycopy(dArr, i, dArr, i + 1, i2 - i);
        } else {
            double[] dArr2 = new double[((i2 * 3) >> 1) + 1];
            System.arraycopy(dArr, 0, dArr2, 0, i);
            System.arraycopy(this.A01, i, dArr2, i + 1, this.A00 - i);
            this.A01 = dArr2;
        }
        this.A01[i] = doubleValue;
        this.A00++;
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        double doubleValue = ((Double) obj).doubleValue();
        A02();
        A00(i);
        double[] dArr = this.A01;
        double d = dArr[i];
        dArr[i] = doubleValue;
        return Double.valueOf(d);
    }

    public C5D(double[] dArr, int i) {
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

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends Double> collection) {
        A02();
        if (collection == null) {
            throw null;
        }
        if (!(collection instanceof C5D)) {
            return super.addAll(collection);
        }
        C5D c5d = (C5D) collection;
        int i = c5d.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (LocationRequest.NUM_LOCATIONS_UNLIMITED - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        double[] dArr = this.A01;
        if (i3 > dArr.length) {
            dArr = Arrays.copyOf(dArr, i3);
            this.A01 = dArr;
        }
        System.arraycopy(c5d.A01, 0, dArr, this.A00, c5d.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A00(i);
        return Double.valueOf(this.A01[i]);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        A02();
        A00(i);
        double[] dArr = this.A01;
        double d = dArr[i];
        AbstractC00828l.A01(dArr, this.A00, i);
        this.A00--;
        this.modCount++;
        return Double.valueOf(d);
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

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public C5D() {
        this(new double[10], 0);
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(((Double) obj).doubleValue());
        return true;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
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
}
