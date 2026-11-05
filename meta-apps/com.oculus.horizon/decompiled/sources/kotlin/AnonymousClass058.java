package kotlin;

import java.io.ObjectStreamException;
import java.io.Serializable;
import java.util.AbstractMap;
import java.util.Comparator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.058, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass058<K, V> extends AbstractMap<K, V> implements Serializable {
    public static final Comparator<Comparable> A00 = new Comparator<Comparable>() { // from class: X.05v
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Comparable comparable, Comparable comparable2) {
            return comparable.compareTo(comparable2);
        }
    };
    public Comparator<? super K> comparator;

    /* JADX WARN: Incorrect inner types in field signature: LX/058<TK;TV;>.EntrySet; */
    public C05r entrySet;
    public final C05J<K, V> header;

    /* JADX WARN: Incorrect inner types in field signature: LX/058<TK;TV;>.KeySet; */
    public C05g keySet;
    public int modCount;
    public C05J<K, V> root;
    public int size;

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        this.root = null;
        this.size = 0;
        this.modCount++;
        C05J<K, V> c05j = this.header;
        c05j.A03 = c05j;
        c05j.A01 = c05j;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        C05J c05jA00 = null;
        if (obj != null) {
            try {
                c05jA00 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
            if (c05jA00 != null) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(Object obj) {
        C05J c05jA00 = null;
        if (obj != null) {
            try {
                c05jA00 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c05jA00 != null) {
            return c05jA00.A06;
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V remove(Object obj) {
        C05J<K, V> c05jA00 = null;
        if (obj != null) {
            try {
                c05jA00 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c05jA00 != null) {
            A05(c05jA00, true);
        }
        if (c05jA00 != null) {
            return c05jA00.A06;
        }
        return null;
    }

    public AnonymousClass058() {
        Comparator<Comparable> comparator = A00;
        this.size = 0;
        this.modCount = 0;
        this.header = new C05J<>();
        this.comparator = comparator;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0018 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0019  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0025 A[PHI: r1 r5
      0x0025: PHI (r1v4 java.lang.Comparable) = (r1v3 java.lang.Comparable), (r1v6 java.lang.Comparable) binds: [B:16:0x0024, B:7:0x000e] A[DONT_GENERATE, DONT_INLINE]
      0x0025: PHI (r5v2 X.05J<K, V>) = (r5v0 X.05J<K, V>), (r5v5 X.05J<K, V>) binds: [B:16:0x0024, B:7:0x000e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0010  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:14:0x001f -> B:7:0x000e). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.C05J A00(kotlin.AnonymousClass058 r7, java.lang.Object r8, boolean r9) {
        /*
            java.util.Comparator<? super K> r6 = r7.comparator
            X.05J<K, V> r5 = r7.root
            r4 = 0
            if (r5 == 0) goto L2c
            java.util.Comparator<java.lang.Comparable> r0 = kotlin.AnonymousClass058.A00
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
            X.05J<K, V> r0 = r5.A04
        L1d:
            if (r0 == 0) goto L2d
            r5 = r0
            goto Le
        L21:
            X.05J<K, V> r0 = r5.A05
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
            if (r9 == 0) goto L74
            X.05J<K, V> r2 = r7.header
            r1 = 1
            if (r5 != 0) goto L5a
            java.util.Comparator<java.lang.Comparable> r0 = kotlin.AnonymousClass058.A00
            if (r6 != r0) goto L50
            boolean r0 = r8 instanceof java.lang.Comparable
            if (r0 != 0) goto L50
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r8)
            java.lang.String r1 = " is not Comparable"
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0U(r1, r0)
            java.lang.ClassCastException r0 = new java.lang.ClassCastException
            r0.<init>(r1)
            throw r0
        L50:
            X.05J<K, V> r0 = r2.A03
            X.05J r4 = new X.05J
            r4.<init>(r5, r2, r0, r8)
            r7.root = r4
            goto L68
        L5a:
            X.05J<K, V> r0 = r2.A03
            X.05J r4 = new X.05J
            r4.<init>(r5, r2, r0, r8)
            if (r3 >= 0) goto L75
            r5.A04 = r4
        L65:
            r7.A04(r5, r1)
        L68:
            int r0 = r7.size
            int r0 = r0 + 1
            r7.size = r0
            int r0 = r7.modCount
            int r0 = r0 + 1
            r7.modCount = r0
        L74:
            return r4
        L75:
            r5.A05 = r4
            goto L65
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass058.A00(X.058, java.lang.Object, boolean):X.05J");
    }

    private void A01(C05J<K, V> c05j) {
        C05J<K, V> c05j2 = c05j.A04;
        C05J<K, V> c05j3 = c05j.A05;
        C05J<K, V> c05j4 = c05j3.A04;
        C05J<K, V> c05j5 = c05j3.A05;
        c05j.A05 = c05j4;
        if (c05j4 != null) {
            c05j4.A02 = c05j;
        }
        A03(c05j, c05j3);
        c05j3.A04 = c05j;
        c05j.A02 = c05j3;
        int iMax = Math.max(c05j2 != null ? c05j2.A00 : 0, c05j4 != null ? c05j4.A00 : 0) + 1;
        c05j.A00 = iMax;
        c05j3.A00 = Math.max(iMax, c05j5 != null ? c05j5.A00 : 0) + 1;
    }

    private void A02(C05J<K, V> c05j) {
        C05J<K, V> c05j2 = c05j.A04;
        C05J<K, V> c05j3 = c05j.A05;
        C05J<K, V> c05j4 = c05j2.A04;
        C05J<K, V> c05j5 = c05j2.A05;
        c05j.A04 = c05j5;
        if (c05j5 != null) {
            c05j5.A02 = c05j;
        }
        A03(c05j, c05j2);
        c05j2.A05 = c05j;
        c05j.A02 = c05j2;
        int iMax = Math.max(c05j3 != null ? c05j3.A00 : 0, c05j5 != null ? c05j5.A00 : 0) + 1;
        c05j.A00 = iMax;
        c05j2.A00 = Math.max(iMax, c05j4 != null ? c05j4.A00 : 0) + 1;
    }

    private void A03(C05J<K, V> c05j, C05J<K, V> c05j2) {
        C05J<K, V> c05j3 = c05j.A02;
        c05j.A02 = null;
        if (c05j2 != null) {
            c05j2.A02 = c05j3;
        }
        if (c05j3 == null) {
            this.root = c05j2;
        } else if (c05j3.A04 == c05j) {
            c05j3.A04 = c05j2;
        } else {
            c05j3.A05 = c05j2;
        }
    }

    private void A04(C05J<K, V> c05j, boolean z) {
        while (c05j != null) {
            C05J<K, V> c05j2 = c05j.A04;
            C05J<K, V> c05j3 = c05j.A05;
            int i = c05j2 != null ? c05j2.A00 : 0;
            int i2 = c05j3 != null ? c05j3.A00 : 0;
            int i3 = i - i2;
            if (i3 == -2) {
                C05J<K, V> c05j4 = c05j3.A04;
                C05J<K, V> c05j5 = c05j3.A05;
                int i4 = (c05j4 != null ? c05j4.A00 : 0) - (c05j5 != null ? c05j5.A00 : 0);
                if (i4 != -1 && (i4 != 0 || z)) {
                    A02(c05j3);
                }
                A01(c05j);
            } else if (i3 == 2) {
                C05J<K, V> c05j6 = c05j2.A04;
                C05J<K, V> c05j7 = c05j2.A05;
                int i5 = (c05j6 != null ? c05j6.A00 : 0) - (c05j7 != null ? c05j7.A00 : 0);
                if (i5 != 1 && (i5 != 0 || z)) {
                    A01(c05j2);
                }
                A02(c05j);
            } else if (i3 == 0) {
                c05j.A00 = i + 1;
            } else {
                c05j.A00 = Math.max(i, i2) + 1;
                if (!z) {
                    return;
                } else {
                    c05j = c05j.A02;
                }
            }
            if (z) {
                return;
            } else {
                c05j = c05j.A02;
            }
        }
    }

    private Object writeReplace() throws ObjectStreamException {
        return new LinkedHashMap(this);
    }

    public final void A05(C05J<K, V> c05j, boolean z) {
        int i;
        if (z) {
            C05J<K, V> c05j2 = c05j.A03;
            c05j2.A01 = c05j.A01;
            c05j.A01.A03 = c05j2;
        }
        C05J<K, V> c05j3 = c05j.A04;
        C05J<K, V> c05j4 = c05j.A05;
        C05J<K, V> c05j5 = c05j.A02;
        int i2 = 0;
        if (c05j3 != null) {
            if (c05j4 != null) {
                if (c05j3.A00 > c05j4.A00) {
                    for (C05J<K, V> c05j6 = c05j3.A05; c05j6 != null; c05j6 = c05j6.A05) {
                        c05j3 = c05j6;
                    }
                } else {
                    c05j3 = c05j4;
                    for (C05J<K, V> c05j7 = c05j4.A04; c05j7 != null; c05j7 = c05j7.A04) {
                        c05j3 = c05j7;
                    }
                }
                A05(c05j3, false);
                C05J<K, V> c05j8 = c05j.A04;
                if (c05j8 != null) {
                    i = c05j8.A00;
                    c05j3.A04 = c05j8;
                    c05j8.A02 = c05j3;
                    c05j.A04 = null;
                } else {
                    i = 0;
                }
                C05J<K, V> c05j9 = c05j.A05;
                if (c05j9 != null) {
                    i2 = c05j9.A00;
                    c05j3.A05 = c05j9;
                    c05j9.A02 = c05j3;
                    c05j.A05 = null;
                }
                c05j3.A00 = Math.max(i, i2) + 1;
                A03(c05j, c05j3);
                return;
            }
            A03(c05j, c05j3);
            c05j.A04 = null;
        } else if (c05j4 != null) {
            A03(c05j, c05j4);
            c05j.A05 = null;
        } else {
            A03(c05j, null);
        }
        A04(c05j5, false);
        this.size--;
        this.modCount++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        C05r c05r = this.entrySet;
        if (c05r != null) {
            return c05r;
        }
        C05r c05r2 = new C05r(this);
        this.entrySet = c05r2;
        return c05r2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        C05g c05g = this.keySet;
        if (c05g != null) {
            return c05g;
        }
        C05g c05g2 = new C05g(this);
        this.keySet = c05g2;
        return c05g2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V put(K k, V v) {
        if (k == null) {
            throw AnonymousClass000.A0K("key == null");
        }
        C05J c05jA00 = A00(this, k, true);
        V v2 = c05jA00.A06;
        c05jA00.A06 = v;
        return v2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.size;
    }
}
