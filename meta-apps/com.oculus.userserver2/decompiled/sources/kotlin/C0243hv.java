package kotlin;

import java.io.ObjectStreamException;
import java.io.Serializable;
import java.util.AbstractMap;
import java.util.Comparator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.hv, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0243hv<K, V> extends AbstractMap<K, V> implements Serializable {
    public static final Comparator<Comparable> A00 = new jl();
    public Comparator<? super K> comparator;

    /* JADX WARN: Incorrect inner types in field signature: LX/hv<TK;TV;>.EntrySet; */
    public C0246iS entrySet;
    public final C0244hw<K, V> header;

    /* JADX WARN: Incorrect inner types in field signature: LX/hv<TK;TV;>.KeySet; */
    public ik keySet;
    public int modCount;
    public C0244hw<K, V> root;
    public int size;

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        this.root = null;
        this.size = 0;
        this.modCount++;
        C0244hw<K, V> c0244hw = this.header;
        c0244hw.A03 = c0244hw;
        c0244hw.A01 = c0244hw;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        C0244hw c0244hw = null;
        if (obj != null) {
            try {
                c0244hw = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
            if (c0244hw != null) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(Object obj) {
        C0244hw c0244hw = null;
        if (obj != null) {
            try {
                c0244hw = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c0244hw != null) {
            return c0244hw.A06;
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V remove(Object obj) {
        C0244hw<K, V> c0244hw = null;
        if (obj != null) {
            try {
                c0244hw = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c0244hw != null) {
            A05(c0244hw, true);
        }
        if (c0244hw != null) {
            return c0244hw.A06;
        }
        return null;
    }

    public C0243hv() {
        Comparator<Comparable> comparator = A00;
        this.size = 0;
        this.modCount = 0;
        this.header = new C0244hw<>();
        this.comparator = comparator;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0019  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0010  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0018 A[RETURN] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:14:0x001f -> B:6:0x000e). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.C0244hw A00(kotlin.C0243hv r7, java.lang.Object r8, boolean r9) {
        /*
            java.util.Comparator<? super K> r6 = r7.comparator
            X.hw<K, V> r5 = r7.root
            r4 = 0
            if (r5 == 0) goto L2c
            java.util.Comparator<java.lang.Comparable> r0 = kotlin.C0243hv.A00
            if (r6 != r0) goto L24
            r1 = r8
            java.lang.Comparable r1 = (java.lang.Comparable) r1
        Le:
            if (r1 == 0) goto L25
            K r0 = r5.A07
            int r3 = r1.compareTo(r0)
        L16:
            if (r3 != 0) goto L19
            return r5
        L19:
            if (r3 >= 0) goto L21
            X.hw<K, V> r0 = r5.A04
        L1d:
            if (r0 == 0) goto L2d
            r5 = r0
            goto Le
        L21:
            X.hw<K, V> r0 = r5.A05
            goto L1d
        L24:
            r1 = r4
        L25:
            K r0 = r5.A07
            int r3 = r6.compare(r8, r0)
            goto L16
        L2c:
            r3 = 0
        L2d:
            if (r9 == 0) goto L70
            X.hw<K, V> r2 = r7.header
            r1 = 1
            if (r5 != 0) goto L56
            java.util.Comparator<java.lang.Comparable> r0 = kotlin.C0243hv.A00
            if (r6 != r0) goto L4c
            boolean r0 = r8 instanceof java.lang.Comparable
            if (r0 != 0) goto L4c
            java.lang.String r1 = kotlin.AnonymousClass00.A0E(r8)
            java.lang.String r0 = " is not Comparable"
            java.lang.String r1 = kotlin.C0Z.A02(r1, r0)
            java.lang.ClassCastException r0 = new java.lang.ClassCastException
            r0.<init>(r1)
            throw r0
        L4c:
            X.hw<K, V> r0 = r2.A03
            X.hw r4 = new X.hw
            r4.<init>(r5, r2, r0, r8)
            r7.root = r4
            goto L64
        L56:
            X.hw<K, V> r0 = r2.A03
            X.hw r4 = new X.hw
            r4.<init>(r5, r2, r0, r8)
            if (r3 >= 0) goto L71
            r5.A04 = r4
        L61:
            r7.A04(r5, r1)
        L64:
            int r0 = r7.size
            int r0 = r0 + 1
            r7.size = r0
            int r0 = r7.modCount
            int r0 = r0 + 1
            r7.modCount = r0
        L70:
            return r4
        L71:
            r5.A05 = r4
            goto L61
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0243hv.A00(X.hv, java.lang.Object, boolean):X.hw");
    }

    private void A01(C0244hw<K, V> c0244hw) {
        C0244hw<K, V> c0244hw2 = c0244hw.A04;
        C0244hw<K, V> c0244hw3 = c0244hw.A05;
        C0244hw<K, V> c0244hw4 = c0244hw3.A04;
        C0244hw<K, V> c0244hw5 = c0244hw3.A05;
        c0244hw.A05 = c0244hw4;
        if (c0244hw4 != null) {
            c0244hw4.A02 = c0244hw;
        }
        A03(c0244hw, c0244hw3);
        c0244hw3.A04 = c0244hw;
        c0244hw.A02 = c0244hw3;
        int max = Math.max(c0244hw2 != null ? c0244hw2.A00 : 0, c0244hw4 != null ? c0244hw4.A00 : 0) + 1;
        c0244hw.A00 = max;
        c0244hw3.A00 = Math.max(max, c0244hw5 != null ? c0244hw5.A00 : 0) + 1;
    }

    private void A02(C0244hw<K, V> c0244hw) {
        C0244hw<K, V> c0244hw2 = c0244hw.A04;
        C0244hw<K, V> c0244hw3 = c0244hw.A05;
        C0244hw<K, V> c0244hw4 = c0244hw2.A04;
        C0244hw<K, V> c0244hw5 = c0244hw2.A05;
        c0244hw.A04 = c0244hw5;
        if (c0244hw5 != null) {
            c0244hw5.A02 = c0244hw;
        }
        A03(c0244hw, c0244hw2);
        c0244hw2.A05 = c0244hw;
        c0244hw.A02 = c0244hw2;
        int max = Math.max(c0244hw3 != null ? c0244hw3.A00 : 0, c0244hw5 != null ? c0244hw5.A00 : 0) + 1;
        c0244hw.A00 = max;
        c0244hw2.A00 = Math.max(max, c0244hw4 != null ? c0244hw4.A00 : 0) + 1;
    }

    private void A03(C0244hw<K, V> c0244hw, C0244hw<K, V> c0244hw2) {
        C0244hw<K, V> c0244hw3 = c0244hw.A02;
        c0244hw.A02 = null;
        if (c0244hw2 != null) {
            c0244hw2.A02 = c0244hw3;
        }
        if (c0244hw3 == null) {
            this.root = c0244hw2;
        } else if (c0244hw3.A04 == c0244hw) {
            c0244hw3.A04 = c0244hw2;
        } else {
            c0244hw3.A05 = c0244hw2;
        }
    }

    private void A04(C0244hw<K, V> c0244hw, boolean z) {
        while (c0244hw != null) {
            C0244hw<K, V> c0244hw2 = c0244hw.A04;
            C0244hw<K, V> c0244hw3 = c0244hw.A05;
            int i = c0244hw2 != null ? c0244hw2.A00 : 0;
            int i2 = c0244hw3 != null ? c0244hw3.A00 : 0;
            int i3 = i - i2;
            if (i3 == -2) {
                C0244hw<K, V> c0244hw4 = c0244hw3.A04;
                C0244hw<K, V> c0244hw5 = c0244hw3.A05;
                int i4 = (c0244hw4 != null ? c0244hw4.A00 : 0) - (c0244hw5 != null ? c0244hw5.A00 : 0);
                if (i4 != -1 && (i4 != 0 || z)) {
                    A02(c0244hw3);
                }
                A01(c0244hw);
            } else if (i3 == 2) {
                C0244hw<K, V> c0244hw6 = c0244hw2.A04;
                C0244hw<K, V> c0244hw7 = c0244hw2.A05;
                int i5 = (c0244hw6 != null ? c0244hw6.A00 : 0) - (c0244hw7 != null ? c0244hw7.A00 : 0);
                if (i5 != 1 && (i5 != 0 || z)) {
                    A01(c0244hw2);
                }
                A02(c0244hw);
            } else if (i3 == 0) {
                c0244hw.A00 = i + 1;
            } else {
                c0244hw.A00 = Math.max(i, i2) + 1;
                if (!z) {
                    return;
                } else {
                    c0244hw = c0244hw.A02;
                }
            }
            if (z) {
                return;
            } else {
                c0244hw = c0244hw.A02;
            }
        }
    }

    private Object writeReplace() throws ObjectStreamException {
        return new LinkedHashMap(this);
    }

    public final void A05(C0244hw<K, V> c0244hw, boolean z) {
        int i;
        if (z) {
            C0244hw<K, V> c0244hw2 = c0244hw.A03;
            c0244hw2.A01 = c0244hw.A01;
            c0244hw.A01.A03 = c0244hw2;
        }
        C0244hw<K, V> c0244hw3 = c0244hw.A04;
        C0244hw<K, V> c0244hw4 = c0244hw.A05;
        C0244hw<K, V> c0244hw5 = c0244hw.A02;
        int i2 = 0;
        if (c0244hw3 != null) {
            if (c0244hw4 != null) {
                if (c0244hw3.A00 > c0244hw4.A00) {
                    for (C0244hw<K, V> c0244hw6 = c0244hw3.A05; c0244hw6 != null; c0244hw6 = c0244hw6.A05) {
                        c0244hw3 = c0244hw6;
                    }
                } else {
                    c0244hw3 = c0244hw4;
                    for (C0244hw<K, V> c0244hw7 = c0244hw4.A04; c0244hw7 != null; c0244hw7 = c0244hw7.A04) {
                        c0244hw3 = c0244hw7;
                    }
                }
                A05(c0244hw3, false);
                C0244hw<K, V> c0244hw8 = c0244hw.A04;
                if (c0244hw8 != null) {
                    i = c0244hw8.A00;
                    c0244hw3.A04 = c0244hw8;
                    c0244hw8.A02 = c0244hw3;
                    c0244hw.A04 = null;
                } else {
                    i = 0;
                }
                C0244hw<K, V> c0244hw9 = c0244hw.A05;
                if (c0244hw9 != null) {
                    i2 = c0244hw9.A00;
                    c0244hw3.A05 = c0244hw9;
                    c0244hw9.A02 = c0244hw3;
                    c0244hw.A05 = null;
                }
                c0244hw3.A00 = Math.max(i, i2) + 1;
                A03(c0244hw, c0244hw3);
                return;
            }
            A03(c0244hw, c0244hw3);
            c0244hw.A04 = null;
        } else if (c0244hw4 != null) {
            A03(c0244hw, c0244hw4);
            c0244hw.A05 = null;
        } else {
            A03(c0244hw, null);
        }
        A04(c0244hw5, false);
        this.size--;
        this.modCount++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        C0246iS c0246iS = this.entrySet;
        if (c0246iS != null) {
            return c0246iS;
        }
        C0246iS c0246iS2 = new C0246iS(this);
        this.entrySet = c0246iS2;
        return c0246iS2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        ik ikVar = this.keySet;
        if (ikVar != null) {
            return ikVar;
        }
        ik ikVar2 = new ik(this);
        this.keySet = ikVar2;
        return ikVar2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V put(K k, V v) {
        if (k == null) {
            throw AnonymousClass00.A0B("key == null");
        }
        C0244hw A002 = A00(this, k, true);
        V v2 = A002.A06;
        A002.A06 = v;
        return v2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.size;
    }
}
