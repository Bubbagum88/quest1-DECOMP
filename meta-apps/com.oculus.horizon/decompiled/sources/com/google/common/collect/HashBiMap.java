package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.common.collect.HashBiMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.j2objc.annotations.RetainedWith;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AbstractC04200eI;
import kotlin.AnonymousClass000;
import kotlin.C02150Ms;
import kotlin.C04190eH;
import kotlin.C0f0;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class HashBiMap<K, V> extends AbstractMap<K, V> implements C0f0<K, V>, Serializable {
    public transient int A00;

    @NullableDecl
    public transient int A01;
    public transient int A02;

    @RetainedWith
    @MonotonicNonNullDecl
    public transient C0f0<V, K> A03;
    public transient Set<V> A04;
    public transient int[] A05;
    public transient int[] A06;
    public transient int[] A07;
    public transient int[] A08;
    public transient int[] A09;
    public transient int[] A0A;
    public transient K[] A0B;
    public transient V[] A0C;

    @NullableDecl
    public transient int A0D;
    public transient Set<Map.Entry<K, V>> A0E;
    public transient Set<K> A0F;

    public static class Inverse<K, V> extends AbstractMap<V, K> implements C0f0<V, K>, Serializable {
        public transient Set<Map.Entry<V, K>> A00;
        public final HashBiMap<K, V> forward;

        @Override // kotlin.C0f0
        @CanIgnoreReturnValue
        @NullableDecl
        public final K A2T(@NullableDecl V v, @NullableDecl K k) {
            return this.forward.A0D(v, k, true);
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final void clear() {
            this.forward.clear();
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final boolean containsKey(@NullableDecl Object obj) {
            return this.forward.containsValue(obj);
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final boolean containsValue(@NullableDecl Object obj) {
            return this.forward.containsKey(obj);
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final Set<Map.Entry<V, K>> entrySet() {
            Set<Map.Entry<V, K>> set = this.A00;
            if (set != null) {
                return set;
            }
            final HashBiMap<K, V> hashBiMap = this.forward;
            AbstractC04200eI<K, V, Map.Entry<V, K>> abstractC04200eI = new AbstractC04200eI<K, V, Map.Entry<V, K>>(hashBiMap) { // from class: X.0Mx
                @Override // kotlin.AbstractC04200eI
                public final /* bridge */ /* synthetic */ Object A00(final int i) {
                    final HashBiMap<K, V> hashBiMap2 = this.A00;
                    return new AbstractC04600f6<V, K>(hashBiMap2, i) { // from class: X.0N8
                        public int A00;
                        public final HashBiMap<K, V> A01;
                        public final V A02;

                        private void A00() {
                            int i2 = this.A00;
                            if (i2 != -1) {
                                HashBiMap<K, V> hashBiMap3 = this.A01;
                                if (i2 <= hashBiMap3.A00 && Objects.equal(this.A02, hashBiMap3.A0C[i2])) {
                                    return;
                                }
                            }
                            HashBiMap<K, V> hashBiMap4 = this.A01;
                            V v = this.A02;
                            this.A00 = hashBiMap4.A0C(v, C04190eH.A01(AnonymousClass000.A02(v)));
                        }

                        {
                            this.A01 = hashBiMap2;
                            this.A02 = hashBiMap2.A0C[i];
                            this.A00 = i;
                        }

                        @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
                        public final K getValue() {
                            A00();
                            int i2 = this.A00;
                            if (i2 == -1) {
                                return null;
                            }
                            return this.A01.A0B[i2];
                        }

                        @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
                        public final K setValue(K k) {
                            A00();
                            int i2 = this.A00;
                            HashBiMap<K, V> hashBiMap3 = this.A01;
                            if (i2 == -1) {
                                return hashBiMap3.A0D(this.A02, k, false);
                            }
                            K k2 = hashBiMap3.A0B[i2];
                            if (Objects.equal(k2, k)) {
                                return k;
                            }
                            HashBiMap.A09(hashBiMap3, k, this.A00, false);
                            return k2;
                        }

                        @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
                        public final V getKey() {
                            return this.A02;
                        }
                    };
                }

                @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
                public final boolean contains(@NullableDecl Object obj) {
                    if (!(obj instanceof Map.Entry)) {
                        return false;
                    }
                    Map.Entry entry = (Map.Entry) obj;
                    Object key = entry.getKey();
                    Object value = entry.getValue();
                    HashBiMap<K, V> hashBiMap2 = this.A00;
                    int iA0C = hashBiMap2.A0C(key, C04190eH.A01(AnonymousClass000.A02(key)));
                    return iA0C != -1 && Objects.equal(hashBiMap2.A0B[iA0C], value);
                }

                @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
                public final boolean remove(Object obj) {
                    if (!(obj instanceof Map.Entry)) {
                        return false;
                    }
                    Map.Entry entry = (Map.Entry) obj;
                    Object key = entry.getKey();
                    Object value = entry.getValue();
                    int iA01 = C04190eH.A01(AnonymousClass000.A02(key));
                    HashBiMap<K, V> hashBiMap2 = this.A00;
                    int iA0C = hashBiMap2.A0C(key, iA01);
                    if (iA0C == -1 || !Objects.equal(hashBiMap2.A0B[iA0C], value)) {
                        return false;
                    }
                    hashBiMap2.A0F(iA0C, iA01);
                    return true;
                }
            };
            this.A00 = abstractC04200eI;
            return abstractC04200eI;
        }

        @Override // java.util.AbstractMap, java.util.Map
        @NullableDecl
        public final K get(@NullableDecl Object obj) {
            HashBiMap<K, V> hashBiMap = this.forward;
            int iA0C = hashBiMap.A0C(obj, C04190eH.A01(AnonymousClass000.A02(obj)));
            if (iA0C == -1) {
                return null;
            }
            return hashBiMap.A0B[iA0C];
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final Set<V> keySet() {
            HashBiMap<K, V> hashBiMap = this.forward;
            Set<V> set = hashBiMap.A04;
            if (set != null) {
                return set;
            }
            C02150Ms c02150Ms = new C02150Ms(hashBiMap);
            hashBiMap.A04 = c02150Ms;
            return c02150Ms;
        }

        @Override // java.util.AbstractMap, java.util.Map
        @CanIgnoreReturnValue
        @NullableDecl
        public final K put(@NullableDecl V v, @NullableDecl K k) {
            return this.forward.A0D(v, k, false);
        }

        @Override // java.util.AbstractMap, java.util.Map
        @CanIgnoreReturnValue
        @NullableDecl
        public final K remove(@NullableDecl Object obj) {
            HashBiMap<K, V> hashBiMap = this.forward;
            int iA01 = C04190eH.A01(AnonymousClass000.A02(obj));
            int iA0C = hashBiMap.A0C(obj, iA01);
            if (iA0C == -1) {
                return null;
            }
            K k = hashBiMap.A0B[iA0C];
            hashBiMap.A0F(iA0C, iA01);
            return k;
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final int size() {
            return this.forward.A00;
        }

        @Override // java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Collection values() {
            return this.forward.keySet();
        }

        public Inverse(HashBiMap<K, V> hashBiMap) {
            this.forward = hashBiMap;
        }

        @GwtIncompatible("serialization")
        private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
            objectInputStream.defaultReadObject();
            this.forward.A03 = this;
        }

        @Override // kotlin.C0f0
        public final C0f0<K, V> A4B() {
            return this.forward;
        }
    }

    private void A03(int i, int i2) {
        Preconditions.checkArgument(AnonymousClass000.A1Q(i, -1));
        int[] iArr = this.A05;
        int length = i2 & (iArr.length - 1);
        int i3 = iArr[length];
        if (i3 == i) {
            int[] iArr2 = this.A07;
            iArr[length] = iArr2[i];
            iArr2[i] = -1;
            return;
        }
        int[] iArr3 = this.A07;
        int i4 = iArr3[i3];
        while (true) {
            int i5 = i3;
            i3 = i4;
            if (i4 == -1) {
                throw AnonymousClass000.A0G(AnonymousClass000.A0S(this.A0B[i], AnonymousClass000.A0f("Expected to find entry with key ")));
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
        Preconditions.checkArgument(AnonymousClass000.A1Q(i, -1));
        int length = i2 & (this.A05.length - 1);
        int[] iArr = this.A06;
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
                throw AnonymousClass000.A0G(AnonymousClass000.A0S(this.A0C[i], AnonymousClass000.A0f("Expected to find entry with value ")));
            }
            if (i4 == i) {
                iArr3[i5] = iArr3[i];
                iArr3[i] = -1;
                return;
            }
            i4 = iArr3[i4];
        }
    }

    private void A05(int i, int i2) {
        Preconditions.checkArgument(AnonymousClass000.A1Q(i, -1));
        int[] iArr = this.A05;
        int length = i2 & (iArr.length - 1);
        this.A07[i] = iArr[length];
        iArr[length] = i;
    }

    private void A06(int i, int i2) {
        Preconditions.checkArgument(AnonymousClass000.A1Q(i, -1));
        int length = i2 & (this.A05.length - 1);
        int[] iArr = this.A08;
        int[] iArr2 = this.A06;
        iArr[i] = iArr2[length];
        iArr2[length] = i;
    }

    private void A07(int i, int i2) {
        if (i == -2) {
            this.A01 = i2;
        } else {
            this.A09[i] = i2;
        }
        if (i2 == -2) {
            this.A0D = i;
        } else {
            this.A0A[i2] = i;
        }
    }

    private void A08(int i, int i2, int i3) {
        int i4;
        int i5;
        Preconditions.checkArgument(AnonymousClass000.A1Q(i, -1));
        A03(i, i2);
        A04(i, i3);
        int[] iArr = this.A0A;
        int i6 = iArr[i];
        int[] iArr2 = this.A09;
        A07(i6, iArr2[i]);
        int i7 = this.A00 - 1;
        if (i7 != i) {
            int i8 = iArr[i7];
            int i9 = iArr2[i7];
            A07(i8, i);
            A07(i, i9);
            K[] kArr = this.A0B;
            K k = kArr[i7];
            V[] vArr = this.A0C;
            V v = vArr[i7];
            kArr[i] = k;
            vArr[i] = v;
            int iA01 = C04190eH.A01(AnonymousClass000.A02(k));
            int[] iArr3 = this.A05;
            int length = iA01 & (iArr3.length - 1);
            int i10 = iArr3[length];
            if (i10 == i7) {
                iArr3[length] = i;
            } else {
                int[] iArr4 = this.A07;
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
            int[] iArr5 = this.A07;
            iArr5[i] = iArr5[i7];
            iArr5[i7] = -1;
            int iA012 = C04190eH.A01(AnonymousClass000.A02(v)) & (this.A05.length - 1);
            int[] iArr6 = this.A06;
            int i12 = iArr6[iA012];
            if (i12 == i7) {
                iArr6[iA012] = i;
            } else {
                int[] iArr7 = this.A08;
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
            int[] iArr8 = this.A08;
            iArr8[i] = iArr8[i7];
            iArr8[i7] = -1;
        }
        K[] kArr2 = this.A0B;
        int i14 = this.A00;
        int i15 = i14 - 1;
        kArr2[i15] = null;
        this.A0C[i15] = null;
        this.A00 = i14 - 1;
        this.A02++;
    }

    public static void A09(HashBiMap hashBiMap, @NullableDecl Object obj, int i, boolean z) {
        int i2;
        Preconditions.checkArgument(AnonymousClass000.A1Q(i, -1));
        int iA01 = C04190eH.A01(AnonymousClass000.A02(obj));
        int iA0B = hashBiMap.A0B(obj, iA01);
        int i3 = hashBiMap.A0D;
        if (iA0B == -1) {
            i2 = -2;
        } else {
            if (!z) {
                throw AnonymousClass000.A0H(AnonymousClass000.A0T("Key already present in map: ", obj));
            }
            i3 = hashBiMap.A0A[iA0B];
            i2 = hashBiMap.A09[iA0B];
            hashBiMap.A0E(iA0B, iA01);
            if (i == hashBiMap.A00) {
                i = iA0B;
            }
        }
        if (i3 == i) {
            i3 = hashBiMap.A0A[i];
        } else if (i3 == hashBiMap.A00) {
            i3 = iA0B;
        }
        if (i2 == i) {
            iA0B = hashBiMap.A09[i];
        } else if (i2 != hashBiMap.A00) {
            iA0B = i2;
        }
        hashBiMap.A07(hashBiMap.A0A[i], hashBiMap.A09[i]);
        hashBiMap.A03(i, C04190eH.A01(AnonymousClass000.A02(hashBiMap.A0B[i])));
        ((K[]) hashBiMap.A0B)[i] = obj;
        hashBiMap.A05(i, C04190eH.A01(AnonymousClass000.A02(obj)));
        hashBiMap.A07(i3, i);
        hashBiMap.A07(i, iA0B);
    }

    public static void A0A(HashBiMap hashBiMap, @NullableDecl Object obj, int i, boolean z) {
        Preconditions.checkArgument(AnonymousClass000.A1Q(i, -1));
        int iA01 = C04190eH.A01(AnonymousClass000.A02(obj));
        int iA0C = hashBiMap.A0C(obj, iA01);
        if (iA0C != -1) {
            if (!z) {
                throw AnonymousClass000.A0H(AnonymousClass000.A0T("Value already present in map: ", obj));
            }
            hashBiMap.A0F(iA0C, iA01);
            if (i == hashBiMap.A00) {
                i = iA0C;
            }
        }
        hashBiMap.A04(i, C04190eH.A01(AnonymousClass000.A02(hashBiMap.A0C[i])));
        ((V[]) hashBiMap.A0C)[i] = obj;
        hashBiMap.A06(i, iA01);
    }

    @Override // kotlin.C0f0
    @CanIgnoreReturnValue
    @NullableDecl
    public final V A2T(@NullableDecl K k, @NullableDecl V v) {
        return A00(k, v, true);
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    public final V put(@NullableDecl K k, @NullableDecl V v) {
        return A00(k, v, false);
    }

    private final void A01() {
        int iA00 = C04190eH.A00(1.0d, 16);
        this.A00 = 0;
        this.A0B = (K[]) new Object[16];
        this.A0C = (V[]) new Object[16];
        int[] iArr = new int[iA00];
        Arrays.fill(iArr, -1);
        this.A05 = iArr;
        int[] iArr2 = new int[iA00];
        Arrays.fill(iArr2, -1);
        this.A06 = iArr2;
        int[] iArr3 = new int[16];
        Arrays.fill(iArr3, -1);
        this.A07 = iArr3;
        int[] iArr4 = new int[16];
        Arrays.fill(iArr4, -1);
        this.A08 = iArr4;
        this.A01 = -2;
        this.A0D = -2;
        int[] iArr5 = new int[16];
        Arrays.fill(iArr5, -1);
        this.A0A = iArr5;
        int[] iArr6 = new int[16];
        Arrays.fill(iArr6, -1);
        this.A09 = iArr6;
    }

    private void A02(int i) {
        int length = this.A07.length;
        if (length < i) {
            int iA00 = AnonymousClass000.A00(length, i);
            this.A0B = (K[]) Arrays.copyOf(this.A0B, iA00);
            this.A0C = (V[]) Arrays.copyOf(this.A0C, iA00);
            int[] iArr = this.A07;
            int length2 = iArr.length;
            int[] iArrCopyOf = Arrays.copyOf(iArr, iA00);
            Arrays.fill(iArrCopyOf, length2, iA00, -1);
            this.A07 = iArrCopyOf;
            int[] iArr2 = this.A08;
            int length3 = iArr2.length;
            int[] iArrCopyOf2 = Arrays.copyOf(iArr2, iA00);
            Arrays.fill(iArrCopyOf2, length3, iA00, -1);
            this.A08 = iArrCopyOf2;
            int[] iArr3 = this.A0A;
            int length4 = iArr3.length;
            int[] iArrCopyOf3 = Arrays.copyOf(iArr3, iA00);
            Arrays.fill(iArrCopyOf3, length4, iA00, -1);
            this.A0A = iArrCopyOf3;
            int[] iArr4 = this.A09;
            int length5 = iArr4.length;
            int[] iArrCopyOf4 = Arrays.copyOf(iArr4, iA00);
            Arrays.fill(iArrCopyOf4, length5, iA00, -1);
            this.A09 = iArrCopyOf4;
        }
        if (this.A05.length < i) {
            int iA002 = C04190eH.A00(1.0d, i);
            int[] iArr5 = new int[iA002];
            Arrays.fill(iArr5, -1);
            this.A05 = iArr5;
            int[] iArr6 = new int[iA002];
            Arrays.fill(iArr6, -1);
            this.A06 = iArr6;
            for (int i2 = 0; i2 < this.A00; i2++) {
                int iA01 = C04190eH.A01(AnonymousClass000.A02(this.A0B[i2]));
                int[] iArr7 = this.A05;
                int length6 = iA01 & (iArr7.length - 1);
                this.A07[i2] = iArr7[length6];
                iArr7[length6] = i2;
                int iA012 = C04190eH.A01(AnonymousClass000.A02(this.A0C[i2])) & (this.A05.length - 1);
                int[] iArr8 = this.A08;
                int[] iArr9 = this.A06;
                iArr8[i2] = iArr9[iA012];
                iArr9[iA012] = i2;
            }
        }
    }

    public final int A0B(@NullableDecl Object obj, int i) {
        int[] iArr = this.A05;
        int[] iArr2 = this.A07;
        K[] kArr = this.A0B;
        for (int i2 = iArr[i & (iArr.length - 1)]; i2 != -1; i2 = iArr2[i2]) {
            if (Objects.equal(kArr[i2], obj)) {
                return i2;
            }
        }
        return -1;
    }

    public final int A0C(@NullableDecl Object obj, int i) {
        int[] iArr = this.A06;
        int[] iArr2 = this.A08;
        V[] vArr = this.A0C;
        for (int i2 = iArr[i & (this.A05.length - 1)]; i2 != -1; i2 = iArr2[i2]) {
            if (Objects.equal(vArr[i2], obj)) {
                return i2;
            }
        }
        return -1;
    }

    public final void A0E(int i, int i2) {
        A08(i, i2, C04190eH.A01(AnonymousClass000.A02(this.A0C[i])));
    }

    public final void A0F(int i, int i2) {
        A08(i, C04190eH.A01(AnonymousClass000.A02(this.A0B[i])), i2);
    }

    @Override // kotlin.C0f0
    public final C0f0<V, K> A4B() {
        C0f0<V, K> c0f0 = this.A03;
        if (c0f0 != null) {
            return c0f0;
        }
        Inverse inverse = new Inverse(this);
        this.A03 = inverse;
        return inverse;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        Arrays.fill(this.A0B, 0, this.A00, (Object) null);
        Arrays.fill(this.A0C, 0, this.A00, (Object) null);
        Arrays.fill(this.A05, -1);
        Arrays.fill(this.A06, -1);
        Arrays.fill(this.A07, 0, this.A00, -1);
        Arrays.fill(this.A08, 0, this.A00, -1);
        Arrays.fill(this.A0A, 0, this.A00, -1);
        Arrays.fill(this.A09, 0, this.A00, -1);
        this.A00 = 0;
        this.A01 = -2;
        this.A0D = -2;
        this.A02++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        Set<Map.Entry<K, V>> set = this.A0E;
        if (set != null) {
            return set;
        }
        AbstractC04200eI<K, V, Map.Entry<K, V>> abstractC04200eI = new AbstractC04200eI<K, V, Map.Entry<K, V>>() { // from class: X.0N2
            {
                super(this.A00);
            }

            @Override // kotlin.AbstractC04200eI
            public final /* bridge */ /* synthetic */ Object A00(final int i) {
                final HashBiMap hashBiMap = this.A00;
                return new AbstractC04600f6<K, V>(i) { // from class: X.0NR
                    public int A00;

                    @NullableDecl
                    public final K A01;

                    {
                        this.A01 = this.A02.A0B[i];
                        this.A00 = i;
                    }

                    private final void A00() {
                        int i2 = this.A00;
                        if (i2 != -1) {
                            HashBiMap hashBiMap2 = this.A02;
                            if (i2 <= hashBiMap2.A00 && Objects.equal(hashBiMap2.A0B[i2], this.A01)) {
                                return;
                            }
                        }
                        HashBiMap hashBiMap3 = this.A02;
                        K k = this.A01;
                        this.A00 = hashBiMap3.A0B(k, C04190eH.A01(AnonymousClass000.A02(k)));
                    }

                    @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
                    @NullableDecl
                    public final V getValue() {
                        A00();
                        int i2 = this.A00;
                        if (i2 == -1) {
                            return null;
                        }
                        return this.A02.A0C[i2];
                    }

                    @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
                    public final V setValue(V v) {
                        A00();
                        int i2 = this.A00;
                        HashBiMap hashBiMap2 = this.A02;
                        if (i2 == -1) {
                            return (V) hashBiMap2.put(this.A01, v);
                        }
                        V v2 = hashBiMap2.A0C[i2];
                        if (Objects.equal(v2, v)) {
                            return v;
                        }
                        HashBiMap.A0A(hashBiMap2, v, this.A00, false);
                        return v2;
                    }

                    @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
                    public final K getKey() {
                        return this.A01;
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(@NullableDecl Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                Object key = entry.getKey();
                Object value = entry.getValue();
                HashBiMap hashBiMap = this.A00;
                int iA0B = hashBiMap.A0B(key, C04190eH.A01(AnonymousClass000.A02(key)));
                return iA0B != -1 && Objects.equal(value, hashBiMap.A0C[iA0B]);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            @CanIgnoreReturnValue
            public final boolean remove(@NullableDecl Object obj) {
                if (!(obj instanceof Map.Entry)) {
                    return false;
                }
                Map.Entry entry = (Map.Entry) obj;
                Object key = entry.getKey();
                Object value = entry.getValue();
                int iA01 = C04190eH.A01(AnonymousClass000.A02(key));
                HashBiMap hashBiMap = this.A00;
                int iA0B = hashBiMap.A0B(key, iA01);
                if (iA0B == -1 || !Objects.equal(value, hashBiMap.A0C[iA0B])) {
                    return false;
                }
                hashBiMap.A0E(iA0B, iA01);
                return true;
            }
        };
        this.A0E = abstractC04200eI;
        return abstractC04200eI;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        Set<K> set = this.A0F;
        if (set != null) {
            return set;
        }
        AbstractC04200eI<K, V, K> abstractC04200eI = new AbstractC04200eI<K, V, K>() { // from class: X.0Mt
            {
                super(this.A00);
            }

            @Override // kotlin.AbstractC04200eI
            public final K A00(int i) {
                return this.A00.A0B[i];
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(@NullableDecl Object obj) {
                return this.A00.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(@NullableDecl Object obj) {
                int iA01 = C04190eH.A01(AnonymousClass000.A02(obj));
                HashBiMap hashBiMap = this.A00;
                int iA0B = hashBiMap.A0B(obj, iA01);
                if (iA0B == -1) {
                    return false;
                }
                hashBiMap.A0E(iA0B, iA01);
                return true;
            }
        };
        this.A0F = abstractC04200eI;
        return abstractC04200eI;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Collection values() {
        Set<V> set = this.A04;
        if (set != null) {
            return set;
        }
        C02150Ms c02150Ms = new C02150Ms(this);
        this.A04 = c02150Ms;
        return c02150Ms;
    }

    public HashBiMap() {
        A01();
    }

    @NullableDecl
    private final V A00(@NullableDecl K k, @NullableDecl V v, boolean z) {
        int iA01 = C04190eH.A01(AnonymousClass000.A02(k));
        int iA0B = A0B(k, iA01);
        if (iA0B != -1) {
            V v2 = this.A0C[iA0B];
            if (Objects.equal(v2, v)) {
                return v;
            }
            A0A(this, v, iA0B, z);
            return v2;
        }
        int iA012 = C04190eH.A01(AnonymousClass000.A02(v));
        int iA0C = A0C(v, iA012);
        if (!z) {
            Preconditions.checkArgument(AnonymousClass000.A1R(iA0C, -1), "Value already present: %s", v);
        } else if (iA0C != -1) {
            A0F(iA0C, iA012);
        }
        A02(this.A00 + 1);
        K[] kArr = this.A0B;
        int i = this.A00;
        kArr[i] = k;
        this.A0C[i] = v;
        A05(i, iA01);
        A06(this.A00, iA012);
        int i2 = this.A0D;
        int i3 = this.A00;
        A07(i2, i3);
        A07(i3, -2);
        this.A00 = i3 + 1;
        this.A02++;
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        int i = objectInputStream.readInt();
        A01();
        for (int i2 = 0; i2 < i; i2++) {
            put(objectInputStream.readObject(), objectInputStream.readObject());
        }
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(size());
        Iterator itA0n = AnonymousClass000.A0n(this);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            objectOutputStream.writeObject(entryA0p.getKey());
            objectOutputStream.writeObject(entryA0p.getValue());
        }
    }

    @NullableDecl
    public final K A0D(@NullableDecl V v, @NullableDecl K k, boolean z) {
        int iA01 = C04190eH.A01(AnonymousClass000.A02(v));
        int iA0C = A0C(v, iA01);
        if (iA0C != -1) {
            K k2 = this.A0B[iA0C];
            if (Objects.equal(k2, k)) {
                return k;
            }
            A09(this, k, iA0C, z);
            return k2;
        }
        int i = this.A0D;
        int iA012 = C04190eH.A01(AnonymousClass000.A02(k));
        int iA0B = A0B(k, iA012);
        if (!z) {
            Preconditions.checkArgument(AnonymousClass000.A1R(iA0B, -1), "Key already present: %s", k);
        } else if (iA0B != -1) {
            i = this.A0A[iA0B];
            A0E(iA0B, iA012);
        }
        A02(this.A00 + 1);
        K[] kArr = this.A0B;
        int i2 = this.A00;
        kArr[i2] = k;
        this.A0C[i2] = v;
        A05(i2, iA012);
        A06(this.A00, iA01);
        int i3 = i == -2 ? this.A01 : this.A09[i];
        int i4 = this.A00;
        A07(i, i4);
        A07(i4, i3);
        this.A00 = i4 + 1;
        this.A02++;
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return AnonymousClass000.A1Q(A0B(obj, C04190eH.A01(AnonymousClass000.A02(obj))), -1);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        return AnonymousClass000.A1Q(A0C(obj, C04190eH.A01(AnonymousClass000.A02(obj))), -1);
    }

    @Override // java.util.AbstractMap, java.util.Map
    @NullableDecl
    public final V get(@NullableDecl Object obj) {
        int iA0B = A0B(obj, C04190eH.A01(AnonymousClass000.A02(obj)));
        if (iA0B == -1) {
            return null;
        }
        return this.A0C[iA0B];
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    @NullableDecl
    public final V remove(@NullableDecl Object obj) {
        int iA01 = C04190eH.A01(AnonymousClass000.A02(obj));
        int iA0B = A0B(obj, iA01);
        if (iA0B == -1) {
            return null;
        }
        V v = this.A0C[iA0B];
        A0E(iA0B, iA01);
        return v;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A00;
    }
}
