package com.google.common.collect;

import X.AnonymousClass000;
import X.AnonymousClass060;
import androidx.recyclerview.widget.RecyclerView;
import com.google.common.base.Objects;
import com.google.common.collect.CompactHashMap;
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

/* loaded from: classes.dex */
public class CompactHashMap<K, V> extends AbstractMap<K, V> implements Serializable {
    public transient Object[] A00;
    public transient float A01;
    public transient int A02;
    public transient int A03;
    public transient int A04;
    public transient int[] A05;
    public transient long[] A06;
    public transient Object[] A07;
    public transient Collection A08;
    public transient Set A09;
    public transient Set A0A;

    public int A05(int i, int i2) {
        return i - 1;
    }

    public void A06(int i) {
    }

    public void A09(int i, float f) {
        String str = "Initial capacity must be non-negative";
        if (AnonymousClass000.A0i(i)) {
            str = "Illegal load factor";
            if (f > RecyclerView.DECELERATION_RATE) {
                int A00 = AnonymousClass060.A00(f, i);
                int[] iArr = new int[A00];
                Arrays.fill(iArr, -1);
                this.A05 = iArr;
                this.A01 = f;
                this.A07 = new Object[i];
                this.A00 = new Object[i];
                long[] jArr = new long[i];
                Arrays.fill(jArr, -1L);
                this.A06 = jArr;
                this.A04 = Math.max(1, (int) (A00 * f));
                return;
            }
        }
        throw AnonymousClass000.A09(String.valueOf(str));
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsValue(Object obj) {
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

    public static Object A01(CompactHashMap compactHashMap, Object obj, int i) {
        int length = (r1.length - 1) & i;
        int i2 = compactHashMap.A05[length];
        if (i2 != -1) {
            int i3 = -1;
            while (true) {
                if (AnonymousClass000.A05(compactHashMap.A06, i2) != i || !Objects.equal(obj, compactHashMap.A07[i2])) {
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
                        AnonymousClass000.A0f(jArr, (int) jArr[i2], i3, jArr[i3]);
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

    public void A0A(Object obj, Object obj2, int i, int i2) {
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
    public final Set entrySet() {
        Set set = this.A09;
        if (set != null) {
            return set;
        }
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.07f
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                CompactHashMap.this.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                CompactHashMap compactHashMap = CompactHashMap.this;
                int A00 = CompactHashMap.A00(compactHashMap, entry.getKey());
                return A00 != -1 && Objects.equal(compactHashMap.A00[A00], entry.getValue());
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                final CompactHashMap compactHashMap = CompactHashMap.this;
                return new C07T() { // from class: X.0Cl
                    {
                        super(CompactHashMap.this);
                    }

                    @Override // X.C07T
                    public final /* bridge */ /* synthetic */ Object A00(int i) {
                        return new C07p(i) { // from class: X.0Cj
                            public int A00;
                            public final Object A01;

                            {
                                this.A01 = CompactHashMap.this.A07[i];
                                this.A00 = i;
                            }

                            private void A00() {
                                int i2 = this.A00;
                                if (i2 != -1) {
                                    CompactHashMap compactHashMap2 = CompactHashMap.this;
                                    if (i2 < compactHashMap2.size() && Objects.equal(this.A01, compactHashMap2.A07[i2])) {
                                        return;
                                    }
                                }
                                this.A00 = CompactHashMap.A00(CompactHashMap.this, this.A01);
                            }

                            @Override // X.C07p, java.util.Map.Entry
                            public final Object getKey() {
                                return this.A01;
                            }

                            @Override // X.C07p, java.util.Map.Entry
                            public final Object getValue() {
                                A00();
                                int i2 = this.A00;
                                if (i2 == -1) {
                                    return null;
                                }
                                return CompactHashMap.this.A00[i2];
                            }

                            @Override // X.C07p, java.util.Map.Entry
                            public final Object setValue(Object obj) {
                                A00();
                                int i2 = this.A00;
                                CompactHashMap compactHashMap2 = CompactHashMap.this;
                                if (i2 == -1) {
                                    compactHashMap2.put(this.A01, obj);
                                    return null;
                                }
                                Object[] objArr = compactHashMap2.A00;
                                Object obj2 = objArr[i2];
                                objArr[i2] = obj;
                                return obj2;
                            }
                        };
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                CompactHashMap compactHashMap = CompactHashMap.this;
                int A00 = CompactHashMap.A00(compactHashMap, entry.getKey());
                if (A00 == -1 || !Objects.equal(compactHashMap.A00[A00], entry.getValue())) {
                    return false;
                }
                CompactHashMap.A01(compactHashMap, compactHashMap.A07[A00], AnonymousClass000.A05(compactHashMap.A06, A00));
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
        return AnonymousClass000.A0h(this.A03);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set keySet() {
        Set set = this.A0A;
        if (set != null) {
            return set;
        }
        AbstractSet<K> abstractSet = new AbstractSet<K>() { // from class: X.07S
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                CompactHashMap.this.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                return CompactHashMap.this.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                final CompactHashMap compactHashMap = CompactHashMap.this;
                return new C07T() { // from class: X.0Cm
                    {
                        super(CompactHashMap.this);
                    }

                    @Override // X.C07T
                    public final Object A00(int i) {
                        return CompactHashMap.this.A07[i];
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                CompactHashMap compactHashMap = CompactHashMap.this;
                int A00 = CompactHashMap.A00(compactHashMap, obj);
                if (A00 == -1) {
                    return false;
                }
                CompactHashMap.A01(compactHashMap, compactHashMap.A07[A00], AnonymousClass000.A05(compactHashMap.A06, A00));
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

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0077, code lost:
    
        if (r0 != r2) goto L12;
     */
    @Override // java.util.AbstractMap, java.util.Map
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object put(java.lang.Object r13, java.lang.Object r14) {
        /*
            r12 = this;
            long[] r11 = r12.A06
            java.lang.Object[] r10 = r12.A07
            java.lang.Object[] r9 = r12.A00
            int r0 = X.AnonymousClass000.A02(r13)
            int r8 = X.AnonymousClass060.A01(r0)
            int[] r1 = r12.A05
            int r0 = r1.length
            int r0 = r0 + (-1)
            r0 = r0 & r8
            int r7 = r12.A03
            r6 = r1[r0]
            r5 = -1
            if (r6 != r5) goto L7a
            r1[r0] = r7
        L1d:
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r7 == r0) goto L9c
            int r3 = r7 + 1
            long[] r0 = r12.A06
            int r2 = r0.length
            if (r3 <= r2) goto L39
            int r1 = r2 >>> 1
            r0 = 1
            int r0 = java.lang.Math.max(r0, r1)
            int r0 = r0 + r2
            if (r0 >= 0) goto L77
            r0 = 2147483647(0x7fffffff, float:NaN)
        L36:
            r12.A08(r0)
        L39:
            r12.A0A(r13, r14, r7, r8)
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
            int r6 = r0 + 1
            int[] r4 = new int[r2]
            java.util.Arrays.fill(r4, r5)
            long[] r3 = r12.A06
            int r2 = r2 + (-1)
            r1 = 0
        L69:
            int r0 = r12.A03
            if (r1 >= r0) goto L72
            int r1 = X.AnonymousClass000.A04(r4, r3, r1, r2)
            goto L69
        L72:
            r12.A04 = r6
            r12.A05 = r4
            goto L50
        L77:
            if (r0 == r2) goto L39
            goto L36
        L7a:
            r1 = r11[r6]
            r0 = 32
            long r3 = r1 >>> r0
            int r0 = (int) r3
            if (r0 != r8) goto L93
            r0 = r10[r6]
            boolean r0 = com.google.common.base.Objects.equal(r13, r0)
            if (r0 == 0) goto L93
            r0 = r9[r6]
            r9[r6] = r14
            r12.A06(r6)
            return r0
        L93:
            int r0 = (int) r1
            if (r0 != r5) goto L9a
            X.AnonymousClass000.A0f(r11, r7, r6, r1)
            goto L1d
        L9a:
            r6 = r0
            goto L7a
        L9c:
            java.lang.String r0 = "Cannot contain more than Integer.MAX_VALUE elements!"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.CompactHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object");
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection values() {
        Collection collection = this.A08;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>() { // from class: X.07O
            @Override // java.util.AbstractCollection, java.util.Collection
            public final void clear() {
                CompactHashMap.this.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
            public final Iterator iterator() {
                final CompactHashMap compactHashMap = CompactHashMap.this;
                return new C07T() { // from class: X.0Ck
                    {
                        super(CompactHashMap.this);
                    }

                    @Override // X.C07T
                    public final Object A00(int i) {
                        return CompactHashMap.this.A00[i];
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

    public static int A00(CompactHashMap compactHashMap, Object obj) {
        int A01 = AnonymousClass060.A01(AnonymousClass000.A02(obj));
        int i = compactHashMap.A05[(r1.length - 1) & A01];
        while (i != -1) {
            long j = compactHashMap.A06[i];
            if (((int) (j >>> 32)) == A01 && Objects.equal(obj, compactHashMap.A07[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    private void readObject(ObjectInputStream objectInputStream) {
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

    private void writeObject(ObjectOutputStream objectOutputStream) {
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
                AnonymousClass000.A0f(jArr, i, i2, j2);
                return;
            }
            i2 = i3;
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        return A00(this, obj) != -1;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object get(Object obj) {
        int A00 = A00(this, obj);
        A06(A00);
        if (A00 == -1) {
            return null;
        }
        return this.A00[A00];
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object remove(Object obj) {
        return A01(this, obj, AnonymousClass060.A01(AnonymousClass000.A02(obj)));
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A03;
    }

    public CompactHashMap() {
        A09(3, 1.0f);
    }
}
