package com.google.common.collect;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.common.collect.CompactHashMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.oculus.qplclient.Utils;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.AbstractSet;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C1Fq;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* loaded from: classes.dex */
public class CompactHashMap<K, V> extends AbstractMap<K, V> implements Serializable {

    @VisibleForTesting
    @MonotonicNonNullDecl
    public transient Object[] A00;
    public transient float A01;
    public transient int A02;
    public transient int A03;
    public transient int A04;

    @MonotonicNonNullDecl
    public transient int[] A05;

    @VisibleForTesting
    @MonotonicNonNullDecl
    public transient long[] A06;

    @VisibleForTesting
    @MonotonicNonNullDecl
    public transient Object[] A07;

    @MonotonicNonNullDecl
    public transient Collection<V> A08;

    @MonotonicNonNullDecl
    public transient Set<Map.Entry<K, V>> A09;

    @MonotonicNonNullDecl
    public transient Set<K> A0A;

    public int A05(int i, int i2) {
        return i - 1;
    }

    public void A06(int i) {
    }

    public void A09(int i, float f) {
        Preconditions.checkArgument(AnonymousClass001.A1Q(i), "Initial capacity must be non-negative");
        Preconditions.checkArgument(f > Utils.MEMORY_PRESSURE_0, "Illegal load factor");
        int max = Math.max(i, 2);
        int highestOneBit = Integer.highestOneBit(max);
        if (max > ((int) (f * highestOneBit)) && (highestOneBit = highestOneBit << 1) <= 0) {
            highestOneBit = 1073741824;
        }
        int[] iArr = new int[highestOneBit];
        Arrays.fill(iArr, -1);
        this.A05 = iArr;
        this.A01 = f;
        this.A07 = new Object[i];
        this.A00 = new Object[i];
        long[] jArr = new long[i];
        Arrays.fill(jArr, -1L);
        this.A06 = jArr;
        this.A04 = Math.max(1, (int) (highestOneBit * f));
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        for (int i = 0; i < this.A03; i++) {
            if (Objects.equal(obj, this.A00[i])) {
                return true;
            }
        }
        return false;
    }

    public CompactHashMap(int i) {
        A09(i, 1.0f);
    }

    @NullableDecl
    public static Object A02(@NullableDecl CompactHashMap compactHashMap, Object obj, int i) {
        int length = (r1.length - 1) & i;
        int i2 = compactHashMap.A05[length];
        if (i2 != -1) {
            int i3 = -1;
            while (true) {
                if (((int) (compactHashMap.A06[i2] >>> 32)) != i || !Objects.equal(obj, compactHashMap.A07[i2])) {
                    int i4 = (int) compactHashMap.A06[i2];
                    if (i4 == -1) {
                        break;
                    }
                    i3 = i2;
                    i2 = i4;
                } else {
                    Object obj2 = compactHashMap.A00[i2];
                    if (i3 == -1) {
                        compactHashMap.A05[length] = (int) compactHashMap.A06[i2];
                    } else {
                        long[] jArr = compactHashMap.A06;
                        AnonymousClass001.A1N(jArr, (int) jArr[i2], i3, jArr[i3]);
                    }
                    compactHashMap.A07(i2);
                    compactHashMap.A03--;
                    compactHashMap.A02++;
                    return obj2;
                }
            }
        }
        return null;
    }

    public int A04(int i) {
        int i2 = i + 1;
        if (i2 >= this.A03) {
            return -1;
        }
        return i2;
    }

    public void A08(int i) {
        this.A07 = Arrays.copyOf(this.A07, i);
        this.A00 = Arrays.copyOf(this.A00, i);
        long[] jArr = this.A06;
        int length = jArr.length;
        long[] copyOf = Arrays.copyOf(jArr, i);
        if (i > length) {
            Arrays.fill(copyOf, length, i, -1L);
        }
        this.A06 = copyOf;
    }

