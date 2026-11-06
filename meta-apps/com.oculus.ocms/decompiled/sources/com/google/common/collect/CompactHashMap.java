package com.google.common.collect;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.common.collect.CompactHashMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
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
import kotlin.AnonymousClass000;
import kotlin.C04530jr;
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
        Preconditions.checkArgument(AnonymousClass000.A1C(i), "Initial capacity must be non-negative");
        Preconditions.checkArgument(f > 0.0f, "Illegal load factor");
        int iA00 = C04530jr.A00(f, i);
        int[] iArr = new int[iA00];
        Arrays.fill(iArr, -1);
        this.A05 = iArr;
        this.A01 = f;
        this.A07 = new Object[i];
        this.A00 = new Object[i];
        long[] jArr = new long[i];
        Arrays.fill(jArr, -1L);
        this.A06 = jArr;
        this.A04 = Math.max(1, (int) (iA00 * f));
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
                if (AnonymousClass000.A04(compactHashMap.A06, i2) != i || !Objects.equal(obj, compactHashMap.A07[i2])) {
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
                        AnonymousClass000.A15(jArr, (int) jArr[i2], i3, jArr[i3]);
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
        long[] jArrCopyOf = Arrays.copyOf(jArr, i);
        if (i > length) {
            Arrays.fill(jArrCopyOf, length, i, -1L);
        }
        this.A06 = jArrCopyOf;
    }

    /* JADX WARN: Incorrect types in method signature: (ITK;TV;I)V */
    public void A0A(Object obj, @NullableDecl Object obj2, @NullableDecl int i, int i2) {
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
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.0k5
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(@NullableDecl Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                CompactHashMap compactHashMap = this.A00;
                int iA01 = CompactHashMap.A01(compactHashMap, entry.getKey());
                return iA01 != -1 && Objects.equal(compactHashMap.A00[iA01], entry.getValue());
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                return new CompactHashMap<K, V>.Itr<Map.Entry<K, V>>() { // from class: X.0SO
                    {
                        super(this.A00);
                    }

                    public final /* bridge */ /* synthetic */ Object A00(int i) {
                        return new C0kB<K, V>(i) { // from class: X.0SM
                            public int A00;

                            @NullableDecl
                            public final K A01;

                            {
                                this.A01 = (K) this.A02.A07[i];
                                this.A00 = i;
                            }

                            private void A00() {
                                int i2 = this.A00;
                                if (i2 != -1) {
                                    CompactHashMap compactHashMap = this.A02;
                                    if (i2 < compactHashMap.size() && Objects.equal(this.A01, compactHashMap.A07[i2])) {
                                        return;
                                    }
                                }
                                this.A00 = CompactHashMap.A01(this.A02, this.A01);
                            }

                            @Override // kotlin.C0kB, java.util.Map.Entry
                            public final K getKey() {
                                return this.A01;
                            }

                            @Override // kotlin.C0kB, java.util.Map.Entry
                            public final V getValue() {
                                A00();
                                int i2 = this.A00;
                                if (i2 == -1) {
                                    return null;
                                }
                                return (V) this.A02.A00[i2];
                            }

                            @Override // kotlin.C0kB, java.util.Map.Entry
                            public final V setValue(V v) {
                                A00();
                                int i2 = this.A00;
                                CompactHashMap compactHashMap = this.A02;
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
                CompactHashMap compactHashMap = this.A00;
                int iA01 = CompactHashMap.A01(compactHashMap, entry.getKey());
                if (iA01 == -1 || !Objects.equal(compactHashMap.A00[iA01], entry.getValue())) {
                    return false;
                }
                CompactHashMap.A02(compactHashMap, compactHashMap.A07[iA01], AnonymousClass000.A04(compactHashMap.A06, iA01));
                return true;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.A03;
            }
        };
        this.A09 = abstractSet;
        return abstractSet;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass000.A1B(this.A03);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        Set<K> set = this.A0A;
        if (set != null) {
            return set;
        }
        AbstractSet<K> abstractSet = new AbstractSet<K>() { // from class: X.0k3
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                return this.A00.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<K> iterator() {
                return new CompactHashMap<K, V>.Itr<K>() { // from class: X.0SP
                    {
                        super(this.A00);
                    }

                    public final K A00(int i) {
                        return (K) this.A00.A07[i];
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(@NullableDecl Object obj) {
                CompactHashMap compactHashMap = this.A00;
                int iA01 = CompactHashMap.A01(compactHashMap, obj);
                if (iA01 == -1) {
                    return false;
                }
                CompactHashMap.A02(compactHashMap, compactHashMap.A07[iA01], AnonymousClass000.A04(compactHashMap.A06, iA01));
                return true;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.A03;
            }
        };
        this.A0A = abstractSet;
        return abstractSet;
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    @NullableDecl
    public final V put(@NullableDecl K k, @NullableDecl V v) {
        long[] jArr = this.A06;
        Object[] objArr = this.A07;
        Object[] objArr2 = this.A00;
        int iA01 = C04530jr.A01(AnonymousClass000.A02(k));
        int[] iArr = this.A05;
        int length = (iArr.length - 1) & iA01;
        int i = this.A03;
        int i2 = iArr[length];
        if (i2 == -1) {
            iArr[length] = i;
        } else {
            while (true) {
                long j = jArr[i2];
                if (((int) (j >>> 32)) == iA01 && Objects.equal(k, objArr[i2])) {
                    V v2 = (V) objArr2[i2];
                    objArr2[i2] = v;
                    A06(i2);
                    return v2;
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
        int length2 = this.A06.length;
        if (i4 > length2) {
            int iMax = Math.max(1, length2 >>> 1) + length2;
            if (iMax < 0) {
                iMax = Integer.MAX_VALUE;
            } else if (iMax != length2) {
            }
            A08(iMax);
        }
        A0A(k, v, i, iA01);
        this.A03 = i4;
        if (i >= this.A04) {
            int length3 = this.A05.length;
            int i5 = length3 << 1;
            if (length3 >= 1073741824) {
                this.A04 = Integer.MAX_VALUE;
            } else {
                int i6 = ((int) (i5 * this.A01)) + 1;
                int[] iArr2 = new int[i5];
                Arrays.fill(iArr2, -1);
                long[] jArr2 = this.A06;
                int i7 = i5 - 1;
                for (int iA03 = 0; iA03 < this.A03; iA03 = AnonymousClass000.A03(iArr2, jArr2, iA03, i7)) {
                }
                this.A04 = i6;
                this.A05 = iArr2;
            }
        }
        this.A02++;
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A08;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>() { // from class: X.0k2
            @Override // java.util.AbstractCollection, java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                return new CompactHashMap<K, V>.Itr<V>() { // from class: X.0SN
                    {
                        super(this.A00);
                    }

                    public final V A00(int i) {
                        return (V) this.A00.A00[i];
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final int size() {
                return this.A00.A03;
            }
        };
        this.A08 = abstractCollection;
        return abstractCollection;
    }

    public static int A01(@NullableDecl CompactHashMap compactHashMap, Object obj) {
        int iA01 = C04530jr.A01(AnonymousClass000.A02(obj));
        int i = compactHashMap.A05[(r1.length - 1) & iA01];
        while (i != -1) {
            long j = compactHashMap.A06[i];
            if (((int) (j >>> 32)) == iA01 && Objects.equal(obj, compactHashMap.A07[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        A09(3, 1.0f);
        int i = objectInputStream.readInt();
        while (true) {
            i--;
            if (i < 0) {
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
                AnonymousClass000.A15(jArr, i, i2, j2);
                return;
            }
            i2 = i3;
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return AnonymousClass000.A1E(A01(this, obj), -1);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(@NullableDecl Object obj) {
        int iA01 = A01(this, obj);
        A06(iA01);
        if (iA01 == -1) {
            return null;
        }
        return (V) this.A00[iA01];
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    @NullableDecl
    public final V remove(@NullableDecl Object obj) {
        return (V) A02(this, obj, C04530jr.A01(AnonymousClass000.A02(obj)));
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A03;
    }

    public CompactHashMap() {
        A09(3, 1.0f);
    }
}
