package com.google.common.collect;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.common.collect.CompactHashSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractSet;
import java.util.Arrays;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.C04530jr;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* loaded from: classes.dex */
public class CompactHashSet<E> extends AbstractSet<E> implements Serializable {
    public transient float A00;
    public transient int A01;
    public transient int A02;
    public transient int A03;

    @MonotonicNonNullDecl
    public transient int[] A04;

    @MonotonicNonNullDecl
    public transient long[] A05;

    @MonotonicNonNullDecl
    public transient Object[] A06;

    public CompactHashSet(int i) {
        A00(2);
    }

    private final void A00(int i) {
        int iA00 = C04530jr.A00(1.0f, i);
        int[] iArr = new int[iA00];
        Arrays.fill(iArr, -1);
        this.A04 = iArr;
        this.A00 = 1.0f;
        this.A06 = new Object[i];
        long[] jArr = new long[i];
        Arrays.fill(jArr, -1L);
        this.A05 = jArr;
        this.A03 = Math.max(1, (int) (iA00 * 1.0f));
    }

    @CanIgnoreReturnValue
    public static boolean A01(CompactHashSet compactHashSet, Object obj, int i) {
        long[] jArr;
        long j;
        int length = (r1.length - 1) & i;
        int i2 = compactHashSet.A04[length];
        if (i2 == -1) {
            return false;
        }
        int i3 = -1;
        while (true) {
            if (((int) (compactHashSet.A05[i2] >>> 32)) == i && Objects.equal(obj, compactHashSet.A06[i2])) {
                if (i3 == -1) {
                    int[] iArr = compactHashSet.A04;
                    jArr = compactHashSet.A05;
                    iArr[length] = (int) jArr[i2];
                } else {
                    jArr = compactHashSet.A05;
                    AnonymousClass000.A15(jArr, (int) jArr[i2], i3, jArr[i3]);
                }
                int size = compactHashSet.size() - 1;
                Object[] objArr = compactHashSet.A06;
                if (i2 < size) {
                    objArr[i2] = objArr[size];
                    objArr[size] = null;
                    long j2 = jArr[size];
                    jArr[i2] = j2;
                    jArr[size] = -1;
                    int[] iArr2 = compactHashSet.A04;
                    int length2 = ((int) (j2 >>> 32)) & (iArr2.length - 1);
                    int i4 = iArr2[length2];
                    if (i4 == size) {
                        iArr2[length2] = i2;
                    } else {
                        while (true) {
                            j = jArr[i4];
                            int i5 = (int) j;
                            if (i5 == size) {
                                break;
                            }
                            i4 = i5;
                        }
                        AnonymousClass000.A15(jArr, i2, i4, j);
                    }
                } else {
                    objArr[i2] = null;
                    jArr[i2] = -1;
                }
                compactHashSet.A02--;
                compactHashSet.A01++;
                return true;
            }
            int i6 = (int) compactHashSet.A05[i2];
            if (i6 == -1) {
                return false;
            }
            i3 = i2;
            i2 = i6;
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    @CanIgnoreReturnValue
    public final boolean add(@NullableDecl E e) {
        long[] jArr = this.A05;
        Object[] objArr = this.A06;
        int iA01 = C04530jr.A01(AnonymousClass000.A02(e));
        int[] iArr = this.A04;
        int length = (iArr.length - 1) & iA01;
        int i = this.A02;
        int i2 = iArr[length];
        if (i2 == -1) {
            iArr[length] = i;
        } else {
            while (true) {
                long j = jArr[i2];
                if (((int) (j >>> 32)) == iA01 && Objects.equal(e, objArr[i2])) {
                    return false;
                }
                int i3 = (int) j;
                if (i3 == -1) {
                    AnonymousClass000.A15(jArr, i, i2, j);
                    break;
                }
                i2 = i3;
            }
        }
        if (i == Integer.MAX_VALUE) {
            throw AnonymousClass000.A0H("Cannot contain more than Integer.MAX_VALUE elements!");
        }
        int i4 = i + 1;
        long[] jArrCopyOf = this.A05;
        int length2 = jArrCopyOf.length;
        if (i4 > length2) {
            int iMax = Math.max(1, length2 >>> 1) + length2;
            if (iMax < 0) {
                iMax = Integer.MAX_VALUE;
            } else if (iMax != length2) {
            }
            this.A06 = Arrays.copyOf(this.A06, iMax);
            long[] jArr2 = this.A05;
            int length3 = jArr2.length;
            jArrCopyOf = Arrays.copyOf(jArr2, iMax);
            if (iMax > length3) {
                Arrays.fill(jArrCopyOf, length3, iMax, -1L);
            }
            this.A05 = jArrCopyOf;
        }
        jArrCopyOf[i] = (iA01 << 32) | 4294967295L;
        this.A06[i] = e;
        this.A02 = i4;
        if (i >= this.A03) {
            int length4 = this.A04.length;
            int i5 = length4 << 1;
            if (length4 >= 1073741824) {
                this.A03 = Integer.MAX_VALUE;
            } else {
                int i6 = ((int) (i5 * this.A00)) + 1;
                int[] iArr2 = new int[i5];
                Arrays.fill(iArr2, -1);
                long[] jArr3 = this.A05;
                int i7 = i5 - 1;
                for (int iA03 = 0; iA03 < this.A02; iA03 = AnonymousClass000.A03(iArr2, jArr3, iA03, i7)) {
                }
                this.A03 = i6;
                this.A04 = iArr2;
            }
        }
        this.A01++;
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A01++;
        Arrays.fill(this.A06, 0, this.A02, (Object) null);
        Arrays.fill(this.A04, -1);
        Arrays.fill(this.A05, -1L);
        this.A02 = 0;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return AnonymousClass000.A1B(this.A02);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<E> iterator() {
        return new Iterator<E>() { // from class: X.0k0
            public int A00;
            public int A01;
            public int A02;

            {
                this.A02 = this.A03.A01;
                this.A00 = this.A03.isEmpty() ? -1 : 0;
                this.A01 = -1;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A1C(this.A00);
            }

            @Override // java.util.Iterator
            public final E next() {
                CompactHashSet compactHashSet = this.A03;
                if (compactHashSet.A01 != this.A02) {
                    throw new ConcurrentModificationException();
                }
                if (!hasNext()) {
                    throw AnonymousClass000.A0i();
                }
                int i = this.A00;
                this.A01 = i;
                E e = (E) compactHashSet.A06[i];
                int i2 = i + 1;
                if (i2 >= compactHashSet.A02) {
                    i2 = -1;
                }
                this.A00 = i2;
                return e;
            }

            @Override // java.util.Iterator
            public final void remove() {
                CompactHashSet compactHashSet = this.A03;
                if (compactHashSet.A01 != this.A02) {
                    throw new ConcurrentModificationException();
                }
                Preconditions.checkState(AnonymousClass000.A1C(this.A01), "no calls to next() since the last call to remove()");
                this.A02++;
                Object[] objArr = compactHashSet.A06;
                int i = this.A01;
                CompactHashSet.A01(compactHashSet, objArr[i], AnonymousClass000.A04(compactHashSet.A05, i));
                this.A00--;
                this.A01 = -1;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    @CanIgnoreReturnValue
    public final <T> T[] toArray(T[] tArr) {
        Object[] objArr = this.A06;
        int i = this.A02;
        Preconditions.checkPositionIndexes(0, i, objArr.length);
        int length = tArr.length;
        if (length < i) {
            tArr = (T[]) AnonymousClass000.A1O(tArr, i);
        } else if (length > i) {
            tArr[i] = null;
        }
        System.arraycopy(objArr, 0, tArr, 0, i);
        return tArr;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        A00(3);
        int i = objectInputStream.readInt();
        while (true) {
            i--;
            if (i < 0) {
                return;
            } else {
                add(objectInputStream.readObject());
            }
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(this.A02);
        Iterator<E> it = iterator();
        while (it.hasNext()) {
            objectOutputStream.writeObject(it.next());
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(@NullableDecl Object obj) {
        int iA01 = C04530jr.A01(AnonymousClass000.A02(obj));
        int i = this.A04[(r1.length - 1) & iA01];
        while (i != -1) {
            long j = this.A05[i];
            if (((int) (j >>> 32)) == iA01 && Objects.equal(obj, this.A06[i])) {
                return true;
            }
            i = (int) j;
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    @CanIgnoreReturnValue
    public final boolean remove(@NullableDecl Object obj) {
        return A01(this, obj, C04530jr.A01(AnonymousClass000.A02(obj)));
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A02;
    }

    public CompactHashSet() {
        A00(3);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final Object[] toArray() {
        return Arrays.copyOf(this.A06, this.A02);
    }
}
