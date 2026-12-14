package com.google.common.collect;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.reflect.Array;
import java.util.AbstractSet;
import java.util.Arrays;
import java.util.Iterator;
import kotlin.AnonymousClass00;
import kotlin.C0082Ey;
import kotlin.FW;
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

    private final void A00() {
        int max = Math.max(3, 2);
        int highestOneBit = Integer.highestOneBit(max);
        if (max > ((int) (1.0f * highestOneBit)) && (highestOneBit = highestOneBit << 1) <= 0) {
            highestOneBit = 1073741824;
        }
        int[] iArr = new int[highestOneBit];
        Arrays.fill(iArr, -1);
        this.A04 = iArr;
        this.A00 = 1.0f;
        this.A06 = new Object[3];
        long[] jArr = new long[3];
        Arrays.fill(jArr, -1L);
        this.A05 = jArr;
        this.A03 = Math.max(1, (int) (highestOneBit * 1.0f));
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
                    AnonymousClass00.A0Z(jArr, (int) jArr[i2], i3, jArr[i3]);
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
                        AnonymousClass00.A0Z(jArr, i2, i4, j);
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

    /* JADX WARN: Code restructure failed: missing block: B:15:0x00ad, code lost:
    
        if (r3 != r2) goto L12;
     */
    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean add(@org.checkerframework.checker.nullness.compatqual.NullableDecl E r12) {
        /*
            Method dump skipped, instructions count: 212
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.CompactHashSet.add(java.lang.Object):boolean");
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
        return AnonymousClass00.A0b(this.A02);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<E> iterator() {
        return new C0082Ey(this);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    @CanIgnoreReturnValue
    public final <T> T[] toArray(T[] tArr) {
        Object[] objArr = this.A06;
        int i = this.A02;
        Preconditions.checkPositionIndexes(0, i, objArr.length);
        int length = tArr.length;
        if (length < i) {
            tArr = (T[]) ((Object[]) Array.newInstance(tArr.getClass().getComponentType(), i));
        } else if (length > i) {
            tArr[i] = null;
        }
        System.arraycopy(objArr, 0, tArr, 0, i);
        return tArr;
    }

    public CompactHashSet() {
        A00();
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        objectInputStream.defaultReadObject();
        A00();
        int readInt = objectInputStream.readInt();
        while (true) {
            readInt--;
            if (readInt < 0) {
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
        int A00 = FW.A00(AnonymousClass00.A01(obj));
        int i = this.A04[(r1.length - 1) & A00];
        while (i != -1) {
            long j = this.A05[i];
            if (((int) (j >>> 32)) == A00 && Objects.equal(obj, this.A06[i])) {
                return true;
            }
            i = (int) j;
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    @CanIgnoreReturnValue
    public final boolean remove(@NullableDecl Object obj) {
        return A01(this, obj, FW.A00(AnonymousClass00.A01(obj)));
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A02;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final Object[] toArray() {
        return Arrays.copyOf(this.A06, this.A02);
    }
}
