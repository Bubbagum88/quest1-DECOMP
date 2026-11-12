package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.common.base.Strings;
import com.google.common.collect.HashBiMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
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
import kotlin.AbstractC04540js;
import kotlin.AnonymousClass000;
import kotlin.C04530jr;
import kotlin.C0kA;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class HashBiMap<K, V> extends AbstractMap<K, V> implements C0kA<K, V>, Serializable {

    @NullableDecl
    public transient int A00;

    @NullableDecl
    public transient int A01;
    public transient int A02;
    public transient int A03;
    public transient Set<V> A04;
    public transient int[] A05;
    public transient int[] A06;
    public transient int[] A07;
    public transient int[] A08;
    public transient int[] A09;
    public transient int[] A0A;
    public transient K[] A0B;
    public transient V[] A0C;
    public transient Set<Map.Entry<K, V>> A0D;
    public transient Set<K> A0E;

    private void A01(int i, int i2) {
        Preconditions.checkArgument(AnonymousClass000.A1E(i, -1));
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
                throw AnonymousClass000.A0F(AnonymousClass000.A0O(this.A0C[i], AnonymousClass000.A0Y("Expected to find entry with value ")));
            }
            if (i4 == i) {
                iArr3[i5] = iArr3[i];
                iArr3[i] = -1;
                return;
            }
            i4 = iArr3[i4];
        }
    }

    private void A02(int i, int i2) {
        if (i == -2) {
            this.A00 = i2;
        } else {
            this.A09[i] = i2;
        }
        if (i2 == -2) {
            this.A01 = i;
        } else {
            this.A0A[i2] = i;
        }
    }

    public static void A03(HashBiMap hashBiMap, int i, int i2, int i3) {
        int i4;
        Preconditions.checkArgument(AnonymousClass000.A1E(i, -1));
        Preconditions.checkArgument(AnonymousClass000.A1E(i, -1));
        int[] iArr = hashBiMap.A05;
        int length = i2 & (iArr.length - 1);
        int i5 = iArr[length];
        int[] iArr2 = hashBiMap.A07;
        if (i5 == i) {
            iArr[length] = iArr2[i];
        } else {
            int i6 = iArr2[i5];
            while (true) {
                int i7 = i5;
                i5 = i6;
                if (i6 == -1) {
                    throw AnonymousClass000.A0F(AnonymousClass000.A0O(hashBiMap.A0B[i], AnonymousClass000.A0Y("Expected to find entry with key ")));
                }
                if (i6 == i) {
                    iArr2[i7] = iArr2[i];
                    break;
                }
                i6 = iArr2[i6];
            }
        }
        iArr2[i] = -1;
        hashBiMap.A01(i, i3);
        int[] iArr3 = hashBiMap.A0A;
        int i8 = iArr3[i];
        int[] iArr4 = hashBiMap.A09;
        hashBiMap.A02(i8, iArr4[i]);
        int i9 = hashBiMap.A03 - 1;
        if (i9 != i) {
            int i10 = iArr3[i9];
            int i11 = iArr4[i9];
            hashBiMap.A02(i10, i);
            hashBiMap.A02(i, i11);
            K[] kArr = hashBiMap.A0B;
            K k = kArr[i9];
            V[] vArr = hashBiMap.A0C;
            V v = vArr[i9];
            kArr[i] = k;
            vArr[i] = v;
            int iA01 = C04530jr.A01(AnonymousClass000.A02(k));
            int[] iArr5 = hashBiMap.A05;
            int length2 = iA01 & (iArr5.length - 1);
            int i12 = iArr5[length2];
            if (i12 != i9) {
                iArr5 = hashBiMap.A07;
                int i13 = iArr5[i12];
                while (true) {
                    length2 = i12;
                    i12 = i13;
                    if (i13 == i9) {
                        break;
                    } else {
                        i13 = iArr5[i13];
                    }
                }
            }
            iArr5[length2] = i;
            int[] iArr6 = hashBiMap.A07;
            iArr6[i] = iArr6[i9];
            iArr6[i9] = -1;
            int iA012 = C04530jr.A01(AnonymousClass000.A02(v)) & (hashBiMap.A05.length - 1);
            int[] iArr7 = hashBiMap.A06;
            int i14 = iArr7[iA012];
            if (i14 == i9) {
                iArr7[iA012] = i;
            } else {
                int[] iArr8 = hashBiMap.A08;
                int i15 = iArr8[i14];
                while (true) {
                    i4 = i14;
                    i14 = i15;
                    if (i15 == i9) {
                        break;
                    } else {
                        i15 = iArr8[i15];
                    }
                }
                iArr8[i4] = i;
            }
            int[] iArr9 = hashBiMap.A08;
            iArr9[i] = iArr9[i9];
            iArr9[i9] = -1;
        }
        K[] kArr2 = hashBiMap.A0B;
        int i16 = hashBiMap.A03;
        int i17 = i16 - 1;
        kArr2[i17] = null;
        hashBiMap.A0C[i17] = null;
        hashBiMap.A03 = i16 - 1;
        hashBiMap.A02++;
    }

    /* JADX WARN: Incorrect types in method signature: (ITV;Z)V */
    public static void A04(HashBiMap hashBiMap, @NullableDecl Object obj, int i) {
        Preconditions.checkArgument(AnonymousClass000.A1E(i, -1));
        int iA01 = C04530jr.A01(AnonymousClass000.A02(obj));
        if (hashBiMap.A06(obj, iA01) != -1) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Value already present in map: ", obj));
        }
        hashBiMap.A01(i, C04530jr.A01(AnonymousClass000.A02(hashBiMap.A0C[i])));
        ((V[]) hashBiMap.A0C)[i] = obj;
        Preconditions.checkArgument(AnonymousClass000.A1E(i, -1));
        int length = iA01 & (hashBiMap.A05.length - 1);
        int[] iArr = hashBiMap.A08;
        int[] iArr2 = hashBiMap.A06;
        iArr[i] = iArr2[length];
        iArr2[length] = i;
    }

    private final void A00() {
        int iA00 = C04530jr.A00(1.0d, 16);
        this.A03 = 0;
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
        this.A00 = -2;
        this.A01 = -2;
        int[] iArr5 = new int[16];
        Arrays.fill(iArr5, -1);
        this.A0A = iArr5;
        int[] iArr6 = new int[16];
        Arrays.fill(iArr6, -1);
        this.A09 = iArr6;
    }

    public final int A05(@NullableDecl Object obj, int i) {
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

    public final int A06(@NullableDecl Object obj, int i) {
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

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        Arrays.fill(this.A0B, 0, this.A03, (Object) null);
        Arrays.fill(this.A0C, 0, this.A03, (Object) null);
        Arrays.fill(this.A05, -1);
        Arrays.fill(this.A06, -1);
        Arrays.fill(this.A07, 0, this.A03, -1);
        Arrays.fill(this.A08, 0, this.A03, -1);
        Arrays.fill(this.A0A, 0, this.A03, -1);
        Arrays.fill(this.A09, 0, this.A03, -1);
        this.A03 = 0;
        this.A00 = -2;
        this.A01 = -2;
        this.A02++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        Set<Map.Entry<K, V>> set = this.A0D;
        if (set != null) {
            return set;
        }
        AbstractC04540js<K, V, Map.Entry<K, V>> abstractC04540js = new AbstractC04540js<K, V, Map.Entry<K, V>>() { // from class: X.0SB
            {
                super(this.A00);
            }

            @Override // kotlin.AbstractC04540js
            public final /* bridge */ /* synthetic */ Object A00(final int i) {
                final HashBiMap hashBiMap = this.A00;
                return new C0kB<K, V>(i) { // from class: X.0SD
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
                            if (i2 <= hashBiMap2.A03 && Objects.equal(hashBiMap2.A0B[i2], this.A01)) {
                                return;
                            }
                        }
                        HashBiMap hashBiMap3 = this.A02;
                        K k = this.A01;
                        this.A00 = hashBiMap3.A05(k, C04530jr.A01(AnonymousClass000.A02(k)));
                    }

                    @Override // kotlin.C0kB, java.util.Map.Entry
                    public final K getKey() {
                        return this.A01;
                    }

                    @Override // kotlin.C0kB, java.util.Map.Entry
                    @NullableDecl
                    public final V getValue() {
                        A00();
                        int i2 = this.A00;
                        if (i2 == -1) {
                            return null;
                        }
                        return this.A02.A0C[i2];
                    }

                    @Override // kotlin.C0kB, java.util.Map.Entry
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
                        HashBiMap.A04(hashBiMap2, v, this.A00);
                        return v2;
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
                int iA05 = hashBiMap.A05(key, C04530jr.A01(AnonymousClass000.A02(key)));
                return iA05 != -1 && Objects.equal(value, hashBiMap.A0C[iA05]);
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
                int iA01 = C04530jr.A01(AnonymousClass000.A02(key));
                HashBiMap hashBiMap = this.A00;
                int iA05 = hashBiMap.A05(key, iA01);
                if (iA05 == -1 || !Objects.equal(value, hashBiMap.A0C[iA05])) {
                    return false;
                }
                HashBiMap.A03(hashBiMap, iA05, iA01, C04530jr.A01(AnonymousClass000.A02(hashBiMap.A0C[iA05])));
                return true;
            }
        };
        this.A0D = abstractC04540js;
        return abstractC04540js;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        Set<K> set = this.A0E;
        if (set != null) {
            return set;
        }
        AbstractC04540js<K, V, K> abstractC04540js = new AbstractC04540js<K, V, K>() { // from class: X.0S8
            {
                super(this.A00);
            }

            @Override // kotlin.AbstractC04540js
            public final K A00(int i) {
                return this.A00.A0B[i];
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(@NullableDecl Object obj) {
                return this.A00.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(@NullableDecl Object obj) {
                int iA01 = C04530jr.A01(AnonymousClass000.A02(obj));
                HashBiMap hashBiMap = this.A00;
                int iA05 = hashBiMap.A05(obj, iA01);
                if (iA05 == -1) {
                    return false;
                }
                HashBiMap.A03(hashBiMap, iA05, iA01, C04530jr.A01(AnonymousClass000.A02(hashBiMap.A0C[iA05])));
                return true;
            }
        };
        this.A0E = abstractC04540js;
        return abstractC04540js;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Collection values() {
        Set<V> set = this.A04;
        if (set != null) {
            return set;
        }
        AbstractC04540js<K, V, V> abstractC04540js = new AbstractC04540js<K, V, V>() { // from class: X.0S7
            {
                super(this.A00);
            }

            @Override // kotlin.AbstractC04540js
            public final V A00(int i) {
                return this.A00.A0C[i];
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(@NullableDecl Object obj) {
                return this.A00.containsValue(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(@NullableDecl Object obj) {
                int iA01 = C04530jr.A01(AnonymousClass000.A02(obj));
                HashBiMap hashBiMap = this.A00;
                int iA06 = hashBiMap.A06(obj, iA01);
                if (iA06 == -1) {
                    return false;
                }
                HashBiMap.A03(hashBiMap, iA06, C04530jr.A01(AnonymousClass000.A02(hashBiMap.A0B[iA06])), iA01);
                return true;
            }
        };
        this.A04 = abstractC04540js;
        return abstractC04540js;
    }

    public HashBiMap() {
        A00();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        int i = objectInputStream.readInt();
        A00();
        for (int i2 = 0; i2 < i; i2++) {
            put(objectInputStream.readObject(), objectInputStream.readObject());
        }
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(size());
        Iterator itA0g = AnonymousClass000.A0g(this);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            objectOutputStream.writeObject(entryA0h.getKey());
            objectOutputStream.writeObject(entryA0h.getValue());
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return AnonymousClass000.A1E(A05(obj, C04530jr.A01(AnonymousClass000.A02(obj))), -1);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        return AnonymousClass000.A1E(A06(obj, C04530jr.A01(AnonymousClass000.A02(obj))), -1);
    }

    @Override // java.util.AbstractMap, java.util.Map
    @NullableDecl
    public final V get(@NullableDecl Object obj) {
        int iA05 = A05(obj, C04530jr.A01(AnonymousClass000.A02(obj)));
        if (iA05 == -1) {
            return null;
        }
        return this.A0C[iA05];
    }

    @Override // java.util.AbstractMap, java.util.Map, kotlin.C0kA
    @CanIgnoreReturnValue
    public final V put(@NullableDecl K k, @NullableDecl V v) {
        int iA01 = C04530jr.A01(AnonymousClass000.A02(k));
        int iA05 = A05(k, iA01);
        if (iA05 != -1) {
            V v2 = this.A0C[iA05];
            if (Objects.equal(v2, v)) {
                return v;
            }
            A04(this, v, iA05);
            return v2;
        }
        int iA012 = C04530jr.A01(AnonymousClass000.A02(v));
        if (!AnonymousClass000.A1F(A06(v, iA012), -1)) {
            throw AnonymousClass000.A0G(Strings.lenientFormat("Value already present: %s", AnonymousClass000.A1M(v)));
        }
        int i = this.A03 + 1;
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
            int iA002 = C04530jr.A00(1.0d, i);
            int[] iArr5 = new int[iA002];
            Arrays.fill(iArr5, -1);
            this.A05 = iArr5;
            int[] iArr6 = new int[iA002];
            Arrays.fill(iArr6, -1);
            this.A06 = iArr6;
            for (int i2 = 0; i2 < this.A03; i2++) {
                int iA013 = C04530jr.A01(AnonymousClass000.A02(this.A0B[i2]));
                int[] iArr7 = this.A05;
                int length6 = iA013 & (iArr7.length - 1);
                this.A07[i2] = iArr7[length6];
                iArr7[length6] = i2;
                int iA014 = C04530jr.A01(AnonymousClass000.A02(this.A0C[i2])) & (this.A05.length - 1);
                int[] iArr8 = this.A08;
                int[] iArr9 = this.A06;
                iArr8[i2] = iArr9[iA014];
                iArr9[iA014] = i2;
            }
        }
        K[] kArr = this.A0B;
        int i3 = this.A03;
        kArr[i3] = k;
        this.A0C[i3] = v;
        Preconditions.checkArgument(AnonymousClass000.A1E(i3, -1));
        int[] iArr10 = this.A05;
        int length7 = iA01 & (iArr10.length - 1);
        this.A07[i3] = iArr10[length7];
        iArr10[length7] = i3;
        int i4 = this.A03;
        Preconditions.checkArgument(AnonymousClass000.A1E(i4, -1));
        int length8 = iA012 & (this.A05.length - 1);
        int[] iArr11 = this.A08;
        int[] iArr12 = this.A06;
        iArr11[i4] = iArr12[length8];
        iArr12[length8] = i4;
        int i5 = this.A01;
        int i6 = this.A03;
        A02(i5, i6);
        A02(i6, -2);
        this.A03 = i6 + 1;
        this.A02++;
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    @NullableDecl
    public final V remove(@NullableDecl Object obj) {
        int iA01 = C04530jr.A01(AnonymousClass000.A02(obj));
        int iA05 = A05(obj, iA01);
        if (iA05 == -1) {
            return null;
        }
        V v = this.A0C[iA05];
        A03(this, iA05, iA01, C04530jr.A01(AnonymousClass000.A02(v)));
        return v;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A03;
    }
}
