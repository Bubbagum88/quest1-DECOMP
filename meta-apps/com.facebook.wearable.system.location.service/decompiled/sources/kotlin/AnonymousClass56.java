package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

/* renamed from: X.56, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass56 extends AbstractC00828l<Long> implements C8S, RandomAccess, InterfaceC0137Jy {
    public static final AnonymousClass56 A02;
    public int A00;
    public long[] A01;

    static {
        AnonymousClass56 anonymousClass56 = new AnonymousClass56(new long[0], 0);
        A02 = anonymousClass56;
        ((AbstractC00828l) anonymousClass56).A00 = false;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof AnonymousClass56)) {
            return super.equals(obj);
        }
        AnonymousClass56 anonymousClass56 = (AnonymousClass56) obj;
        int i = this.A00;
        if (i == anonymousClass56.A00) {
            long[] jArr = anonymousClass56.A01;
            for (int i2 = 0; i2 < i; i2++) {
                if (this.A01[i2] == jArr[i2]) {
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
            long j = this.A01[i2];
            i = (i * 31) + ((int) (j ^ (j >>> 32)));
        }
        return i;
    }

    public static void A00(AnonymousClass56 anonymousClass56, int i) {
        if (i < 0 || i >= anonymousClass56.A00) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, anonymousClass56.A00);
        }
    }

    @Override // kotlin.LD
    public final /* bridge */ /* synthetic */ LD<Long> A1T(int i) {
        if (i >= this.A00) {
            return new AnonymousClass56(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw new IllegalArgumentException();
    }

    public AnonymousClass56(long[] jArr, int i) {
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

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        int i2;
        long A022 = AnonymousClass01.A02(obj);
        A02();
        if (i < 0 || i > (i2 = this.A00)) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
        long[] jArr = this.A01;
        if (i2 < jArr.length) {
            System.arraycopy(jArr, i, jArr, i + 1, i2 - i);
        } else {
            long[] jArr2 = new long[((i2 * 3) >> 1) + 1];
            System.arraycopy(jArr, 0, jArr2, 0, i);
            System.arraycopy(this.A01, i, jArr2, i + 1, this.A00 - i);
            this.A01 = jArr2;
        }
        this.A01[i] = A022;
        this.A00++;
        this.modCount++;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends Long> collection) {
        A02();
        if (collection == null) {
            throw null;
        }
        if (!(collection instanceof AnonymousClass56)) {
            return super.addAll(collection);
        }
        AnonymousClass56 anonymousClass56 = (AnonymousClass56) collection;
        int i = anonymousClass56.A00;
        if (i == 0) {
            return false;
        }
        int i2 = this.A00;
        if (LocationRequest.NUM_LOCATIONS_UNLIMITED - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        long[] jArr = this.A01;
        if (i3 > jArr.length) {
            jArr = Arrays.copyOf(jArr, i3);
            this.A01 = jArr;
        }
        System.arraycopy(anonymousClass56.A01, 0, jArr, this.A00, anonymousClass56.A00);
        this.A00 = i3;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        A00(this, i);
        return Long.valueOf(this.A01[i]);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        A02();
        A00(this, i);
        long[] jArr = this.A01;
        long j = jArr[i];
        AbstractC00828l.A01(jArr, this.A00, i);
        this.A00--;
        this.modCount++;
        return Long.valueOf(j);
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
        long A022 = AnonymousClass01.A02(obj);
        A02();
        A00(this, i);
        long[] jArr = this.A01;
        long j = jArr[i];
        jArr[i] = A022;
        return Long.valueOf(j);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public AnonymousClass56() {
        this(new long[10], 0);
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        A03(AnonymousClass01.A02(obj));
        return true;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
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
}
