package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.1Ab, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15261Ab extends C1AZ implements InterfaceC13090yg, C0Xd, RandomAccess {
    public static final C15261Ab A02;
    public int A00;
    public float[] A01;

    static {
        C15261Ab c15261Ab = new C15261Ab(new float[0], 0);
        A02 = c15261Ab;
        ((C1AZ) c15261Ab).A00 = false;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C15261Ab)) {
            return super.equals(obj);
        }
        C15261Ab c15261Ab = (C15261Ab) obj;
        int i = this.A00;
        if (i == c15261Ab.A00) {
            float[] fArr = c15261Ab.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (Float.floatToIntBits(this.A01[i2]) == Float.floatToIntBits(fArr[i2])) {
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
            i = (i * 31) + Float.floatToIntBits(this.A01[i2]);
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
            return new C15261Ab(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw C06910gm.A0a();
    }

    public C15261Ab(float[] fArr, int i) {
        this.A01 = fArr;
        this.A00 = i;
    }

    public final void A03(float f) {
        A02();
        int i = this.A00;
        float[] fArr = this.A01;
        if (i == fArr.length) {
            float[] fArr2 = new float[((i * 3) >> 1) + 1];
            System.arraycopy(fArr, 0, fArr2, 0, i);
            this.A01 = fArr2;
            fArr = fArr2;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        fArr[i2] = f;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(C06920gn.A01(obj));
        return true;
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection collection) {
        A02();
        if (!(collection instanceof C15261Ab)) {
            return super.addAll(collection);
        }
        C15261Ab c15261Ab = (C15261Ab) collection;
        int i = c15261Ab.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (Integer.MAX_VALUE - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        float[] fArr = this.A01;
        if (i3 > fArr.length) {
            fArr = Arrays.copyOf(fArr, i3);
            this.A01 = fArr;
        }
        System.arraycopy(c15261Ab.A01, 0, fArr, this.A00, c15261Ab.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A01(i);
        return Float.valueOf(this.A01[i]);
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object obj) {
        A02();
        for (int i = 0; i < this.A00; i++) {
            if (obj.equals(Float.valueOf(this.A01[i]))) {
                float[] fArr = this.A01;
                System.arraycopy(fArr, i + 1, fArr, i, (this.A00 - i) - 1);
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
        float[] fArr = this.A01;
        System.arraycopy(fArr, i2, fArr, i, this.A00 - i2);
        this.A00 -= i2 - i;
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        float A01 = C06920gn.A01(obj);
        A02();
        A01(i);
        float[] fArr = this.A01;
        float f = fArr[i];
        fArr[i] = A01;
        return Float.valueOf(f);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public C15261Ab() {
        this(new float[10], 0);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        float A01 = C06920gn.A01(obj);
        A02();
        if (i >= 0 && i <= (i2 = this.A00)) {
            float[] fArr = this.A01;
            if (i2 < fArr.length) {
                System.arraycopy(fArr, i, fArr, i + 1, i2 - i);
            } else {
                float[] fArr2 = new float[((i2 * 3) >> 1) + 1];
                System.arraycopy(fArr, 0, fArr2, 0, i);
                System.arraycopy(this.A01, i, fArr2, i + 1, this.A00 - i);
                this.A01 = fArr2;
            }
            this.A01[i] = A01;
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
        float[] fArr = this.A01;
        float f = fArr[i];
        C1AZ.A00(this.A00, i, fArr);
        this.A00--;
        this.modCount++;
        return Float.valueOf(f);
    }
}
