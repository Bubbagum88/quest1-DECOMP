package com.google.common.collect;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Objects;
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
import kotlin.C04190eH;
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

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        for (int i = 0; i < this.A02; i++) {
            if (Objects.equal(obj, this.A07[i])) {
                return true;
            }
        }
        return false;
    }

    public CompactHashMap(int i) {
        A02(12);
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
                        AnonymousClass000.A1D(jArr, (int) jArr[i2], i3, jArr[i3]);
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
                            AnonymousClass000.A1D(jArr, i2, i5, j);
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

    private final void A02(int i) {
        int iA00 = C04190eH.A00(1.0f, i);
        int[] iArr = new int[iA00];
        Arrays.fill(iArr, -1);
        this.A04 = iArr;
        this.A00 = 1.0f;
        this.A06 = new Object[i];
        this.A07 = new Object[i];
        long[] jArr = new long[i];
        Arrays.fill(jArr, -1L);
        this.A05 = jArr;
        this.A03 = Math.max(1, (int) (iA00 * 1.0f));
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
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.0eq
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
                int iA00 = CompactHashMap.A00(compactHashMap, entry.getKey());
                return iA00 != -1 && Objects.equal(compactHashMap.A07[iA00], entry.getValue());
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                return new CompactHashMap<K, V>.Itr<Map.Entry<K, V>>() { // from class: X.0Nd
                    {
                        super(this.A00);
                    }

                    public final /* bridge */ /* synthetic */ Object A00(int i) {
                        return new AbstractC04600f6<K, V>(i) { // from class: X.0NW
                            public int A00;

                            @NullableDecl
                            public final K A01;

                            {
                                this.A01 = (K) this.A02.A06[i];
                                this.A00 = i;
                            }

                            private void A00() {
                                int i2 = this.A00;
                                if (i2 != -1) {
                                    CompactHashMap compactHashMap = this.A02;
                                    if (i2 < compactHashMap.size() && Objects.equal(this.A01, compactHashMap.A06[i2])) {
                                        return;
                                    }
                                }
                                this.A00 = CompactHashMap.A00(this.A02, this.A01);
                            }

                            @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
                            public final V getValue() {
                                A00();
                                int i2 = this.A00;
                                if (i2 == -1) {
                                    return null;
                                }
                                return (V) this.A02.A07[i2];
                            }

                            @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
                            public final V setValue(V v) {
                                A00();
                                int i2 = this.A00;
                                CompactHashMap compactHashMap = this.A02;
                                if (i2 == -1) {
                                    compactHashMap.put(this.A01, v);
                                    return null;
                                }
                                Object[] objArr = compactHashMap.A07;
                                V v2 = (V) objArr[i2];
                                objArr[i2] = v;
                                return v2;
                            }

                            @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
                            public final K getKey() {
                                return this.A01;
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
                int iA00 = CompactHashMap.A00(compactHashMap, entry.getKey());
                if (iA00 == -1 || !Objects.equal(compactHashMap.A07[iA00], entry.getValue())) {
                    return false;
                }
                CompactHashMap.A01(compactHashMap, compactHashMap.A06[iA00], (int) (compactHashMap.A05[iA00] >>> 32));
                return true;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.A02;
            }
        };
        this.A09 = abstractSet;
        return abstractSet;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass000.A1N(this.A02);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        Set<K> set = this.A0A;
        if (set != null) {
            return set;
        }
        AbstractSet<K> abstractSet = new AbstractSet<K>() { // from class: X.0eo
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
                return new CompactHashMap<K, V>.Itr<K>() { // from class: X.0Ne
                    {
                        super(this.A00);
                    }

                    public final K A00(int i) {
                        return (K) this.A00.A06[i];
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(@NullableDecl Object obj) {
                CompactHashMap compactHashMap = this.A00;
                int iA00 = CompactHashMap.A00(compactHashMap, obj);
                if (iA00 == -1) {
                    return false;
                }
                CompactHashMap.A01(compactHashMap, compactHashMap.A06[iA00], (int) (compactHashMap.A05[iA00] >>> 32));
                return true;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.A02;
            }
        };
        this.A0A = abstractSet;
        return abstractSet;
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    @NullableDecl
    public final V put(@NullableDecl K k, @NullableDecl V v) {
        long[] jArr = this.A05;
        Object[] objArr = this.A06;
        Object[] objArr2 = this.A07;
        int iA01 = C04190eH.A01(AnonymousClass000.A02(k));
        int[] iArr = this.A04;
        int length = (iArr.length - 1) & iA01;
        int i = this.A02;
        int i2 = iArr[length];
        if (i2 == -1) {
            iArr[length] = i;
        } else {
            while (true) {
                long j = jArr[i2];
                if (((int) (j >>> 32)) == iA01 && Objects.equal(k, objArr[i2])) {
                    V v2 = (V) objArr2[i2];
                    objArr2[i2] = v;
                    return v2;
                }
                int i3 = (int) j;
                if (i3 == -1) {
                    AnonymousClass000.A1D(jArr, i, i2, j);
                    break;
                }
                i2 = i3;
            }
        }
        if (i == Integer.MAX_VALUE) {
            throw AnonymousClass000.A0J("Cannot contain more than Integer.MAX_VALUE elements!");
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
            this.A07 = Arrays.copyOf(this.A07, iMax);
            long[] jArr2 = this.A05;
            int length3 = jArr2.length;
            jArrCopyOf = Arrays.copyOf(jArr2, iMax);
            if (iMax > length3) {
                Arrays.fill(jArrCopyOf, length3, iMax, -1L);
            }
            this.A05 = jArrCopyOf;
        }
        jArrCopyOf[i] = (iA01 << 32) | 4294967295L;
        this.A06[i] = k;
        this.A07[i] = v;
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
                for (int iA04 = 0; iA04 < this.A02; iA04 = AnonymousClass000.A04(iArr2, jArr3, iA04, i7)) {
                }
                this.A03 = i6;
                this.A04 = iArr2;
            }
        }
        this.A01++;
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A08;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>() { // from class: X.0en
            @Override // java.util.AbstractCollection, java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                return new CompactHashMap<K, V>.Itr<V>() { // from class: X.0Na
                    {
                        super(this.A00);
                    }

                    public final V A00(int i) {
                        return (V) this.A00.A07[i];
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final int size() {
                return this.A00.A02;
            }
        };
        this.A08 = abstractCollection;
        return abstractCollection;
    }

    public static int A00(@NullableDecl CompactHashMap compactHashMap, Object obj) {
        int iA01 = C04190eH.A01(AnonymousClass000.A02(obj));
        int i = compactHashMap.A04[(r1.length - 1) & iA01];
        while (i != -1) {
            long j = compactHashMap.A05[i];
            if (((int) (j >>> 32)) == iA01 && Objects.equal(obj, compactHashMap.A06[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        A02(3);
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
        objectOutputStream.writeInt(this.A02);
        for (int i = 0; i < this.A02; i++) {
            objectOutputStream.writeObject(this.A06[i]);
            objectOutputStream.writeObject(this.A07[i]);
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return AnonymousClass000.A1Q(A00(this, obj), -1);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(@NullableDecl Object obj) {
        int iA00 = A00(this, obj);
        if (iA00 == -1) {
            return null;
        }
        return (V) this.A07[iA00];
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    @NullableDecl
    public final V remove(@NullableDecl Object obj) {
        return (V) A01(this, obj, C04190eH.A01(AnonymousClass000.A02(obj)));
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A02;
    }

    public CompactHashMap() {
        A02(3);
    }
}
