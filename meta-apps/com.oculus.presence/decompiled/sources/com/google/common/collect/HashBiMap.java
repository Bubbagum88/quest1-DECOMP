package com.google.common.collect;

import X.AbstractC01970zO;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00440dr;
import X.C01980zP;
import X.InterfaceC01930yk;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.common.base.Strings;
import com.google.common.collect.HashBiMap;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class HashBiMap<K, V> extends AbstractMap<K, V> implements InterfaceC01930yk<K, V>, Serializable {
    public transient int A00;
    public transient int A01;
    public transient int A02;
    public transient int A03;
    public transient InterfaceC01930yk A04;
    public transient Set A05;
    public transient int[] A06;
    public transient int[] A07;
    public transient int[] A08;
    public transient int[] A09;
    public transient int[] A0A;
    public transient int[] A0B;
    public transient Object[] A0C;
    public transient Object[] A0D;
    public transient Set A0E;
    public transient Set A0F;

    public class Inverse<K, V> extends AbstractMap<V, K> implements InterfaceC01930yk<V, K>, Serializable {
        public transient Set A00;
        public final HashBiMap forward;

        @Override // java.util.AbstractMap, java.util.Map
        public final void clear() {
            this.forward.clear();
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final boolean containsKey(Object obj) {
            return this.forward.containsValue(obj);
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final boolean containsValue(Object obj) {
            return this.forward.containsKey(obj);
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final Set entrySet() {
            Set set = this.A00;
            if (set != null) {
                return set;
            }
            final HashBiMap hashBiMap = this.forward;
            AbstractC01970zO<K, V, Map.Entry<V, K>> abstractC01970zO = new AbstractC01970zO<K, V, Map.Entry<V, K>>(hashBiMap) { // from class: X.0dt
                @Override // X.AbstractC01970zO
                public final /* bridge */ /* synthetic */ Object A00(final int i) {
                    final HashBiMap hashBiMap2 = this.A00;
                    return new C0yf(hashBiMap2, i) { // from class: X.0dw
                        public int A00;
                        public final HashBiMap A01;
                        public final Object A02;

                        private void A00() {
                            int i2 = this.A00;
                            if (i2 != -1) {
                                HashBiMap hashBiMap3 = this.A01;
                                if (i2 <= hashBiMap3.A03 && Objects.equal(this.A02, hashBiMap3.A0D[i2])) {
                                    return;
                                }
                            }
                            HashBiMap hashBiMap4 = this.A01;
                            Object obj = this.A02;
                            this.A00 = hashBiMap4.A0B(obj, C01980zP.A01(AnonymousClass001.A06(obj)));
                        }

                        {
                            this.A01 = hashBiMap2;
                            this.A02 = hashBiMap2.A0D[i];
                            this.A00 = i;
                        }

                        @Override // X.C0yf, java.util.Map.Entry
                        public final Object getKey() {
                            return this.A02;
                        }

                        @Override // X.C0yf, java.util.Map.Entry
                        public final Object getValue() {
                            A00();
                            int i2 = this.A00;
                            if (i2 == -1) {
                                return null;
                            }
                            return this.A01.A0C[i2];
                        }

                        @Override // X.C0yf, java.util.Map.Entry
                        public final Object setValue(Object obj) {
                            A00();
                            int i2 = this.A00;
                            HashBiMap hashBiMap3 = this.A01;
                            if (i2 == -1) {
                                return hashBiMap3.A0C(this.A02, obj);
                            }
                            Object obj2 = hashBiMap3.A0C[i2];
                            if (Objects.equal(obj2, obj)) {
                                return obj;
                            }
                            HashBiMap.A08(hashBiMap3, obj, this.A00);
                            return obj2;
                        }
                    };
                }

                @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
                public final boolean contains(Object obj) {
                    if (!(obj instanceof Map.Entry)) {
                        return false;
                    }
                    Map.Entry entry = (Map.Entry) obj;
                    Object key = entry.getKey();
                    Object value = entry.getValue();
                    HashBiMap hashBiMap2 = this.A00;
                    int A0B = hashBiMap2.A0B(key, C01980zP.A01(AnonymousClass001.A06(key)));
                    return A0B != -1 && Objects.equal(hashBiMap2.A0C[A0B], value);
                }

                @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
                public final boolean remove(Object obj) {
                    if (!(obj instanceof Map.Entry)) {
                        return false;
                    }
                    Map.Entry entry = (Map.Entry) obj;
                    Object key = entry.getKey();
                    Object value = entry.getValue();
                    int A01 = C01980zP.A01(AnonymousClass001.A06(key));
                    HashBiMap hashBiMap2 = this.A00;
                    int A0B = hashBiMap2.A0B(key, A01);
                    if (A0B == -1 || !Objects.equal(hashBiMap2.A0C[A0B], value)) {
                        return false;
                    }
                    HashBiMap.A07(hashBiMap2, A0B, C01980zP.A01(AnonymousClass001.A06(hashBiMap2.A0C[A0B])), A01);
                    return true;
                }
            };
            this.A00 = abstractC01970zO;
            return abstractC01970zO;
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final Object get(Object obj) {
            HashBiMap hashBiMap = this.forward;
            int A0B = hashBiMap.A0B(obj, C01980zP.A01(AnonymousClass001.A06(obj)));
            if (A0B == -1) {
                return null;
            }
            return hashBiMap.A0C[A0B];
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final Set keySet() {
            HashBiMap hashBiMap = this.forward;
            Set set = hashBiMap.A05;
            if (set != null) {
                return set;
            }
            C00440dr c00440dr = new C00440dr(hashBiMap);
            hashBiMap.A05 = c00440dr;
            return c00440dr;
        }

        @Override // java.util.AbstractMap, java.util.Map, X.InterfaceC01930yk
        public final Object put(Object obj, Object obj2) {
            return this.forward.A0C(obj, obj2);
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final Object remove(Object obj) {
            HashBiMap hashBiMap = this.forward;
            int A01 = C01980zP.A01(AnonymousClass001.A06(obj));
            int A0B = hashBiMap.A0B(obj, A01);
            if (A0B == -1) {
                return null;
            }
            Object obj2 = hashBiMap.A0C[A0B];
            HashBiMap.A07(hashBiMap, A0B, C01980zP.A01(AnonymousClass001.A06(obj2)), A01);
            return obj2;
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final int size() {
            return this.forward.A03;
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Collection values() {
            return this.forward.keySet();
        }

        public Inverse(HashBiMap hashBiMap) {
            this.forward = hashBiMap;
        }

        private void readObject(ObjectInputStream objectInputStream) {
            objectInputStream.defaultReadObject();
            this.forward.A04 = this;
        }

        @Override // X.InterfaceC01930yk
        public final InterfaceC01930yk A3Y() {
            return this.forward;
        }
    }

    private void A02(int i, int i2) {
        Preconditions.checkArgument(AnonymousClass002.A1S(i, -1));
        int[] iArr = this.A06;
        int length = i2 & (iArr.length - 1);
        int i3 = iArr[length];
        if (i3 == i) {
            int[] iArr2 = this.A08;
            iArr[length] = iArr2[i];
            iArr2[i] = -1;
            return;
        }
        int[] iArr3 = this.A08;
        int i4 = iArr3[i3];
        while (true) {
            int i5 = i3;
            i3 = i4;
            if (i4 == -1) {
                throw AnonymousClass003.A0M(AnonymousClass000.A0j(this.A0C[i], AnonymousClass000.A0o("Expected to find entry with key ")));
            }
            if (i4 == i) {
                iArr3[i5] = iArr3[i];
                iArr3[i] = -1;
                return;
            }
            i4 = iArr3[i4];
        }
    }

    private void A03(int i, int i2) {
        Preconditions.checkArgument(AnonymousClass002.A1S(i, -1));
        int length = i2 & (this.A06.length - 1);
        int[] iArr = this.A07;
        int i3 = iArr[length];
        if (i3 == i) {
            int[] iArr2 = this.A09;
            iArr[length] = iArr2[i];
            iArr2[i] = -1;
            return;
        }
        int[] iArr3 = this.A09;
        int i4 = iArr3[i3];
        while (true) {
            int i5 = i3;
            i3 = i4;
            if (i4 == -1) {
                throw AnonymousClass003.A0M(AnonymousClass000.A0j(this.A0D[i], AnonymousClass000.A0o("Expected to find entry with value ")));
            }
            if (i4 == i) {
                iArr3[i5] = iArr3[i];
                iArr3[i] = -1;
                return;
            }
            i4 = iArr3[i4];
        }
    }

    private void A04(int i, int i2) {
        Preconditions.checkArgument(AnonymousClass002.A1S(i, -1));
        int[] iArr = this.A06;
        int length = i2 & (iArr.length - 1);
        this.A08[i] = iArr[length];
        iArr[length] = i;
    }

    private void A05(int i, int i2) {
        Preconditions.checkArgument(AnonymousClass002.A1S(i, -1));
        int length = i2 & (this.A06.length - 1);
        int[] iArr = this.A09;
        int[] iArr2 = this.A07;
        iArr[i] = iArr2[length];
        iArr2[length] = i;
    }

    private void A06(int i, int i2) {
        if (i == -2) {
            this.A00 = i2;
        } else {
            this.A0A[i] = i2;
        }
        if (i2 == -2) {
            this.A01 = i;
        } else {
            this.A0B[i2] = i;
        }
    }

    public static void A07(HashBiMap hashBiMap, int i, int i2, int i3) {
        int i4;
        int i5;
        Preconditions.checkArgument(AnonymousClass002.A1S(i, -1));
        hashBiMap.A02(i, i2);
        hashBiMap.A03(i, i3);
        int[] iArr = hashBiMap.A0B;
        int i6 = iArr[i];
        int[] iArr2 = hashBiMap.A0A;
        hashBiMap.A06(i6, iArr2[i]);
        int i7 = hashBiMap.A03 - 1;
        if (i7 != i) {
            int i8 = iArr[i7];
            int i9 = iArr2[i7];
            hashBiMap.A06(i8, i);
            hashBiMap.A06(i, i9);
            Object[] objArr = hashBiMap.A0C;
            Object obj = objArr[i7];
            Object[] objArr2 = hashBiMap.A0D;
            Object obj2 = objArr2[i7];
            objArr[i] = obj;
            objArr2[i] = obj2;
            int A01 = C01980zP.A01(AnonymousClass001.A06(obj));
            int[] iArr3 = hashBiMap.A06;
            int length = A01 & (iArr3.length - 1);
            int i10 = iArr3[length];
            if (i10 == i7) {
                iArr3[length] = i;
            } else {
                int[] iArr4 = hashBiMap.A08;
                int i11 = iArr4[i10];
                while (true) {
                    i4 = i10;
                    i10 = i11;
                    if (i11 == i7) {
                        break;
                    } else {
                        i11 = iArr4[i11];
                    }
                }
                iArr4[i4] = i;
            }
            int[] iArr5 = hashBiMap.A08;
            iArr5[i] = iArr5[i7];
            iArr5[i7] = -1;
            int A012 = C01980zP.A01(AnonymousClass001.A06(obj2)) & (hashBiMap.A06.length - 1);
            int[] iArr6 = hashBiMap.A07;
            int i12 = iArr6[A012];
            if (i12 == i7) {
                iArr6[A012] = i;
            } else {
                int[] iArr7 = hashBiMap.A09;
                int i13 = iArr7[i12];
                while (true) {
                    i5 = i12;
                    i12 = i13;
                    if (i13 == i7) {
                        break;
                    } else {
                        i13 = iArr7[i13];
                    }
                }
                iArr7[i5] = i;
            }
            int[] iArr8 = hashBiMap.A09;
            iArr8[i] = iArr8[i7];
            iArr8[i7] = -1;
        }
        Object[] objArr3 = hashBiMap.A0C;
        int i14 = hashBiMap.A03;
        int i15 = i14 - 1;
        objArr3[i15] = null;
        hashBiMap.A0D[i15] = null;
        hashBiMap.A03 = i14 - 1;
        hashBiMap.A02++;
    }

    public static void A08(HashBiMap hashBiMap, Object obj, int i) {
        Preconditions.checkArgument(AnonymousClass002.A1S(i, -1));
        int A0A = hashBiMap.A0A(obj, C01980zP.A01(AnonymousClass001.A06(obj)));
        int i2 = hashBiMap.A01;
        if (A0A != -1) {
            throw AnonymousClass000.A0X(AnonymousClass000.A0m(obj, "Key already present in map: ").toString());
        }
        if (i2 == i) {
            i2 = hashBiMap.A0B[i];
        } else if (i2 == hashBiMap.A03) {
            i2 = -1;
        }
        if (-2 == i) {
            A0A = hashBiMap.A0A[i];
        } else if (-2 != hashBiMap.A03) {
            A0A = -2;
        }
        hashBiMap.A06(hashBiMap.A0B[i], hashBiMap.A0A[i]);
        hashBiMap.A02(i, C01980zP.A01(AnonymousClass001.A06(hashBiMap.A0C[i])));
        hashBiMap.A0C[i] = obj;
        hashBiMap.A04(i, C01980zP.A01(AnonymousClass001.A06(obj)));
        hashBiMap.A06(i2, i);
        hashBiMap.A06(i, A0A);
    }

    public static void A09(HashBiMap hashBiMap, Object obj, int i) {
        Preconditions.checkArgument(AnonymousClass002.A1S(i, -1));
        int A01 = C01980zP.A01(AnonymousClass001.A06(obj));
        if (hashBiMap.A0B(obj, A01) != -1) {
            throw AnonymousClass000.A0X(AnonymousClass000.A0m(obj, "Value already present in map: ").toString());
        }
        hashBiMap.A03(i, C01980zP.A01(AnonymousClass001.A06(hashBiMap.A0D[i])));
        hashBiMap.A0D[i] = obj;
        hashBiMap.A05(i, A01);
    }

    private final void A00() {
        int A00 = C01980zP.A00(1.0d, 16);
        this.A03 = 0;
        this.A0C = new Object[16];
        this.A0D = new Object[16];
        int[] iArr = new int[A00];
        Arrays.fill(iArr, -1);
        this.A06 = iArr;
        int[] iArr2 = new int[A00];
        Arrays.fill(iArr2, -1);
        this.A07 = iArr2;
        int[] iArr3 = new int[16];
        Arrays.fill(iArr3, -1);
        this.A08 = iArr3;
        int[] iArr4 = new int[16];
        Arrays.fill(iArr4, -1);
        this.A09 = iArr4;
        this.A00 = -2;
        this.A01 = -2;
        int[] iArr5 = new int[16];
        Arrays.fill(iArr5, -1);
        this.A0B = iArr5;
        int[] iArr6 = new int[16];
        Arrays.fill(iArr6, -1);
        this.A0A = iArr6;
    }

    private void A01(int i) {
        int length = this.A08.length;
        if (length < i) {
            int A09 = AnonymousClass002.A09(length, i);
            this.A0C = Arrays.copyOf(this.A0C, A09);
            this.A0D = Arrays.copyOf(this.A0D, A09);
            int[] iArr = this.A08;
            int length2 = iArr.length;
            int[] copyOf = Arrays.copyOf(iArr, A09);
            Arrays.fill(copyOf, length2, A09, -1);
            this.A08 = copyOf;
            int[] iArr2 = this.A09;
            int length3 = iArr2.length;
            int[] copyOf2 = Arrays.copyOf(iArr2, A09);
            Arrays.fill(copyOf2, length3, A09, -1);
            this.A09 = copyOf2;
            int[] iArr3 = this.A0B;
            int length4 = iArr3.length;
            int[] copyOf3 = Arrays.copyOf(iArr3, A09);
            Arrays.fill(copyOf3, length4, A09, -1);
            this.A0B = copyOf3;
            int[] iArr4 = this.A0A;
            int length5 = iArr4.length;
            int[] copyOf4 = Arrays.copyOf(iArr4, A09);
            Arrays.fill(copyOf4, length5, A09, -1);
            this.A0A = copyOf4;
        }
        if (this.A06.length < i) {
            int A00 = C01980zP.A00(1.0d, i);
            int[] iArr5 = new int[A00];
            Arrays.fill(iArr5, -1);
            this.A06 = iArr5;
            int[] iArr6 = new int[A00];
            Arrays.fill(iArr6, -1);
            this.A07 = iArr6;
            for (int i2 = 0; i2 < this.A03; i2++) {
                int A01 = C01980zP.A01(AnonymousClass001.A06(this.A0C[i2]));
                int[] iArr7 = this.A06;
                int length6 = A01 & (iArr7.length - 1);
                this.A08[i2] = iArr7[length6];
                iArr7[length6] = i2;
                int A012 = C01980zP.A01(AnonymousClass001.A06(this.A0D[i2])) & (this.A06.length - 1);
                int[] iArr8 = this.A09;
                int[] iArr9 = this.A07;
                iArr8[i2] = iArr9[A012];
                iArr9[A012] = i2;
            }
        }
    }

    public final int A0A(Object obj, int i) {
        int[] iArr = this.A06;
        int[] iArr2 = this.A08;
        Object[] objArr = this.A0C;
        for (int i2 = iArr[i & (iArr.length - 1)]; i2 != -1; i2 = iArr2[i2]) {
            if (Objects.equal(objArr[i2], obj)) {
                return i2;
            }
        }
        return -1;
    }

    public final int A0B(Object obj, int i) {
        int[] iArr = this.A07;
        int[] iArr2 = this.A09;
        Object[] objArr = this.A0D;
        for (int i2 = iArr[i & (this.A06.length - 1)]; i2 != -1; i2 = iArr2[i2]) {
            if (Objects.equal(objArr[i2], obj)) {
                return i2;
            }
        }
        return -1;
    }

    @Override // X.InterfaceC01930yk
    public final InterfaceC01930yk A3Y() {
        InterfaceC01930yk interfaceC01930yk = this.A04;
        if (interfaceC01930yk != null) {
            return interfaceC01930yk;
        }
        Inverse inverse = new Inverse(this);
        this.A04 = inverse;
        return inverse;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        Arrays.fill(this.A0C, 0, this.A03, (Object) null);
        Arrays.fill(this.A0D, 0, this.A03, (Object) null);
        Arrays.fill(this.A06, -1);
        Arrays.fill(this.A07, -1);
        Arrays.fill(this.A08, 0, this.A03, -1);
        Arrays.fill(this.A09, 0, this.A03, -1);
        Arrays.fill(this.A0B, 0, this.A03, -1);
        Arrays.fill(this.A0A, 0, this.A03, -1);
        this.A03 = 0;
        this.A00 = -2;
        this.A01 = -2;
        this.A02++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set entrySet() {
        Set set = this.A0E;
        if (set != null) {
            return set;
        }
        AbstractC01970zO<K, V, Map.Entry<K, V>> abstractC01970zO = new AbstractC01970zO<K, V, Map.Entry<K, V>>() { // from class: X.0dv
            {
                super(HashBiMap.this);
            }

            @Override // X.AbstractC01970zO
            public final /* bridge */ /* synthetic */ Object A00(final int i) {
                final HashBiMap hashBiMap = HashBiMap.this;
                return new C0yf(i) { // from class: X.0dx
                    public int A00;
                    public final Object A01;

                    {
                        this.A01 = HashBiMap.this.A0C[i];
                        this.A00 = i;
                    }

                    private final void A00() {
                        int i2 = this.A00;
                        if (i2 != -1) {
                            HashBiMap hashBiMap2 = HashBiMap.this;
                            if (i2 <= hashBiMap2.A03 && Objects.equal(hashBiMap2.A0C[i2], this.A01)) {
                                return;
                            }
                        }
                        HashBiMap hashBiMap3 = HashBiMap.this;
                        Object obj = this.A01;
                        this.A00 = hashBiMap3.A0A(obj, C01980zP.A01(AnonymousClass001.A06(obj)));
                    }

                    @Override // X.C0yf, java.util.Map.Entry
                    public final Object getKey() {
                        return this.A01;
                    }

                    @Override // X.C0yf, java.util.Map.Entry
                    public final Object getValue() {
                        A00();
                        int i2 = this.A00;
                        if (i2 == -1) {
                            return null;
                        }
                        return HashBiMap.this.A0D[i2];
                    }

                    @Override // X.C0yf, java.util.Map.Entry
                    public final Object setValue(Object obj) {
                        A00();
                        int i2 = this.A00;
                        HashBiMap hashBiMap2 = HashBiMap.this;
                        if (i2 == -1) {
                            return hashBiMap2.put(this.A01, obj);
                        }
                        Object obj2 = hashBiMap2.A0D[i2];
                        if (Objects.equal(obj2, obj)) {
                            return obj;
                        }
                        HashBiMap.A09(hashBiMap2, obj, this.A00);
                        return obj2;
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                Object key = entry.getKey();
                Object value = entry.getValue();
                HashBiMap hashBiMap = HashBiMap.this;
                int A0A = hashBiMap.A0A(key, C01980zP.A01(AnonymousClass001.A06(key)));
                return A0A != -1 && Objects.equal(value, hashBiMap.A0D[A0A]);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                Object key = entry.getKey();
                Object value = entry.getValue();
                int A01 = C01980zP.A01(AnonymousClass001.A06(key));
                HashBiMap hashBiMap = HashBiMap.this;
                int A0A = hashBiMap.A0A(key, A01);
                if (A0A == -1 || !Objects.equal(value, hashBiMap.A0D[A0A])) {
                    return false;
                }
                HashBiMap.A07(hashBiMap, A0A, A01, C01980zP.A01(AnonymousClass001.A06(hashBiMap.A0D[A0A])));
                return true;
            }
        };
        this.A0E = abstractC01970zO;
        return abstractC01970zO;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set keySet() {
        Set set = this.A0F;
        if (set != null) {
            return set;
        }
        AbstractC01970zO<K, V, K> abstractC01970zO = new AbstractC01970zO<K, V, K>() { // from class: X.0ds
            {
                super(HashBiMap.this);
            }

            @Override // X.AbstractC01970zO
            public final Object A00(int i) {
                return HashBiMap.this.A0C[i];
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                return HashBiMap.this.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                int A01 = C01980zP.A01(AnonymousClass001.A06(obj));
                HashBiMap hashBiMap = HashBiMap.this;
                int A0A = hashBiMap.A0A(obj, A01);
                if (A0A == -1) {
                    return false;
                }
                HashBiMap.A07(hashBiMap, A0A, A01, C01980zP.A01(AnonymousClass001.A06(hashBiMap.A0D[A0A])));
                return true;
            }
        };
        this.A0F = abstractC01970zO;
        return abstractC01970zO;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Collection values() {
        Set set = this.A05;
        if (set != null) {
            return set;
        }
        C00440dr c00440dr = new C00440dr(this);
        this.A05 = c00440dr;
        return c00440dr;
    }

    public HashBiMap() {
        A00();
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        int readInt = objectInputStream.readInt();
        A00();
        for (int i = 0; i < readInt; i++) {
            put(objectInputStream.readObject(), objectInputStream.readObject());
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(size());
        Iterator A12 = AnonymousClass000.A12(this);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            objectOutputStream.writeObject(A17.getKey());
            objectOutputStream.writeObject(A17.getValue());
        }
    }

    public final Object A0C(Object obj, Object obj2) {
        int A01 = C01980zP.A01(AnonymousClass001.A06(obj));
        int A0B = A0B(obj, A01);
        if (A0B != -1) {
            Object obj3 = this.A0C[A0B];
            if (Objects.equal(obj3, obj2)) {
                return obj2;
            }
            A08(this, obj2, A0B);
            return obj3;
        }
        int i = this.A01;
        int A012 = C01980zP.A01(AnonymousClass001.A06(obj2));
        if (!AnonymousClass000.A1V(A0A(obj2, A012), -1)) {
            throw AnonymousClass000.A0X(Strings.lenientFormat("Key already present: %s", obj2));
        }
        A01(this.A03 + 1);
        Object[] objArr = this.A0C;
        int i2 = this.A03;
        objArr[i2] = obj2;
        this.A0D[i2] = obj;
        A04(i2, A012);
        A05(this.A03, A01);
        int i3 = i == -2 ? this.A00 : this.A0A[i];
        int i4 = this.A03;
        A06(i, i4);
        A06(i4, i3);
        this.A03 = i4 + 1;
        this.A02++;
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        return AnonymousClass002.A1S(A0A(obj, C01980zP.A01(AnonymousClass001.A06(obj))), -1);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsValue(Object obj) {
        return AnonymousClass002.A1S(A0B(obj, C01980zP.A01(AnonymousClass001.A06(obj))), -1);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object get(Object obj) {
        int A0A = A0A(obj, C01980zP.A01(AnonymousClass001.A06(obj)));
        if (A0A == -1) {
            return null;
        }
        return this.A0D[A0A];
    }

    @Override // java.util.AbstractMap, java.util.Map, X.InterfaceC01930yk
    public final Object put(Object obj, Object obj2) {
        int A01 = C01980zP.A01(AnonymousClass001.A06(obj));
        int A0A = A0A(obj, A01);
        if (A0A != -1) {
            Object obj3 = this.A0D[A0A];
            if (Objects.equal(obj3, obj2)) {
                return obj2;
            }
            A09(this, obj2, A0A);
            return obj3;
        }
        int A012 = C01980zP.A01(AnonymousClass001.A06(obj2));
        if (!AnonymousClass000.A1V(A0B(obj2, A012), -1)) {
            throw AnonymousClass000.A0X(Strings.lenientFormat("Value already present: %s", obj2));
        }
        A01(this.A03 + 1);
        Object[] objArr = this.A0C;
        int i = this.A03;
        objArr[i] = obj;
        this.A0D[i] = obj2;
        A04(i, A01);
        A05(this.A03, A012);
        int i2 = this.A01;
        int i3 = this.A03;
        A06(i2, i3);
        A06(i3, -2);
        this.A03 = i3 + 1;
        this.A02++;
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object remove(Object obj) {
        int A01 = C01980zP.A01(AnonymousClass001.A06(obj));
        int A0A = A0A(obj, A01);
        if (A0A == -1) {
            return null;
        }
        Object obj2 = this.A0D[A0A];
        A07(this, A0A, A01, C01980zP.A01(AnonymousClass001.A06(obj2)));
        return obj2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A03;
    }
}
