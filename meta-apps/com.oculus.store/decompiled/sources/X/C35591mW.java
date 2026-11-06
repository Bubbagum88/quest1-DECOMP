package X;

import java.io.InvalidObjectException;
import java.io.NotSerializableException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.AbstractCollection;
import java.util.AbstractSet;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Set;

/* renamed from: X.1mW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35591mW implements Map, Serializable, InterfaceC03720Fv {
    public static final C35591mW A00;
    public C35601mX<K, V> entriesView;
    public int[] hashArray;
    public int hashShift;
    public boolean isReadOnly;
    public K[] keysArray;
    public C35611mY<K> keysView;
    public int length;
    public int maxProbeDistance;
    public int modCount;
    public int[] presenceArray;
    public int size;
    public V[] valuesArray;
    public C35621mZ<V> valuesView;

    static {
        C35591mW c35591mW = new C35591mW(0);
        c35591mW.isReadOnly = true;
        A00 = c35591mW;
    }

    /* JADX WARN: Type inference failed for: r6v0, types: [K[], java.lang.Object[]] */
    public C35591mW(int i) {
        if (i < 0) {
            throw new IllegalArgumentException("capacity must be non-negative.");
        }
        ?? r6 = new Object[i];
        int[] iArr = new int[i];
        int iHighestOneBit = Integer.highestOneBit((i < 1 ? 1 : i) * 3);
        this.keysArray = r6;
        this.valuesArray = null;
        this.presenceArray = iArr;
        this.hashArray = new int[iHighestOneBit];
        this.maxProbeDistance = 2;
        this.length = 0;
        this.hashShift = Integer.numberOfLeadingZeros(iHighestOneBit) + 1;
    }

    public static final int A00(Object obj, C35591mW c35591mW) {
        int iHashCode = ((obj != null ? obj.hashCode() : 0) * (-1640531527)) >>> c35591mW.hashShift;
        int i = c35591mW.maxProbeDistance;
        while (true) {
            int i2 = c35591mW.hashArray[iHashCode];
            if (i2 == 0) {
                break;
            }
            int i3 = i2 - 1;
            if (!C12060fs.areEqual(c35591mW.keysArray[i3], obj)) {
                i--;
                if (i < 0) {
                    break;
                }
                iHashCode = iHashCode == 0 ? c35591mW.hashArray.length - 1 : iHashCode - 1;
            } else {
                return i3;
            }
        }
        return -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v5, types: [K[], java.lang.Object, java.lang.Object[]] */
    private final void A01(int i) {
        V[] vArr;
        K[] kArr = this.keysArray;
        int length = kArr.length;
        int i2 = this.length;
        int i3 = length - i2;
        int size = i2 - size();
        if (i3 < i && i3 + size >= i && size >= length / 4) {
            A04(true);
            return;
        }
        int i4 = i2 + i;
        if (i4 < 0) {
            throw new OutOfMemoryError();
        }
        if (i4 > length) {
            int i5 = length + (length >> 1);
            if (i5 - i4 < 0) {
                i5 = i4;
            }
            if (i5 - 2147483639 > 0) {
                i5 = i4 > 2147483639 ? Integer.MAX_VALUE : 2147483639;
            }
            ?? CopyOf = Arrays.copyOf(kArr, i5);
            C12060fs.A0L(CopyOf);
            this.keysArray = CopyOf;
            V[] vArr2 = this.valuesArray;
            if (vArr2 != 0) {
                Object[] objArrCopyOf = Arrays.copyOf(vArr2, i5);
                C12060fs.A0L(objArrCopyOf);
                vArr = objArrCopyOf;
            } else {
                vArr = 0;
            }
            this.valuesArray = vArr;
            int[] iArrCopyOf = Arrays.copyOf(this.presenceArray, i5);
            C12060fs.A0L(iArrCopyOf);
            this.presenceArray = iArrCopyOf;
            if (i5 < 1) {
                i5 = 1;
            }
            int iHighestOneBit = Integer.highestOneBit(i5 * 3);
            if (iHighestOneBit > this.hashArray.length) {
                A02(iHighestOneBit);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x003c, code lost:
    
        r2[r4] = r6 + 1;
        r7.presenceArray[r6] = r4;
        r6 = r5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A02(int r8) {
        /*
            r7 = this;
            int r0 = r7.modCount
            int r0 = r0 + 1
            r7.modCount = r0
            int r1 = r7.length
            int r0 = r7.size()
            r6 = 0
            if (r1 <= r0) goto L12
            r7.A04(r6)
        L12:
            int[] r0 = new int[r8]
            r7.hashArray = r0
            int r0 = java.lang.Integer.numberOfLeadingZeros(r8)
            int r0 = r0 + 1
            r7.hashShift = r0
        L1e:
            int r0 = r7.length
            if (r6 >= r0) goto L5a
            int r5 = r6 + 1
            K[] r0 = r7.keysArray
            r0 = r0[r6]
            int r4 = X.AnonymousClass002.A0B(r0)
            r0 = -1640531527(0xffffffff9e3779b9, float:-9.713111E-21)
            int r4 = r4 * r0
            int r0 = r7.hashShift
            int r4 = r4 >>> r0
            int r3 = r7.maxProbeDistance
        L35:
            int[] r2 = r7.hashArray
            r0 = r2[r4]
            r1 = 1
            if (r0 != 0) goto L46
            int r0 = r6 + 1
            r2[r4] = r0
            int[] r0 = r7.presenceArray
            r0[r6] = r4
            r6 = r5
            goto L1e
        L46:
            int r3 = r3 + (-1)
            if (r3 >= 0) goto L51
            java.lang.String r0 = "This cannot happen with fixed magic multiplier and grow-only hash array. Have object hashCodes changed?"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r0)
            throw r0
        L51:
            int r0 = r4 + (-1)
            if (r4 != 0) goto L58
            int r4 = r2.length
            int r4 = r4 - r1
            goto L35
        L58:
            r4 = r0
            goto L35
        L5a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35591mW.A02(int):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A03(C35591mW c35591mW, int i) {
        int i2;
        int[] iArr;
        int i3;
        int i4;
        int iA0B;
        int[] iArr2;
        K[] kArr = c35591mW.keysArray;
        C12060fs.A0P(kArr, 0);
        kArr[i] = 0;
        V[] vArr = c35591mW.valuesArray;
        if (vArr != 0) {
            vArr[i] = 0;
        }
        int length = c35591mW.presenceArray[i];
        loop0: while (true) {
            i2 = length;
            int i5 = 0;
            do {
                length = length == 0 ? c35591mW.hashArray.length - 1 : length - 1;
                iArr = c35591mW.hashArray;
                i3 = iArr[length];
                i5++;
                if (i5 > c35591mW.maxProbeDistance || i3 == 0) {
                    break loop0;
                }
                i4 = i3 - 1;
                iA0B = ((AnonymousClass002.A0B(c35591mW.keysArray[i4]) * (-1640531527)) >>> c35591mW.hashShift) - length;
                iArr2 = c35591mW.hashArray;
            } while ((iA0B & (iArr2.length - 1)) < i5);
            iArr2[i2] = i3;
            c35591mW.presenceArray[i4] = i2;
        }
        iArr[i2] = 0;
        c35591mW.presenceArray[i] = -1;
        c35591mW.size = c35591mW.size() - 1;
        c35591mW.modCount++;
    }

    private final void A04(boolean z) {
        int i;
        Object[] objArr = this.valuesArray;
        int i2 = 0;
        int i3 = 0;
        while (true) {
            i = this.length;
            if (i2 >= i) {
                break;
            }
            int[] iArr = this.presenceArray;
            int i4 = iArr[i2];
            if (i4 >= 0) {
                Object[] objArr2 = this.keysArray;
                objArr2[i3] = objArr2[i2];
                if (objArr != null) {
                    objArr[i3] = objArr[i2];
                }
                if (z) {
                    iArr[i3] = i4;
                    this.hashArray[i4] = i3 + 1;
                }
                i3++;
            }
            i2++;
        }
        AbstractC12930hg.A00(this.keysArray, i3, i);
        if (objArr != null) {
            AbstractC12930hg.A00(objArr, i3, this.length);
        }
        this.length = i3;
    }

    private final void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Deserialization is supported via proxy only");
    }

    private final Object writeReplace() throws NotSerializableException {
        if (!this.isReadOnly) {
            throw new NotSerializableException("The map cannot be serialized while it is being built.");
        }
        C35521mP c35521mP = new C35521mP();
        c35521mP.map = this;
        return c35521mP;
    }

    public final int A05(K k) {
        A06();
        while (true) {
            int iHashCode = ((k != 0 ? k.hashCode() : 0) * (-1640531527)) >>> this.hashShift;
            int i = this.maxProbeDistance * 2;
            int length = this.hashArray.length / 2;
            if (i > length) {
                i = length;
            }
            int i2 = 0;
            while (true) {
                int[] iArr = this.hashArray;
                int i3 = iArr[iHashCode];
                if (i3 == 0) {
                    int i4 = this.length;
                    K[] kArr = this.keysArray;
                    if (i4 < kArr.length) {
                        int i5 = i4 + 1;
                        this.length = i5;
                        kArr[i4] = k;
                        this.presenceArray[i4] = iHashCode;
                        iArr[iHashCode] = i5;
                        this.size = size() + 1;
                        this.modCount++;
                        if (i2 > this.maxProbeDistance) {
                            this.maxProbeDistance = i2;
                        }
                        return i4;
                    }
                    A01(1);
                } else {
                    if (C12060fs.areEqual(this.keysArray[i3 - 1], k)) {
                        return -i3;
                    }
                    i2++;
                    if (i2 > i) {
                        A02(this.hashArray.length * 2);
                        break;
                    }
                    iHashCode = iHashCode == 0 ? this.hashArray.length - 1 : iHashCode - 1;
                }
            }
        }
    }

    public final void A06() {
        if (this.isReadOnly) {
            throw new UnsupportedOperationException();
        }
    }

    public final boolean A07(Map.Entry<? extends K, ? extends V> entry) {
        C12060fs.A0P(entry, 0);
        int iA00 = A00(entry.getKey(), this);
        if (iA00 < 0) {
            return false;
        }
        Object[] objArr = this.valuesArray;
        C12060fs.A0O(objArr);
        return C12060fs.areEqual(objArr[iA00], entry.getValue());
    }

    @Override // java.util.Map
    public final void clear() {
        A06();
        int i = this.length;
        int i2 = i - 1;
        if (i2 >= 0) {
            int i3 = 0;
            while (true) {
                int[] iArr = this.presenceArray;
                int i4 = iArr[i3];
                if (i4 >= 0) {
                    this.hashArray[i4] = 0;
                    iArr[i3] = -1;
                }
                if (i3 == i2) {
                    break;
                } else {
                    i3++;
                }
            }
        }
        AbstractC12930hg.A00(this.keysArray, 0, i);
        V[] vArr = this.valuesArray;
        if (vArr != 0) {
            AbstractC12930hg.A00(vArr, 0, this.length);
        }
        this.size = 0;
        this.length = 0;
        this.modCount++;
    }

    @Override // java.util.Map
    public final boolean containsKey(Object obj) {
        return A00(obj, this) >= 0;
    }

    @Override // java.util.Map
    public final boolean containsValue(Object obj) {
        int i = this.length;
        while (true) {
            i--;
            if (i < 0) {
                return false;
            }
            if (this.presenceArray[i] >= 0) {
                Object[] objArr = this.valuesArray;
                C12060fs.A0O(objArr);
                if (C12060fs.areEqual(objArr[i], obj)) {
                    return true;
                }
            }
        }
    }

    @Override // java.util.Map
    public final /* bridge */ Set<Map.Entry<K, V>> entrySet() {
        AbstractSet abstractSet = this.entriesView;
        if (abstractSet != null) {
            return abstractSet;
        }
        C35601mX<K, V> c35601mX = new C35601mX<>(this);
        this.entriesView = c35601mX;
        return c35601mX;
    }

    @Override // java.util.Map
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof Map)) {
            return false;
        }
        Map map = (Map) obj;
        if (size() != map.size()) {
            return false;
        }
        Set setEntrySet = map.entrySet();
        C12060fs.A0P(setEntrySet, 0);
        for (Object obj2 : setEntrySet) {
            if (obj2 == null) {
                return false;
            }
            try {
                if (!A07((Map.Entry) obj2)) {
                    return false;
                }
            } catch (ClassCastException unused) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Map
    public final V get(Object obj) {
        int iA00 = A00(obj, this);
        if (iA00 < 0) {
            return null;
        }
        V[] vArr = this.valuesArray;
        C12060fs.A0O(vArr);
        return vArr[iA00];
    }

    @Override // java.util.Map
    public final int hashCode() {
        C35671me c35671me = new C35671me(this);
        int i = 0;
        while (c35671me.hasNext()) {
            int i2 = c35671me.A00;
            C35591mW<K, V> c35591mW = c35671me.A03;
            if (i2 >= c35591mW.length) {
                throw new NoSuchElementException();
            }
            c35671me.A00 = i2 + 1;
            c35671me.A01 = i2;
            int iHashCode = 0;
            int iA0B = AnonymousClass002.A0B(c35591mW.keysArray[i2]);
            Object[] objArr = c35591mW.valuesArray;
            C12060fs.A0O(objArr);
            Object obj = objArr[c35671me.A01];
            if (obj != null) {
                iHashCode = obj.hashCode();
            }
            c35671me.A01();
            i += iA0B ^ iHashCode;
        }
        return i;
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return size() == 0;
    }

    @Override // java.util.Map
    public final /* bridge */ Set<K> keySet() {
        AbstractSet abstractSet = this.keysView;
        if (abstractSet != null) {
            return abstractSet;
        }
        C35611mY<K> c35611mY = new C35611mY(this);
        this.keysView = c35611mY;
        return c35611mY;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [V[], java.lang.Object[]] */
    @Override // java.util.Map
    public final V put(K k, V v) {
        A06();
        int iA05 = A05(k);
        V[] vArr = this.valuesArray;
        Object[] objArr = vArr;
        if (vArr == 0) {
            ?? r0 = new Object[this.keysArray.length];
            this.valuesArray = r0;
            objArr = r0;
        }
        if (iA05 >= 0) {
            objArr[iA05] = v;
            return null;
        }
        int i = (-iA05) - 1;
        V v2 = objArr[i];
        objArr[i] = v;
        return v2;
    }

    /* JADX WARN: Type inference failed for: r0v9, types: [V[], java.lang.Object[]] */
    @Override // java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        C12060fs.A0P(map, 0);
        A06();
        Set setEntrySet = map.entrySet();
        if (setEntrySet.isEmpty()) {
            return;
        }
        A01(setEntrySet.size());
        Iterator it = setEntrySet.iterator();
        while (it.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(it);
            int iA05 = A05(entryA0x.getKey());
            Object[] objArr = this.valuesArray;
            Object[] objArr2 = objArr;
            if (objArr == null) {
                ?? r0 = new Object[this.keysArray.length];
                this.valuesArray = r0;
                objArr2 = r0;
            }
            if (iA05 < 0) {
                iA05 = (-iA05) - 1;
                if (!C12060fs.areEqual(entryA0x.getValue(), objArr2[iA05])) {
                }
            }
            objArr2[iA05] = entryA0x.getValue();
        }
    }

    @Override // java.util.Map
    public final V remove(Object obj) {
        A06();
        int iA00 = A00(obj, this);
        if (iA00 < 0) {
            return null;
        }
        V[] vArr = this.valuesArray;
        C12060fs.A0O(vArr);
        V v = vArr[iA00];
        A03(this, iA00);
        return v;
    }

    @Override // java.util.Map
    public final /* bridge */ int size() {
        return this.size;
    }

    public final String toString() {
        StringBuilder sbA0m = AnonymousClass000.A0m((size() * 3) + 2);
        sbA0m.append("{");
        C35671me c35671me = new C35671me(this);
        int i = 0;
        while (c35671me.hasNext()) {
            if (i > 0) {
                AnonymousClass000.A1Q(sbA0m);
            }
            int i2 = c35671me.A00;
            C35591mW<K, V> c35591mW = c35671me.A03;
            if (i2 >= c35591mW.length) {
                throw new NoSuchElementException();
            }
            c35671me.A00 = i2 + 1;
            c35671me.A01 = i2;
            Object obj = c35591mW.keysArray[i2];
            if (obj == c35591mW) {
                sbA0m.append("(this Map)");
            } else {
                sbA0m.append(obj);
            }
            sbA0m.append('=');
            Object[] objArr = c35591mW.valuesArray;
            C12060fs.A0O(objArr);
            Object obj2 = objArr[c35671me.A01];
            if (obj2 == c35591mW) {
                sbA0m.append("(this Map)");
            } else {
                sbA0m.append(obj2);
            }
            c35671me.A01();
            i++;
        }
        return AnonymousClass002.A0t(sbA0m);
    }

    @Override // java.util.Map
    public final /* bridge */ Collection<V> values() {
        AbstractCollection abstractCollection = this.valuesView;
        if (abstractCollection != null) {
            return abstractCollection;
        }
        C35621mZ<V> c35621mZ = new C35621mZ(this);
        this.valuesView = c35621mZ;
        return c35621mZ;
    }

    public C35591mW() {
        this(8);
    }
}
