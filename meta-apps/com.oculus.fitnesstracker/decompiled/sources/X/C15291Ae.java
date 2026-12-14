package X;

import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.1Ae, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15291Ae extends C1AZ implements InterfaceC13090yg, C0Xd, RandomAccess {
    public static final C15291Ae A02;
    public int A00;
    public long[] A01;

    static {
        C15291Ae c15291Ae = new C15291Ae(new long[0], 0);
        A02 = c15291Ae;
        ((C1AZ) c15291Ae).A00 = false;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C15291Ae)) {
            return super.equals(obj);
        }
        C15291Ae c15291Ae = (C15291Ae) obj;
        int i = this.A00;
        if (i == c15291Ae.A00) {
            long[] jArr = c15291Ae.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (this.A01[i2] == jArr[i2]) {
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
            long j = this.A01[i2];
            i = (i * 31) + ((int) (j ^ (j >>> 32)));
        }
        return i;
    }

    public static void A01(C15291Ae c15291Ae, int i) {
        if (i < 0 || i >= c15291Ae.A00) {
            throw C06910gm.A0b("Index:", ", Size:", i, c15291Ae.A00);
        }
    }

    @Override // X.InterfaceC13090yg
    public final /* bridge */ /* synthetic */ InterfaceC13090yg A53(int i) {
        if (i >= this.A00) {
            return new C15291Ae(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw C06910gm.A0a();
    }

    public C15291Ae(long[] jArr, int i) {
        this.A01 = jArr;
        this.A00 = i;
    }

    public final void A03(long j) {
        A02();
        int i = this.A00;
        long[] jArr = this.A01;
        if (i == jArr.length) {
            long[] jArr2 = new long[((i * 3) >> 1) + 1];
            System.arraycopy(jArr, 0, jArr2, 0, i);
            this.A01 = jArr2;
            jArr = jArr2;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        jArr[i2] = j;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(C06920gn.A0E(obj));
        return true;
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection collection) {
        A02();
        if (!(collection instanceof C15291Ae)) {
            return super.addAll(collection);
        }
        C15291Ae c15291Ae = (C15291Ae) collection;
        int i = c15291Ae.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (Integer.MAX_VALUE - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        long[] jArr = this.A01;
        if (i3 > jArr.length) {
            jArr = Arrays.copyOf(jArr, i3);
            this.A01 = jArr;
        }
        System.arraycopy(c15291Ae.A01, 0, jArr, this.A00, c15291Ae.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A01(this, i);
        return Long.valueOf(this.A01[i]);
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object obj) {
        A02();
        for (int i = 0; i < this.A00; i++) {
            if (obj.equals(Long.valueOf(this.A01[i]))) {
                long[] jArr = this.A01;
                System.arraycopy(jArr, i + 1, jArr, i, (this.A00 - i) - 1);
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
        long[] jArr = this.A01;
        System.arraycopy(jArr, i2, jArr, i, this.A00 - i2);
        this.A00 -= i2 - i;
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        long A0E = C06920gn.A0E(obj);
        A02();
        A01(this, i);
        long[] jArr = this.A01;
        long j = jArr[i];
        jArr[i] = A0E;
        return Long.valueOf(j);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public C15291Ae() {
        this(new long[10], 0);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        long A0E = C06920gn.A0E(obj);
        A02();
        if (i >= 0 && i <= (i2 = this.A00)) {
            long[] jArr = this.A01;
            if (i2 < jArr.length) {
                System.arraycopy(jArr, i, jArr, i + 1, i2 - i);
            } else {
                long[] jArr2 = new long[((i2 * 3) >> 1) + 1];
                System.arraycopy(jArr, 0, jArr2, 0, i);
                System.arraycopy(this.A01, i, jArr2, i + 1, this.A00 - i);
                this.A01 = jArr2;
            }
            this.A01[i] = A0E;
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
        long[] jArr = this.A01;
        long j = jArr[i];
        C1AZ.A00(this.A00, i, jArr);
        this.A00--;
        this.modCount++;
        return Long.valueOf(j);
    }
}
