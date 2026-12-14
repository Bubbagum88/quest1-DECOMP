package com.google.common.collect;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Objects;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass00;
import kotlin.ER;
import kotlin.EU;
import kotlin.EY;
import kotlin.FW;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* loaded from: classes.dex */
public class CompactHashMap<K, V> extends AbstractMap<K, V> implements Serializable {
    public transient float A00;
    public transient int A01;
    public transient int A02;
    public transient int A03;

    @MonotonicNonNullDecl
    public transient int[] A04;

    @VisibleForTesting
    @MonotonicNonNullDecl
    public transient long[] A05;

    @VisibleForTesting
    @MonotonicNonNullDecl
    public transient Object[] A06;

    @VisibleForTesting
    @MonotonicNonNullDecl
    public transient Object[] A07;

    @MonotonicNonNullDecl
    public transient Collection<V> A08;

    @MonotonicNonNullDecl
    public transient Set<Map.Entry<K, V>> A09;

    @MonotonicNonNullDecl
    public transient Set<K> A0A;

    private final void A02() {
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
        this.A07 = new Object[3];
        long[] jArr = new long[3];
        Arrays.fill(jArr, -1L);
        this.A05 = jArr;
        this.A03 = Math.max(1, (int) (highestOneBit * 1.0f));
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        for (int i = 0; i < this.A02; i++) {
            if (Objects.equal(obj, this.A07[i])) {
                return true;
            }
        }
        return false;
    }

    @NullableDecl
    public static Object A01(@NullableDecl CompactHashMap compactHashMap, Object obj, int i) {
        long[] jArr;
        long j;
        int length = (r1.length - 1) & i;
        int i2 = compactHashMap.A04[length];
        if (i2 != -1) {
            int i3 = -1;
            while (true) {
                if (((int) (compactHashMap.A05[i2] >>> 32)) != i || !Objects.equal(obj, compactHashMap.A06[i2])) {
                    int i4 = (int) compactHashMap.A05[i2];
                    if (i4 == -1) {
                        break;
                    }
                    i3 = i2;
                    i2 = i4;
                } else {
                    Object[] objArr = compactHashMap.A07;
                    Object obj2 = objArr[i2];
                    if (i3 == -1) {
                        int[] iArr = compactHashMap.A04;
                        jArr = compactHashMap.A05;
                        iArr[length] = (int) jArr[i2];
                    } else {
                        jArr = compactHashMap.A05;
                        AnonymousClass00.A0Z(jArr, (int) jArr[i2], i3, jArr[i3]);
                    }
                    int size = compactHashMap.size() - 1;
                    Object[] objArr2 = compactHashMap.A06;
                    if (i2 < size) {
                        objArr2[i2] = objArr2[size];
                        objArr[i2] = objArr[size];
                        objArr2[size] = null;
                        objArr[size] = null;
                        long j2 = jArr[size];
                        jArr[i2] = j2;
                        jArr[size] = -1;
                        int[] iArr2 = compactHashMap.A04;
                        int length2 = ((int) (j2 >>> 32)) & (iArr2.length - 1);
                        int i5 = iArr2[length2];
                        if (i5 == size) {
                            iArr2[length2] = i2;
                        } else {
                            while (true) {
                                j = jArr[i5];
                                int i6 = (int) j;
                                if (i6 == size) {
                                    break;
                                }
                                i5 = i6;
                            }
                            AnonymousClass00.A0Z(jArr, i2, i5, j);
                        }
                    } else {
                        objArr2[i2] = null;
                        objArr[i2] = null;
                        jArr[i2] = -1;
                    }
                    compactHashMap.A02--;
                    compactHashMap.A01++;
                    return obj2;
                }
            }
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        this.A01++;
        Arrays.fill(this.A06, 0, this.A02, (Object) null);
        Arrays.fill(this.A07, 0, this.A02, (Object) null);
        Arrays.fill(this.A04, -1);
        Arrays.fill(this.A05, -1L);
        this.A02 = 0;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        Set<Map.Entry<K, V>> set = this.A09;
        if (set != null) {
            return set;
        }
        ER er = new ER(this);
        this.A09 = er;
        return er;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass00.A0b(this.A02);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        Set<K> set = this.A0A;
        if (set != null) {
            return set;
        }
        EU eu = new EU(this);
        this.A0A = eu;
        return eu;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x00bb, code lost:
    
        if (r3 != r2) goto L12;
     */
    @Override // java.util.AbstractMap, java.util.Map
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    @org.checkerframework.checker.nullness.compatqual.NullableDecl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V put(@org.checkerframework.checker.nullness.compatqual.NullableDecl K r13, @org.checkerframework.checker.nullness.compatqual.NullableDecl V r14) {
        /*
            Method dump skipped, instructions count: 230
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.CompactHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object");
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A08;
        if (collection != null) {
            return collection;
        }
        EY ey = new EY(this);
        this.A08 = ey;
        return ey;
    }

    public CompactHashMap() {
        A02();
    }

    public static int A00(@NullableDecl CompactHashMap compactHashMap, Object obj) {
        int A00 = FW.A00(AnonymousClass00.A01(obj));
        int i = compactHashMap.A04[(r1.length - 1) & A00];
        while (i != -1) {
            long j = compactHashMap.A05[i];
            if (((int) (j >>> 32)) == A00 && Objects.equal(obj, compactHashMap.A06[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        objectInputStream.defaultReadObject();
        A02();
        int readInt = objectInputStream.readInt();
        while (true) {
            readInt--;
            if (readInt < 0) {
                return;
            } else {
                put(objectInputStream.readObject(), objectInputStream.readObject());
            }
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(this.A02);
        for (int i = 0; i < this.A02; i++) {
            objectOutputStream.writeObject(this.A06[i]);
            objectOutputStream.writeObject(this.A07[i]);
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return A00(this, obj) != -1;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(@NullableDecl Object obj) {
        int A00 = A00(this, obj);
        if (A00 == -1) {
            return null;
        }
        return (V) this.A07[A00];
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    @NullableDecl
    public final V remove(@NullableDecl Object obj) {
        return (V) A01(this, obj, FW.A00(AnonymousClass00.A01(obj)));
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A02;
    }
}
