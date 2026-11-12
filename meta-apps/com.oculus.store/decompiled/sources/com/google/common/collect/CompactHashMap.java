package com.google.common.collect;

import X.AbstractC10410d4;
import X.AbstractC13610jA;
import X.AbstractC13840jc;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C13870jf;
import com.google.common.base.Objects;
import com.google.common.collect.CompactHashMap;
import java.io.IOException;
import java.io.InvalidObjectException;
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
    public static final Object A09 = AnonymousClass000.A0b();
    public transient int A00;
    public transient int A01;
    public transient Object A02;
    public transient int[] A03;
    public transient Object[] A04;
    public transient Object[] A05;
    public transient Collection<V> A06;
    public transient Set<Map.Entry<K, V>> A07;
    public transient Set<K> A08;

    public CompactHashMap(int expectedSize) {
        if (!AnonymousClass002.A1J(8)) {
            throw AnonymousClass002.A0f("Expected size must be >= 0");
        }
        AnonymousClass003.A0y(this, 8, 1);
    }

    public static int A00(CompactHashMap compactHashMap, Object obj) {
        if (!AnonymousClass002.A1U(compactHashMap.A02)) {
            int iA00 = AbstractC13610jA.A00(AnonymousClass002.A0A(obj));
            int i = (1 << (compactHashMap.A00 & 31)) - 1;
            Object obj2 = compactHashMap.A02;
            obj2.getClass();
            int iA002 = AbstractC13840jc.A00(obj2, iA00 & i);
            if (iA002 != 0) {
                int i2 = i ^ (-1);
                int i3 = iA00 & i2;
                do {
                    int i4 = iA002 - 1;
                    int[] iArr = compactHashMap.A03;
                    iArr.getClass();
                    int i5 = iArr[i4];
                    if ((i5 & i2) == i3) {
                        Object[] objArr = compactHashMap.A04;
                        objArr.getClass();
                        if (Objects.equal(obj, objArr[i4])) {
                            return i4;
                        }
                    }
                    iA002 = i5 & i;
                } while (iA002 != 0);
            }
        }
        return -1;
    }

    public static Object A01(int buckets) {
        if (buckets < 2 || buckets > 1073741824 || Integer.highestOneBit(buckets) != buckets) {
            throw AbstractC10410d4.A00("must be power of 2 between 2^1 and 2^30: ", buckets);
        }
        return buckets <= 256 ? new byte[buckets] : buckets <= 65536 ? new short[buckets] : new int[buckets];
    }

    public static Object A02(CompactHashMap compactHashMap, Object obj) {
        Object obj2 = compactHashMap.A02;
        if (obj2 != null) {
            int i = (1 << (compactHashMap.A00 & 31)) - 1;
            int[] iArr = compactHashMap.A03;
            iArr.getClass();
            Object[] objArr = compactHashMap.A04;
            objArr.getClass();
            int iA00 = AbstractC13610jA.A00(AnonymousClass002.A0A(obj));
            int i2 = iA00 & i;
            int iA002 = AbstractC13840jc.A00(obj2, i2);
            if (iA002 != 0) {
                int i3 = i ^ (-1);
                int i4 = iA00 & i3;
                int i5 = -1;
                while (true) {
                    int i6 = iA002 - 1;
                    int i7 = iArr[i6];
                    if ((i7 & i3) != i4 || !Objects.equal(obj, objArr[i6])) {
                        iA002 = i7 & i;
                        if (iA002 == 0) {
                            break;
                        }
                        i5 = i6;
                    } else {
                        int i8 = i7 & i;
                        if (i5 == -1) {
                            AbstractC13840jc.A01(obj2, i2, i8);
                        } else {
                            iArr[i5] = (iArr[i5] & i3) | (i8 & i);
                        }
                        if (i6 != -1) {
                            Object[] objArr2 = compactHashMap.A05;
                            objArr2.getClass();
                            Object obj3 = objArr2[i6];
                            compactHashMap.A04(i6, i);
                            compactHashMap.A01--;
                            compactHashMap.A00 += 32;
                            return obj3;
                        }
                    }
                }
            }
        }
        return A09;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream stream) throws ClassNotFoundException, IOException {
        stream.defaultReadObject();
        int i = stream.readInt();
        if (i < 0) {
            throw new InvalidObjectException(AbstractC10410d4.A0C("Invalid size: ", i));
        }
        AnonymousClass003.A0y(this, i, 1);
        for (int i2 = 0; i2 < i; i2++) {
            put(stream.readObject(), stream.readObject());
        }
    }

    private void writeObject(ObjectOutputStream stream) throws IOException {
        stream.defaultWriteObject();
        stream.writeInt(size());
        Map<K, V> mapA03 = A03();
        Iterator itA10 = mapA03 != null ? AnonymousClass002.A10(mapA03) : new C13870jf(this);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            stream.writeObject(entryA0x.getKey());
            stream.writeObject(entryA0x.getValue());
        }
    }

    public final Map<K, V> A03() {
        Object obj = this.A02;
        if (obj instanceof Map) {
            return (Map) obj;
        }
        return null;
    }

    public final void A04(int dstIndex, int mask) {
        int i;
        int i2;
        Object obj = this.A02;
        obj.getClass();
        int[] iArr = this.A03;
        iArr.getClass();
        Object[] objArr = this.A04;
        objArr.getClass();
        Object[] objArr2 = this.A05;
        objArr2.getClass();
        int size = size();
        int i3 = size - 1;
        if (dstIndex >= i3) {
            objArr[dstIndex] = null;
            objArr2[dstIndex] = null;
            iArr[dstIndex] = 0;
            return;
        }
        Object obj2 = objArr[i3];
        objArr[dstIndex] = obj2;
        objArr2[dstIndex] = objArr2[i3];
        objArr[i3] = null;
        objArr2[i3] = null;
        iArr[dstIndex] = iArr[i3];
        iArr[i3] = 0;
        int iA00 = AbstractC13610jA.A00(AnonymousClass002.A0A(obj2)) & mask;
        int iA002 = AbstractC13840jc.A00(obj, iA00);
        if (iA002 == size) {
            AbstractC13840jc.A01(obj, iA00, dstIndex + 1);
            return;
        }
        do {
            i = iA002 - 1;
            i2 = iArr[i];
            iA002 = i2 & mask;
        } while (iA002 != size);
        iArr[i] = (i2 & (mask ^ (-1))) | ((dstIndex + 1) & mask);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        if (this.A02 != null) {
            this.A00 += 32;
            Map<K, V> mapA03 = A03();
            if (mapA03 != null) {
                AnonymousClass003.A0y(this, size(), 3);
                mapA03.clear();
                this.A02 = null;
            } else {
                Object[] objArr = this.A04;
                objArr.getClass();
                Arrays.fill(objArr, 0, this.A01, (Object) null);
                Object[] objArr2 = this.A05;
                objArr2.getClass();
                Arrays.fill(objArr2, 0, this.A01, (Object) null);
                Object obj = this.A02;
                obj.getClass();
                if (obj instanceof byte[]) {
                    Arrays.fill((byte[]) obj, (byte) 0);
                } else if (obj instanceof short[]) {
                    Arrays.fill((short[]) obj, (short) 0);
                } else {
                    Arrays.fill((int[]) obj, 0);
                }
                int[] iArr = this.A03;
                iArr.getClass();
                Arrays.fill(iArr, 0, this.A01, 0);
            }
            this.A01 = 0;
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object key) {
        Map<K, V> mapA03 = A03();
        return mapA03 != null ? mapA03.containsKey(key) : AnonymousClass002.A1N(A00(this, key), -1);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsValue(Object value) {
        Map<K, V> mapA03 = A03();
        if (mapA03 != null) {
            return mapA03.containsValue(value);
        }
        for (int i = 0; i < this.A01; i++) {
            Object[] objArr = this.A05;
            objArr.getClass();
            if (Objects.equal(value, objArr[i])) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        Set<Map.Entry<K, V>> set = this.A07;
        if (set != null) {
            return set;
        }
        AbstractSet<Map.Entry<K, V>> abstractSet = new AbstractSet<Map.Entry<K, V>>() { // from class: X.0jX
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object o) {
                CompactHashMap compactHashMap = this.A00;
                Map<K, V> mapA03 = compactHashMap.A03();
                if (mapA03 != null) {
                    return mapA03.entrySet().contains(o);
                }
                if (o instanceof Map.Entry) {
                    Map.Entry entry = (Map.Entry) o;
                    int iA00 = CompactHashMap.A00(compactHashMap, entry.getKey());
                    if (iA00 != -1) {
                        Object[] objArr = compactHashMap.A05;
                        objArr.getClass();
                        if (Objects.equal(objArr[iA00], entry.getValue())) {
                            return true;
                        }
                    }
                }
                return false;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                CompactHashMap compactHashMap = this.A00;
                Map<K, V> mapA03 = compactHashMap.A03();
                return mapA03 != null ? AnonymousClass002.A10(mapA03) : new C13870jf(compactHashMap);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object o) {
                CompactHashMap compactHashMap = this.A00;
                Map<K, V> mapA03 = compactHashMap.A03();
                if (mapA03 != null) {
                    return mapA03.entrySet().remove(o);
                }
                if (o instanceof Map.Entry) {
                    Map.Entry entry = (Map.Entry) o;
                    if (compactHashMap.A02 != null) {
                        int i = (1 << (compactHashMap.A00 & 31)) - 1;
                        Object key = entry.getKey();
                        Object value = entry.getValue();
                        Object obj = compactHashMap.A02;
                        obj.getClass();
                        int[] iArr = compactHashMap.A03;
                        iArr.getClass();
                        Object[] objArr = compactHashMap.A04;
                        objArr.getClass();
                        Object[] objArr2 = compactHashMap.A05;
                        objArr2.getClass();
                        int iA00 = AbstractC13610jA.A00(AnonymousClass002.A0A(key));
                        int i2 = iA00 & i;
                        int iA002 = AbstractC13840jc.A00(obj, i2);
                        if (iA002 != 0) {
                            int i3 = i ^ (-1);
                            int i4 = iA00 & i3;
                            int i5 = -1;
                            while (true) {
                                int i6 = iA002 - 1;
                                int i7 = iArr[i6];
                                if ((i7 & i3) != i4 || !Objects.equal(key, objArr[i6]) || !Objects.equal(value, objArr2[i6])) {
                                    iA002 = i7 & i;
                                    if (iA002 == 0) {
                                        break;
                                    }
                                    i5 = i6;
                                } else {
                                    int i8 = i7 & i;
                                    if (i5 == -1) {
                                        AbstractC13840jc.A01(obj, i2, i8);
                                    } else {
                                        iArr[i5] = (iArr[i5] & i3) | (i8 & i);
                                    }
                                    if (i6 != -1) {
                                        compactHashMap.A04(i6, i);
                                        compactHashMap.A01--;
                                        compactHashMap.A00 += 32;
                                        return true;
                                    }
                                }
                            }
                        }
                    }
                }
                return false;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.size();
            }
        };
        this.A07 = abstractSet;
        return abstractSet;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(Object obj) {
        Map<K, V> mapA03 = A03();
        if (mapA03 != null) {
            return mapA03.get(obj);
        }
        int iA00 = A00(this, obj);
        if (iA00 == -1) {
            return null;
        }
        Object[] objArr = this.A05;
        objArr.getClass();
        return (V) objArr[iA00];
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass000.A1U(size());
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        Set<K> set = this.A08;
        if (set != null) {
            return set;
        }
        AbstractSet<K> abstractSet = new AbstractSet<K>() { // from class: X.0ja
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object o) {
                return this.A00.containsKey(o);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<K> iterator() {
                CompactHashMap compactHashMap = this.A00;
                Map mapA03 = compactHashMap.A03();
                return mapA03 != null ? AnonymousClass002.A12(mapA03) : new C13860je(compactHashMap);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object o) {
                CompactHashMap compactHashMap = this.A00;
                Map mapA03 = compactHashMap.A03();
                return mapA03 != null ? mapA03.keySet().remove(o) : AnonymousClass002.A1V(CompactHashMap.A02(compactHashMap, o), CompactHashMap.A09);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.size();
            }
        };
        this.A08 = abstractSet;
        return abstractSet;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0149  */
    @Override // java.util.AbstractMap, java.util.Map
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V put(K r20, V r21) {
        /*
            Method dump skipped, instructions count: 445
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.CompactHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object");
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V remove(Object obj) {
        Map<K, V> mapA03 = A03();
        if (mapA03 != null) {
            return mapA03.remove(obj);
        }
        V v = (V) A02(this, obj);
        if (v == A09) {
            return null;
        }
        return v;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        Map<K, V> mapA03 = A03();
        return mapA03 != null ? mapA03.size() : this.A01;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A06;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>() { // from class: X.0jb
            @Override // java.util.AbstractCollection, java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                CompactHashMap compactHashMap = this.A00;
                Map mapA03 = compactHashMap.A03();
                return mapA03 != null ? AnonymousClass002.A11(mapA03) : new C13850jd(compactHashMap);
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final int size() {
                return this.A00.size();
            }
        };
        this.A06 = abstractCollection;
        return abstractCollection;
    }

    public CompactHashMap() {
        AnonymousClass003.A0y(this, 3, 1);
    }
}
