package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.58, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass58 extends AbstractC00828l<Integer> implements C8T, RandomAccess, InterfaceC0137Jy {
    public static final AnonymousClass58 A02;
    public int A00;
    public int[] A01;

    static {
        AnonymousClass58 anonymousClass58 = new AnonymousClass58(new int[0], 0);
        A02 = anonymousClass58;
        ((AbstractC00828l) anonymousClass58).A00 = false;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof AnonymousClass58)) {
            return super.equals(obj);
        }
        AnonymousClass58 anonymousClass58 = (AnonymousClass58) obj;
        int i = this.A00;
        if (i == anonymousClass58.A00) {
            int[] iArr = anonymousClass58.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (this.A01[i2] == iArr[i2]) {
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
            i = (i * 31) + this.A01[i2];
        }
        return i;
    }

    public static void A00(AnonymousClass58 anonymousClass58, int i) {
        if (i < 0 || i >= anonymousClass58.A00) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, anonymousClass58.A00);
        }
    }

    @Override // kotlin.LD
    public final /* bridge */ /* synthetic */ LD<Integer> A1T(int i) {
        if (i >= this.A00) {
            return new AnonymousClass58(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw new IllegalArgumentException();
    }

    public AnonymousClass58(int[] iArr, int i) {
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

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        int A01 = AnonymousClass01.A01(obj);
        A02();
        if (i < 0 || i > (i2 = this.A00)) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
        int[] iArr = this.A01;
        if (i2 < iArr.length) {
            System.arraycopy(iArr, i, iArr, i + 1, i2 - i);
        } else {
            int[] iArr2 = new int[((i2 * 3) >> 1) + 1];
            System.arraycopy(iArr, 0, iArr2, 0, i);
            System.arraycopy(this.A01, i, iArr2, i + 1, this.A00 - i);
            this.A01 = iArr2;
        }
        this.A01[i] = A01;
        this.A00++;
        this.modCount++;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends Integer> collection) {
        A02();
        if (collection == null) {
            throw null;
        }
        if (!(collection instanceof AnonymousClass58)) {
            return super.addAll(collection);
        }
        AnonymousClass58 anonymousClass58 = (AnonymousClass58) collection;
        int i = anonymousClass58.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (LocationRequest.NUM_LOCATIONS_UNLIMITED - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        int[] iArr = this.A01;
        if (i3 > iArr.length) {
            iArr = Arrays.copyOf(iArr, i3);
            this.A01 = iArr;
        }
        System.arraycopy(anonymousClass58.A01, 0, iArr, this.A00, anonymousClass58.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A00(this, i);
        return Integer.valueOf(this.A01[i]);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        A02();
        A00(this, i);
        int[] iArr = this.A01;
        int i2 = iArr[i];
        AbstractC00828l.A01(iArr, this.A00, i);
        this.A00--;
        this.modCount++;
        return Integer.valueOf(i2);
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
        int A01 = AnonymousClass01.A01(obj);
        A02();
        A00(this, i);
        int[] iArr = this.A01;
        int i2 = iArr[i];
        iArr[i] = A01;
        return Integer.valueOf(i2);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public AnonymousClass58() {
        this(new int[10], 0);
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(AnonymousClass01.A01(obj));
        return true;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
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
}
