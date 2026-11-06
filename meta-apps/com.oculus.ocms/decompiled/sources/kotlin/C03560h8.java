package kotlin;

import java.io.ObjectStreamException;
import java.io.Serializable;
import java.util.AbstractMap;
import java.util.Comparator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0h8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03560h8<K, V> extends AbstractMap<K, V> implements Serializable {
    public static final Comparator<Comparable> A00 = new Comparator<Comparable>() { // from class: X.0hD
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Comparable comparable, Comparable comparable2) {
            return comparable.compareTo(comparable2);
        }
    };
    public Comparator<? super K> comparator;

    /* JADX WARN: Incorrect inner types in field signature: LX/0h8<TK;TV;>.EntrySet; */
    public C03600hC entrySet;
    public final C03570h9<K, V> header;

    /* JADX WARN: Incorrect inner types in field signature: LX/0h8<TK;TV;>.KeySet; */
    public C03590hB keySet;
    public int modCount;
    public C03570h9<K, V> root;
    public int size;

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        this.root = null;
        this.size = 0;
        this.modCount++;
        C03570h9<K, V> c03570h9 = this.header;
        c03570h9.A03 = c03570h9;
        c03570h9.A01 = c03570h9;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        C03570h9 c03570h9A00 = null;
        if (obj != null) {
            try {
                c03570h9A00 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
            if (c03570h9A00 != null) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(Object obj) {
        C03570h9 c03570h9A00 = null;
        if (obj != null) {
            try {
                c03570h9A00 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c03570h9A00 != null) {
            return c03570h9A00.A06;
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V remove(Object obj) {
        C03570h9<K, V> c03570h9A00 = null;
        if (obj != null) {
            try {
                c03570h9A00 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c03570h9A00 != null) {
            A05(c03570h9A00, true);
        }
        if (c03570h9A00 != null) {
            return c03570h9A00.A06;
        }
        return null;
    }

    public C03560h8() {
        Comparator<Comparable> comparator = A00;
        this.size = 0;
        this.modCount = 0;
        this.header = new C03570h9<>();
        this.comparator = comparator;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0018 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0019  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0025 A[PHI: r1 r5
  0x0025: PHI (r1v4 java.lang.Comparable) = (r1v3 java.lang.Comparable), (r1v6 java.lang.Comparable) binds: [B:16:0x0024, B:7:0x000e] A[DONT_GENERATE, DONT_INLINE]
  0x0025: PHI (r5v2 X.0h9<K, V>) = (r5v0 X.0h9<K, V>), (r5v5 X.0h9<K, V>) binds: [B:16:0x0024, B:7:0x000e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0010  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:14:0x001f -> B:7:0x000e). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.C03570h9 A00(kotlin.C03560h8 r7, java.lang.Object r8, boolean r9) {
        /*
            java.util.Comparator<? super K> r6 = r7.comparator
            X.0h9<K, V> r5 = r7.root
            r4 = 0
            if (r5 == 0) goto L2c
            java.util.Comparator<java.lang.Comparable> r0 = kotlin.C03560h8.A00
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
            X.0h9<K, V> r0 = r5.A04
        L1d:
            if (r0 == 0) goto L2d
            r5 = r0
            goto Le
        L21:
            X.0h9<K, V> r0 = r5.A05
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
            X.0h9<K, V> r2 = r7.header
            r1 = 1
            if (r5 != 0) goto L5a
            java.util.Comparator<java.lang.Comparable> r0 = kotlin.C03560h8.A00
            if (r6 != r0) goto L50
            boolean r0 = r8 instanceof java.lang.Comparable
            if (r0 != 0) goto L50
            java.lang.String r0 = kotlin.AnonymousClass000.A0M(r8)
            java.lang.String r1 = " is not Comparable"
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r1, r0)
            java.lang.ClassCastException r0 = new java.lang.ClassCastException
            r0.<init>(r1)
            throw r0
        L50:
            X.0h9<K, V> r0 = r2.A03
            X.0h9 r4 = new X.0h9
            r4.<init>(r5, r2, r0, r8)
            r7.root = r4
            goto L68
        L5a:
            X.0h9<K, V> r0 = r2.A03
            X.0h9 r4 = new X.0h9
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03560h8.A00(X.0h8, java.lang.Object, boolean):X.0h9");
    }

    private void A01(C03570h9<K, V> c03570h9) {
        C03570h9<K, V> c03570h92 = c03570h9.A04;
        C03570h9<K, V> c03570h93 = c03570h9.A05;
        C03570h9<K, V> c03570h94 = c03570h93.A04;
        C03570h9<K, V> c03570h95 = c03570h93.A05;
        c03570h9.A05 = c03570h94;
        if (c03570h94 != null) {
            c03570h94.A02 = c03570h9;
        }
        A03(c03570h9, c03570h93);
        c03570h93.A04 = c03570h9;
        c03570h9.A02 = c03570h93;
        int iMax = Math.max(c03570h92 != null ? c03570h92.A00 : 0, c03570h94 != null ? c03570h94.A00 : 0) + 1;
        c03570h9.A00 = iMax;
        c03570h93.A00 = Math.max(iMax, c03570h95 != null ? c03570h95.A00 : 0) + 1;
    }

    private void A02(C03570h9<K, V> c03570h9) {
        C03570h9<K, V> c03570h92 = c03570h9.A04;
        C03570h9<K, V> c03570h93 = c03570h9.A05;
        C03570h9<K, V> c03570h94 = c03570h92.A04;
        C03570h9<K, V> c03570h95 = c03570h92.A05;
        c03570h9.A04 = c03570h95;
        if (c03570h95 != null) {
            c03570h95.A02 = c03570h9;
        }
        A03(c03570h9, c03570h92);
        c03570h92.A05 = c03570h9;
        c03570h9.A02 = c03570h92;
        int iMax = Math.max(c03570h93 != null ? c03570h93.A00 : 0, c03570h95 != null ? c03570h95.A00 : 0) + 1;
        c03570h9.A00 = iMax;
        c03570h92.A00 = Math.max(iMax, c03570h94 != null ? c03570h94.A00 : 0) + 1;
    }

    private void A03(C03570h9<K, V> c03570h9, C03570h9<K, V> c03570h92) {
        C03570h9<K, V> c03570h93 = c03570h9.A02;
        c03570h9.A02 = null;
        if (c03570h92 != null) {
            c03570h92.A02 = c03570h93;
        }
        if (c03570h93 == null) {
            this.root = c03570h92;
        } else if (c03570h93.A04 == c03570h9) {
            c03570h93.A04 = c03570h92;
        } else {
            c03570h93.A05 = c03570h92;
        }
    }

    private void A04(C03570h9<K, V> c03570h9, boolean z) {
        while (c03570h9 != null) {
            C03570h9<K, V> c03570h92 = c03570h9.A04;
            C03570h9<K, V> c03570h93 = c03570h9.A05;
            int i = c03570h92 != null ? c03570h92.A00 : 0;
            int i2 = c03570h93 != null ? c03570h93.A00 : 0;
            int i3 = i - i2;
            if (i3 == -2) {
                C03570h9<K, V> c03570h94 = c03570h93.A04;
                C03570h9<K, V> c03570h95 = c03570h93.A05;
                int i4 = (c03570h94 != null ? c03570h94.A00 : 0) - (c03570h95 != null ? c03570h95.A00 : 0);
                if (i4 != -1 && (i4 != 0 || z)) {
                    A02(c03570h93);
                }
                A01(c03570h9);
            } else if (i3 == 2) {
                C03570h9<K, V> c03570h96 = c03570h92.A04;
                C03570h9<K, V> c03570h97 = c03570h92.A05;
                int i5 = (c03570h96 != null ? c03570h96.A00 : 0) - (c03570h97 != null ? c03570h97.A00 : 0);
                if (i5 != 1 && (i5 != 0 || z)) {
                    A01(c03570h92);
                }
                A02(c03570h9);
            } else if (i3 == 0) {
                c03570h9.A00 = i + 1;
            } else {
                c03570h9.A00 = Math.max(i, i2) + 1;
                if (!z) {
                    return;
                } else {
                    c03570h9 = c03570h9.A02;
                }
            }
            if (z) {
                return;
            } else {
                c03570h9 = c03570h9.A02;
            }
        }
    }

    private Object writeReplace() throws ObjectStreamException {
        return new LinkedHashMap(this);
    }

    public final void A05(C03570h9<K, V> c03570h9, boolean z) {
        int i;
        if (z) {
            C03570h9<K, V> c03570h92 = c03570h9.A03;
            c03570h92.A01 = c03570h9.A01;
            c03570h9.A01.A03 = c03570h92;
        }
        C03570h9<K, V> c03570h93 = c03570h9.A04;
        C03570h9<K, V> c03570h94 = c03570h9.A05;
        C03570h9<K, V> c03570h95 = c03570h9.A02;
        int i2 = 0;
        if (c03570h93 != null) {
            if (c03570h94 != null) {
                if (c03570h93.A00 > c03570h94.A00) {
                    for (C03570h9<K, V> c03570h96 = c03570h93.A05; c03570h96 != null; c03570h96 = c03570h96.A05) {
                        c03570h93 = c03570h96;
                    }
                } else {
                    c03570h93 = c03570h94;
                    for (C03570h9<K, V> c03570h97 = c03570h94.A04; c03570h97 != null; c03570h97 = c03570h97.A04) {
                        c03570h93 = c03570h97;
                    }
                }
                A05(c03570h93, false);
                C03570h9<K, V> c03570h98 = c03570h9.A04;
                if (c03570h98 != null) {
                    i = c03570h98.A00;
                    c03570h93.A04 = c03570h98;
                    c03570h98.A02 = c03570h93;
                    c03570h9.A04 = null;
                } else {
                    i = 0;
                }
                C03570h9<K, V> c03570h99 = c03570h9.A05;
                if (c03570h99 != null) {
                    i2 = c03570h99.A00;
                    c03570h93.A05 = c03570h99;
                    c03570h99.A02 = c03570h93;
                    c03570h9.A05 = null;
                }
                c03570h93.A00 = Math.max(i, i2) + 1;
                A03(c03570h9, c03570h93);
                return;
            }
            A03(c03570h9, c03570h93);
            c03570h9.A04 = null;
        } else if (c03570h94 != null) {
            A03(c03570h9, c03570h94);
            c03570h9.A05 = null;
        } else {
            A03(c03570h9, null);
        }
        A04(c03570h95, false);
        this.size--;
        this.modCount++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        C03600hC c03600hC = this.entrySet;
        if (c03600hC != null) {
            return c03600hC;
        }
        C03600hC c03600hC2 = new C03600hC(this);
        this.entrySet = c03600hC2;
        return c03600hC2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        C03590hB c03590hB = this.keySet;
        if (c03590hB != null) {
            return c03590hB;
        }
        C03590hB c03590hB2 = new C03590hB(this);
        this.keySet = c03590hB2;
        return c03590hB2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V put(K k, V v) {
        if (k == null) {
            throw AnonymousClass000.A0I("key == null");
        }
        C03570h9 c03570h9A00 = A00(this, k, true);
        V v2 = c03570h9A00.A06;
        c03570h9A00.A06 = v;
        return v2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.size;
    }
}
