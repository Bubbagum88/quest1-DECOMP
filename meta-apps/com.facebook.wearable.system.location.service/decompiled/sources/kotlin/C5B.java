package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.5B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C5B extends AbstractC00828l<Float> implements C8U, RandomAccess, InterfaceC0137Jy {
    public static final C5B A02;
    public int A00;
    public float[] A01;

    static {
        C5B c5b = new C5B(new float[0], 0);
        A02 = c5b;
        ((AbstractC00828l) c5b).A00 = false;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C5B)) {
            return super.equals(obj);
        }
        C5B c5b = (C5B) obj;
        int i = this.A00;
        if (i == c5b.A00) {
            float[] fArr = c5b.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (Float.floatToIntBits(this.A01[i2]) == Float.floatToIntBits(fArr[i2])) {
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
            i = (i * 31) + Float.floatToIntBits(this.A01[i2]);
        }
        return i;
    }

    private void A00(int i) {
        if (i < 0 || i >= this.A00) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
    }

    @Override // kotlin.LD
    public final /* bridge */ /* synthetic */ LD<Float> A1T(int i) {
        if (i >= this.A00) {
            return new C5B(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw new IllegalArgumentException();
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        float floatValue = ((Float) obj).floatValue();
        A02();
        if (i < 0 || i > (i2 = this.A00)) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
        float[] fArr = this.A01;
        if (i2 < fArr.length) {
            System.arraycopy(fArr, i, fArr, i + 1, i2 - i);
        } else {
            float[] fArr2 = new float[((i2 * 3) >> 1) + 1];
            System.arraycopy(fArr, 0, fArr2, 0, i);
            System.arraycopy(this.A01, i, fArr2, i + 1, this.A00 - i);
            this.A01 = fArr2;
        }
        this.A01[i] = floatValue;
        this.A00++;
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        float floatValue = ((Float) obj).floatValue();
        A02();
        A00(i);
        float[] fArr = this.A01;
        float f = fArr[i];
        fArr[i] = floatValue;
        return Float.valueOf(f);
    }

    public C5B(float[] fArr, int i) {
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

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends Float> collection) {
        A02();
        if (collection == null) {
            throw null;
        }
        if (!(collection instanceof C5B)) {
            return super.addAll(collection);
        }
        C5B c5b = (C5B) collection;
        int i = c5b.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (LocationRequest.NUM_LOCATIONS_UNLIMITED - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        float[] fArr = this.A01;
        if (i3 > fArr.length) {
            fArr = Arrays.copyOf(fArr, i3);
            this.A01 = fArr;
        }
        System.arraycopy(c5b.A01, 0, fArr, this.A00, c5b.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A00(i);
        return Float.valueOf(this.A01[i]);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        A02();
        A00(i);
        float[] fArr = this.A01;
        float f = fArr[i];
        AbstractC00828l.A01(fArr, this.A00, i);
        this.A00--;
        this.modCount++;
        return Float.valueOf(f);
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

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public C5B() {
        this(new float[10], 0);
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(((Float) obj).floatValue());
        return true;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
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
}
