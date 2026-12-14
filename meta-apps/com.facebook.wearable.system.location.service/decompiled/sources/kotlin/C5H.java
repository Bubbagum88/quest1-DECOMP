package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.5H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C5H extends AbstractC00828l<Boolean> implements C8W, RandomAccess, InterfaceC0137Jy {
    public static final C5H A02;
    public int A00;
    public boolean[] A01;

    static {
        C5H c5h = new C5H(new boolean[0], 0);
        A02 = c5h;
        ((AbstractC00828l) c5h).A00 = false;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C5H)) {
            return super.equals(obj);
        }
        C5H c5h = (C5H) obj;
        int i = this.A00;
        if (i == c5h.A00) {
            boolean[] zArr = c5h.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (this.A01[i2] == zArr[i2]) {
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
            int i3 = i * 31;
            int i4 = 1237;
            if (this.A01[i2]) {
                i4 = 1231;
            }
            i = i3 + i4;
        }
        return i;
    }

    private void A00(int i) {
        if (i < 0 || i >= this.A00) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
    }

    @Override // kotlin.LD
    public final /* bridge */ /* synthetic */ LD<Boolean> A1T(int i) {
        if (i >= this.A00) {
            return new C5H(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw new IllegalArgumentException();
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        boolean booleanValue = ((Boolean) obj).booleanValue();
        A02();
        if (i < 0 || i > (i2 = this.A00)) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
        boolean[] zArr = this.A01;
        if (i2 < zArr.length) {
            System.arraycopy(zArr, i, zArr, i + 1, i2 - i);
        } else {
            boolean[] zArr2 = new boolean[((i2 * 3) >> 1) + 1];
            System.arraycopy(zArr, 0, zArr2, 0, i);
            System.arraycopy(this.A01, i, zArr2, i + 1, this.A00 - i);
            this.A01 = zArr2;
        }
        this.A01[i] = booleanValue;
        this.A00++;
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        boolean booleanValue = ((Boolean) obj).booleanValue();
        A02();
        A00(i);
        boolean[] zArr = this.A01;
        boolean z = zArr[i];
        zArr[i] = booleanValue;
        return Boolean.valueOf(z);
    }

    public C5H(boolean[] zArr, int i) {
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

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends Boolean> collection) {
        A02();
        if (collection == null) {
            throw null;
        }
        if (!(collection instanceof C5H)) {
            return super.addAll(collection);
        }
        C5H c5h = (C5H) collection;
        int i = c5h.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (LocationRequest.NUM_LOCATIONS_UNLIMITED - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        boolean[] zArr = this.A01;
        if (i3 > zArr.length) {
            zArr = Arrays.copyOf(zArr, i3);
            this.A01 = zArr;
        }
        System.arraycopy(c5h.A01, 0, zArr, this.A00, c5h.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A00(i);
        return Boolean.valueOf(this.A01[i]);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        A02();
        A00(i);
        boolean[] zArr = this.A01;
        boolean z = zArr[i];
        AbstractC00828l.A01(zArr, this.A00, i);
        this.A00--;
        this.modCount++;
        return Boolean.valueOf(z);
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

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public C5H() {
        this(new boolean[10], 0);
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(((Boolean) obj).booleanValue());
        return true;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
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
}
