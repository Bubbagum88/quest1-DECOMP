package X;

import java.nio.charset.Charset;
import java.util.AbstractList;
import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.0ju, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14010ju extends AbstractC13990js implements InterfaceC14030jw, RandomAccess {
    public static final long[] A02;
    public static final C14010ju A03;
    public int A00;
    public long[] A01;

    static {
        long[] jArr = new long[0];
        A02 = jArr;
        C14010ju c14010ju = new C14010ju(false);
        c14010ju.A01 = jArr;
        c14010ju.A00 = 0;
        A03 = c14010ju;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C14010ju() {
        super(true);
        long[] jArr = A02;
        this.A01 = jArr;
        this.A00 = 0;
    }

    public static void A01(C14010ju c14010ju, int i) {
        if (i < 0 || i >= c14010ju.A00) {
            throw AbstractC10410d4.A08("Index:", ", Size:", i, c14010ju.A00);
        }
    }

    public final void A03(long element) {
        A02();
        int i = this.A00;
        long[] jArr = this.A01;
        int length = jArr.length;
        if (i == length) {
            long[] jArr2 = new long[AbstractC13990js.A00(length)];
            System.arraycopy(jArr, 0, jArr2, 0, i);
            this.A01 = jArr2;
            jArr = jArr2;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        jArr[i2] = element;
    }

    @Override // X.InterfaceC14030jw
    public final /* bridge */ /* synthetic */ InterfaceC14030jw ACo(int capacity) {
        if (capacity < this.A00) {
            throw AnonymousClass000.A0U();
        }
        long[] jArrCopyOf = capacity == 0 ? A02 : Arrays.copyOf(this.A01, capacity);
        int i = this.A00;
        C14010ju c14010ju = new C14010ju(true);
        c14010ju.A01 = jArrCopyOf;
        c14010ju.A00 = i;
        return c14010ju;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int index, Object element) {
        int i;
        long jA0L = AnonymousClass001.A0L(element);
        A02();
        if (index < 0 || index > (i = this.A00)) {
            throw AbstractC10410d4.A08("Index:", ", Size:", index, this.A00);
        }
        long[] jArr = this.A01;
        int length = jArr.length;
        if (i < length) {
            System.arraycopy(jArr, index, jArr, index + 1, i - index);
        } else {
            long[] jArr2 = new long[AbstractC13990js.A00(length)];
            System.arraycopy(jArr, 0, jArr2, 0, index);
            System.arraycopy(this.A01, index, jArr2, index + 1, this.A00 - index);
            this.A01 = jArr2;
        }
        this.A01[index] = jA0L;
        this.A00++;
        ((AbstractList) this).modCount++;
    }

    @Override // X.AbstractC13990js, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends Long> collection) {
        A02();
        Charset charset = AbstractC41661zF.A04;
        collection.getClass();
        if (!(collection instanceof C14010ju)) {
            return super.addAll(collection);
        }
        C14010ju c14010ju = (C14010ju) collection;
        int i = c14010ju.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (Integer.MAX_VALUE - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        long[] jArrCopyOf = this.A01;
        if (i3 > jArrCopyOf.length) {
            jArrCopyOf = Arrays.copyOf(jArrCopyOf, i3);
            this.A01 = jArrCopyOf;
        }
        System.arraycopy(c14010ju.A01, 0, jArrCopyOf, this.A00, c14010ju.A00);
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
        if (!(o instanceof C14010ju)) {
            return super.equals(o);
        }
        C14010ju c14010ju = (C14010ju) o;
        int i = this.A00;
        if (i == c14010ju.A00) {
            long[] jArr = c14010ju.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (this.A01[i2] == jArr[i2]) {
                }
            }
            return true;
        }
        return false;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int index) {
        A01(this, index);
        return Long.valueOf(this.A01[index]);
    }

    @Override // X.AbstractC13990js, java.util.AbstractList, java.util.Collection, java.util.List
    public final int hashCode() {
        int iA04 = 1;
        for (int i = 0; i < this.A00; i++) {
            long j = this.A01[i];
            Charset charset = AbstractC41661zF.A04;
            iA04 = (iA04 * 31) + AnonymousClass001.A04(j);
        }
        return iA04;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int indexOf(Object element) {
        if (element instanceof Long) {
            long jA0L = AnonymousClass001.A0L(element);
            int size = size();
            for (int i = 0; i < size; i++) {
                if (this.A01[i] == jA0L) {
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
        long[] jArr = this.A01;
        long j = jArr[index];
        if (index < this.A00 - 1) {
            System.arraycopy(jArr, index + 1, jArr, index, (r2 - index) - 1);
        }
        this.A00--;
        ((AbstractList) this).modCount++;
        return Long.valueOf(j);
    }

    @Override // java.util.AbstractList
    public final void removeRange(int fromIndex, int toIndex) {
        A02();
        if (toIndex < fromIndex) {
            throw new IndexOutOfBoundsException("toIndex < fromIndex");
        }
        long[] jArr = this.A01;
        System.arraycopy(jArr, toIndex, jArr, fromIndex, this.A00 - toIndex);
        this.A00 -= toIndex - fromIndex;
        ((AbstractList) this).modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int index, Object element) {
        long jA0L = AnonymousClass001.A0L(element);
        A02();
        A01(this, index);
        long[] jArr = this.A01;
        long j = jArr[index];
        jArr[index] = jA0L;
        return Long.valueOf(j);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object element) {
        A03(AnonymousClass001.A0L(element));
        return true;
    }
}