    /* JADX WARN: Incorrect types in method signature: (ITK;TV;I)V */
    public void A0A(int i, @NullableDecl int i2, @NullableDecl Object obj, Object obj2) {
        this.A06[i] = (i2 << 32) | 4294967295L;
        this.A07[i] = obj;
        this.A00[i] = obj2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public void clear() {
        this.A02++;
        Arrays.fill(this.A07, 0, this.A03, (Object) null);
        Arrays.fill(this.A00, 0, this.A03, (Object) null);
        Arrays.fill(this.A05, -1);
        Arrays.fill(this.A06, -1L);
        this.A03 = 0;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        Set<Map.Entry<K, V>> set = this.A09;
        if (set != null) {
            return set;
        }
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.1FJ
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                CompactHashMap.this.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(@NullableDecl Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                CompactHashMap compactHashMap = CompactHashMap.this;
                int A01 = CompactHashMap.A01(compactHashMap, entry.getKey());
                return A01 != -1 && Objects.equal(compactHashMap.A00[A01], entry.getValue());
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                return new CompactHashMap<K, V>.Itr<Map.Entry<K, V>>() { // from class: X.0pO
                    {
                        super(CompactHashMap.this);
                    }

                    public final /* bridge */ /* synthetic */ Object A00(int i) {
                        return new C1F3<K, V>(i) { // from class: X.0pM
                            public int A00;

                            @NullableDecl
                            public final K A01;

                            {
                                this.A01 = (K) CompactHashMap.this.A07[i];
                                this.A00 = i;
                            }

                            private void A00() {
                                int i2 = this.A00;
                                if (i2 != -1) {
                                    CompactHashMap compactHashMap = CompactHashMap.this;
                                    if (i2 < compactHashMap.size() && Objects.equal(this.A01, compactHashMap.A07[i2])) {
                                        return;
                                    }
                                }
                                this.A00 = CompactHashMap.A01(CompactHashMap.this, this.A01);
                            }

                            @Override // kotlin.C1F3, java.util.Map.Entry
                            public final K getKey() {
                                return this.A01;
                            }

                            @Override // kotlin.C1F3, java.util.Map.Entry
                            public final V getValue() {
                                A00();
                                int i2 = this.A00;
                                if (i2 == -1) {
                                    return null;
                                }
                                return (V) CompactHashMap.this.A00[i2];
                            }

                            @Override // kotlin.C1F3, java.util.Map.Entry
                            public final V setValue(V v) {
                                A00();
                                int i2 = this.A00;
                                CompactHashMap compactHashMap = CompactHashMap.this;
                                if (i2 == -1) {
                                    compactHashMap.put(this.A01, v);
                                    return null;
                                }
                                Object[] objArr = compactHashMap.A00;
                                V v2 = (V) objArr[i2];
                                objArr[i2] = v;
                                return v2;
                            }
                        };
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(@NullableDecl Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                CompactHashMap compactHashMap = CompactHashMap.this;
                int A01 = CompactHashMap.A01(compactHashMap, entry.getKey());
                if (A01 == -1 || !Objects.equal(compactHashMap.A00[A01], entry.getValue())) {
                    return false;
                }
                CompactHashMap.A02(compactHashMap, compactHashMap.A07[A01], (int) (compactHashMap.A06[A01] >>> 32));
                return true;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return CompactHashMap.this.A03;
            }
        };
        this.A09 = abstractSet;
        return abstractSet;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass001.A1P(this.A03);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        Set<K> set = this.A0A;
        if (set != null) {
            return set;
        }
        AbstractSet<K> abstractSet = new AbstractSet<K>() { // from class: X.1FL
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                CompactHashMap.this.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                return CompactHashMap.this.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<K> iterator() {
                return new CompactHashMap<K, V>.Itr<K>() { // from class: X.0pP
                    {
                        super(CompactHashMap.this);
                    }

                    public final K A00(int i) {
                        return (K) CompactHashMap.this.A07[i];
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(@NullableDecl Object obj) {
                CompactHashMap compactHashMap = CompactHashMap.this;
                int A01 = CompactHashMap.A01(compactHashMap, obj);
                if (A01 == -1) {
                    return false;
                }
                CompactHashMap.A02(compactHashMap, compactHashMap.A07[A01], (int) (compactHashMap.A06[A01] >>> 32));
                return true;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return CompactHashMap.this.A03;
            }
        };
        this.A0A = abstractSet;
        return abstractSet;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x008d, code lost:
    
        if (r0 != r2) goto L12;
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
            r12 = this;
            long[] r11 = r12.A06
            java.lang.Object[] r10 = r12.A07
            java.lang.Object[] r9 = r12.A00
            int r0 = kotlin.AnonymousClass001.A03(r13)
            int r8 = kotlin.C1Fq.A00(r0)
            int[] r1 = r12.A05
            int r0 = r1.length
            int r0 = r0 + (-1)
            r0 = r0 & r8
            int r7 = r12.A03
            r6 = r1[r0]
            r5 = -1
            if (r6 != r5) goto L90
            r1[r0] = r7
        L1d:
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r7 == r0) goto Lb3
            int r3 = r7 + 1
            long[] r0 = r12.A06
            int r2 = r0.length
            if (r3 <= r2) goto L39
            int r1 = r2 >>> 1
            r0 = 1
            int r0 = java.lang.Math.max(r0, r1)
            int r0 = r0 + r2
            if (r0 >= 0) goto L8d
            r0 = 2147483647(0x7fffffff, float:NaN)
        L36:
            r12.A08(r0)
        L39:
            r12.A0A(r7, r8, r13, r14)
            r12.A03 = r3
            int r0 = r12.A04
            if (r7 < r0) goto L50
            int[] r0 = r12.A05
            int r1 = r0.length
            int r2 = r1 << 1
            r0 = 1073741824(0x40000000, float:2.0)
            if (r1 < r0) goto L58
            r0 = 2147483647(0x7fffffff, float:NaN)
            r12.A04 = r0
        L50:
            int r0 = r12.A02
            int r0 = r0 + 1
            r12.A02 = r0
            r0 = 0
            return r0
        L58:
            float r1 = (float) r2
            float r0 = r12.A01
            float r1 = r1 * r0
            int r0 = (int) r1
            int r8 = r0 + 1
            int[] r7 = new int[r2]
            java.util.Arrays.fill(r7, r5)
            long[] r9 = r12.A06
            int r10 = r2 + (-1)
            r6 = 0
        L69:
            int r0 = r12.A03
            if (r6 >= r0) goto L88
            r0 = r9[r6]
            r3 = 32
            long r0 = r0 >>> r3
            int r2 = (int) r0
            r1 = r2 & r10
            r0 = r7[r1]
            r7[r1] = r6
            long r4 = (long) r2
            long r4 = r4 << r3
            r2 = 4294967295(0xffffffff, double:2.1219957905E-314)
            long r0 = (long) r0
            long r2 = r2 & r0
            long r4 = r4 | r2
            r9[r6] = r4
            int r6 = r6 + 1
            goto L69
        L88:
            r12.A04 = r8
            r12.A05 = r7
            goto L50
        L8d:
            if (r0 == r2) goto L39
            goto L36
        L90:
            r1 = r11[r6]
            r0 = 32
            long r3 = r1 >>> r0
            int r0 = (int) r3
            if (r0 != r8) goto La9
            r0 = r10[r6]
            boolean r0 = com.google.common.base.Objects.equal(r13, r0)
            if (r0 == 0) goto La9
            r0 = r9[r6]
            r9[r6] = r14
            r12.A06(r6)
            return r0
        La9:
            int r0 = (int) r1
            if (r0 != r5) goto Lb1
            kotlin.AnonymousClass001.A1N(r11, r7, r6, r1)
            goto L1d
        Lb1:
            r6 = r0
            goto L90
        Lb3:
            java.lang.String r0 = "Cannot contain more than Integer.MAX_VALUE elements!"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.CompactHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object");
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A08;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>() { // from class: X.1FM
            @Override // java.util.AbstractCollection, java.util.Collection
            public final void clear() {
                CompactHashMap.this.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                return new CompactHashMap<K, V>.Itr<V>() { // from class: X.0pN
                    {
                        super(CompactHashMap.this);
                    }

                    public final V A00(int i) {
                        return (V) CompactHashMap.this.A00[i];
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final int size() {
                return CompactHashMap.this.A03;
            }
        };
        this.A08 = abstractCollection;
        return abstractCollection;
    }

    public static int A01(@NullableDecl CompactHashMap compactHashMap, Object obj) {
        int A00 = C1Fq.A00(AnonymousClass001.A03(obj));
        int i = compactHashMap.A05[(r1.length - 1) & A00];
        while (i != -1) {
            long j = compactHashMap.A06[i];
            if (((int) (j >>> 32)) == A00 && Objects.equal(obj, compactHashMap.A07[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        objectInputStream.defaultReadObject();
        A09(3, 1.0f);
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
        objectOutputStream.writeInt(this.A03);
        for (int i = 0; i < this.A03; i++) {
            objectOutputStream.writeObject(this.A07[i]);
            objectOutputStream.writeObject(this.A00[i]);
        }
    }

    public int A03() {
        return isEmpty() ? -1 : 0;
    }

    public void A07(int i) {
        int size = size() - 1;
        if (i >= size) {
            this.A07[i] = null;
            this.A00[i] = null;
            this.A06[i] = -1;
            return;
        }
        Object[] objArr = this.A07;
        objArr[i] = objArr[size];
        Object[] objArr2 = this.A00;
        objArr2[i] = objArr2[size];
        objArr[size] = null;
        objArr2[size] = null;
        long[] jArr = this.A06;
        long j = jArr[size];
        jArr[i] = j;
        jArr[size] = -1;
        int[] iArr = this.A05;
        int length = ((int) (j >>> 32)) & (iArr.length - 1);
        int i2 = iArr[length];
        if (i2 == size) {
            iArr[length] = i;
            return;
        }
        while (true) {
            long j2 = jArr[i2];
            int i3 = (int) j2;
            if (i3 == size) {
                AnonymousClass001.A1N(jArr, i, i2, j2);
                return;
            }
            i2 = i3;
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return A01(this, obj) != -1;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(@NullableDecl Object obj) {
        int A01 = A01(this, obj);
        A06(A01);
        if (A01 == -1) {
            return null;
        }
        return (V) this.A00[A01];
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    @NullableDecl
    public final V remove(@NullableDecl Object obj) {
        return (V) A02(this, obj, C1Fq.A00(AnonymousClass001.A03(obj)));
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A03;
    }

    public CompactHashMap() {
        A09(3, 1.0f);
    }
}
