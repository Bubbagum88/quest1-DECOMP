package X;

import java.nio.charset.Charset;
import java.util.AbstractList;
import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.0jv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14020jv extends AbstractC13990js implements InterfaceC14030jw, RandomAccess {
    public static final int[] A02;
    public static final C14020jv A03;
    public int A00;
    public int[] A01;

    static {
        int[] iArr = new int[0];
        A02 = iArr;
        C14020jv c14020jv = new C14020jv(false);
        c14020jv.A01 = iArr;
        c14020jv.A00 = 0;
        A03 = c14020jv;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C14020jv() {
        super(true);
        int[] iArr = A02;
        this.A01 = iArr;
        this.A00 = 0;
    }

    public static void A01(C14020jv c14020jv, int i) {
        if (i < 0 || i >= c14020jv.A00) {
            throw AbstractC10410d4.A08("Index:", ", Size:", i, c14020jv.A00);
        }
    }

    public final void A03(int element) {
        A02();
        int i = this.A00;
        int[] iArr = this.A01;
        int length = iArr.length;
        if (i == length) {
            int[] iArr2 = new int[AbstractC13990js.A00(length)];
            System.arraycopy(iArr, 0, iArr2, 0, i);
            this.A01 = iArr2;
            iArr = iArr2;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        iArr[i2] = element;
    }

    @Override // X.InterfaceC14030jw
    public final /* bridge */ /* synthetic */ InterfaceC14030jw ACo(int capacity) {
        if (capacity < this.A00) {
            throw AnonymousClass000.A0U();
        }
        int[] iArrCopyOf = capacity == 0 ? A02 : Arrays.copyOf(this.A01, capacity);
        int i = this.A00;
        C14020jv c14020jv = new C14020jv(true);
        c14020jv.A01 = iArrCopyOf;
        c14020jv.A00 = i;
        return c14020jv;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int index, Object element) {
        int i;
        int iA0B = AnonymousClass001.A0B(element);
        A02();
        if (index < 0 || index > (i = this.A00)) {
            throw AbstractC10410d4.A08("Index:", ", Size:", index, this.A00);
        }
        int[] iArr = this.A01;
        int length = iArr.length;
        if (i < length) {
            System.arraycopy(iArr, index, iArr, index + 1, i - index);
        } else {
            int[] iArr2 = new int[AbstractC13990js.A00(length)];
            System.arraycopy(iArr, 0, iArr2, 0, index);
            System.arraycopy(this.A01, index, iArr2, index + 1, this.A00 - index);
            this.A01 = iArr2;
        }
        this.A01[index] = iA0B;
        this.A00++;
        ((AbstractList) this).modCount++;
    }

    @Override // X.AbstractC13990js, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends Integer> collection) {
        A02();
        Charset charset = AbstractC41661zF.A04;
        collection.getClass();
        if (!(collection instanceof C14020jv)) {
            return super.addAll(collection);
        }
        C14020jv c14020jv = (C14020jv) collection;
        int i = c14020jv.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (Integer.MAX_VALUE - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        int[] iArrCopyOf = this.A01;
        if (i3 > iArrCopyOf.length) {
            iArrCopyOf = Arrays.copyOf(iArrCopyOf, i3);
            this.A01 = iArrCopyOf;
        }
        System.arraycopy(c14020jv.A01, 0, iArrCopyOf, this.A00, c14020jv.A00);
        this.A00 = i3;
        ((AbstractList) this).modCount++;
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean contains(Object element) {
        return AnonymousClass002.A1N(indexOf(element), -1);
    }

    @Override // X.AbstractC13990js, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (!(o instanceof C14020jv)) {
            return super.equals(o);
        }
        C14020jv c14020jv = (C14020jv) o;
        int i = this.A00;
        if (i == c14020jv.A00) {
            int[] iArr = c14020jv.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (this.A01[i2] == iArr[i2]) {
                }
            }
            return true;
        }
        return false;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int index) {
        A01(this, index);
        return AnonymousClass000.A0Z(this.A01, index);
    }

    @Override // X.AbstractC13990js, java.util.AbstractList, java.util.Collection, java.util.List
    public final int hashCode() {
        int i = 1;
        for (int i2 = 0; i2 < this.A00; i2++) {
            i = (i * 31) + this.A01[i2];
        }
        return i;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int indexOf(Object element) {
        if (element instanceof Integer) {
            int iA0B = AnonymousClass001.A0B(element);
            int size = size();
            for (int i = 0; i < size; i++) {
                if (this.A01[i] == iA0B) {
                    return i;
                }
            }
        }
        return -1;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int index) {
        A02();
        A01(this, index);
        int[] iArr = this.A01;
        int i = iArr[index];
        if (index < this.A00 - 1) {
            System.arraycopy(iArr, index + 1, iArr, index, (r2 - index) - 1);
        }
        this.A00--;
        ((AbstractList) this).modCount++;
        return Integer.valueOf(i);
    }

    @Override // java.util.AbstractList
    public final void removeRange(int fromIndex, int toIndex) {
        A02();
        if (toIndex < fromIndex) {
            throw new IndexOutOfBoundsException("toIndex < fromIndex");
        }
        int[] iArr = this.A01;
        System.arraycopy(iArr, toIndex, iArr, fromIndex, this.A00 - toIndex);
        this.A00 -= toIndex - fromIndex;
        ((AbstractList) this).modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int index, Object element) {
        int iA0B = AnonymousClass001.A0B(element);
        A02();
        A01(this, index);
        int[] iArr = this.A01;
        int i = iArr[index];
        iArr[index] = iA0B;
        return Integer.valueOf(i);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object element) {
        A03(AnonymousClass001.A0B(element));
        return true;
    }
}
