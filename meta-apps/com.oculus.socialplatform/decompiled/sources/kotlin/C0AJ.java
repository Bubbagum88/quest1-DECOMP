package kotlin;

import java.io.ObjectStreamException;
import java.io.Serializable;
import java.util.AbstractMap;
import java.util.Comparator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0AJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AJ<K, V> extends AbstractMap<K, V> implements Serializable {
    public static final Comparator<Comparable> A00 = new Comparator<Comparable>() { // from class: X.09z
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Comparable comparable, Comparable comparable2) {
            return comparable.compareTo(comparable2);
        }
    };
    public Comparator<? super K> comparator;

    /* JADX WARN: Incorrect inner types in field signature: LX/0AJ<TK;TV;>.EntrySet; */
    public C0A2 entrySet;
    public final C0A7<K, V> header;

    /* JADX WARN: Incorrect inner types in field signature: LX/0AJ<TK;TV;>.KeySet; */
    public C0A3 keySet;
    public int modCount;
    public C0A7<K, V> root;
    public int size;

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        this.root = null;
        this.size = 0;
        this.modCount++;
        C0A7<K, V> c0a7 = this.header;
        c0a7.A03 = c0a7;
        c0a7.A01 = c0a7;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        C0A7 c0a7 = null;
        if (obj != null) {
            try {
                c0a7 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
            if (c0a7 != null) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(Object obj) {
        C0A7 c0a7 = null;
        if (obj != null) {
            try {
                c0a7 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c0a7 != null) {
            return c0a7.A06;
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V remove(Object obj) {
        C0A7<K, V> c0a7 = null;
        if (obj != null) {
            try {
                c0a7 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c0a7 != null) {
            A05(c0a7, true);
        }
        if (c0a7 != null) {
            return c0a7.A06;
        }
        return null;
    }

    public C0AJ() {
        Comparator<Comparable> comparator = A00;
        this.size = 0;
        this.modCount = 0;
        this.header = new C0A7<>();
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
    public static final kotlin.C0A7 A00(kotlin.C0AJ r7, java.lang.Object r8, boolean r9) {
        /*
            java.util.Comparator<? super K> r6 = r7.comparator
            X.0A7<K, V> r5 = r7.root
            r4 = 0
            if (r5 == 0) goto L2c
            java.util.Comparator<java.lang.Comparable> r0 = kotlin.C0AJ.A00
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
            X.0A7<K, V> r0 = r5.A04
        L1d:
            if (r0 == 0) goto L2d
            r5 = r0
            goto Le
        L21:
            X.0A7<K, V> r0 = r5.A05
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
            X.0A7<K, V> r2 = r7.header
            r1 = 1
            if (r5 != 0) goto L5a
            java.util.Comparator<java.lang.Comparable> r0 = kotlin.C0AJ.A00
            if (r6 != r0) goto L50
            boolean r0 = r8 instanceof java.lang.Comparable
            if (r0 != 0) goto L50
            java.lang.String r0 = kotlin.AnonymousClass001.A0U(r8)
            java.lang.String r1 = " is not Comparable"
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)
            java.lang.String r1 = kotlin.AnonymousClass001.A0Z(r1, r0)
            java.lang.ClassCastException r0 = new java.lang.ClassCastException
            r0.<init>(r1)
            throw r0
        L50:
            X.0A7<K, V> r0 = r2.A03
            X.0A7 r4 = new X.0A7
            r4.<init>(r5, r2, r0, r8)
            r7.root = r4
            goto L68
        L5a:
            X.0A7<K, V> r0 = r2.A03
            X.0A7 r4 = new X.0A7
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0AJ.A00(X.0AJ, java.lang.Object, boolean):X.0A7");
    }

    private void A01(C0A7<K, V> c0a7) {
        C0A7<K, V> c0a72 = c0a7.A04;
        C0A7<K, V> c0a73 = c0a7.A05;
        C0A7<K, V> c0a74 = c0a73.A04;
        C0A7<K, V> c0a75 = c0a73.A05;
        c0a7.A05 = c0a74;
        if (c0a74 != null) {
            c0a74.A02 = c0a7;
        }
        A03(c0a7, c0a73);
        c0a73.A04 = c0a7;
        c0a7.A02 = c0a73;
        int max = Math.max(c0a72 != null ? c0a72.A00 : 0, c0a74 != null ? c0a74.A00 : 0) + 1;
        c0a7.A00 = max;
        c0a73.A00 = Math.max(max, c0a75 != null ? c0a75.A00 : 0) + 1;
    }

    private void A02(C0A7<K, V> c0a7) {
        C0A7<K, V> c0a72 = c0a7.A04;
        C0A7<K, V> c0a73 = c0a7.A05;
        C0A7<K, V> c0a74 = c0a72.A04;
        C0A7<K, V> c0a75 = c0a72.A05;
        c0a7.A04 = c0a75;
        if (c0a75 != null) {
            c0a75.A02 = c0a7;
        }
        A03(c0a7, c0a72);
        c0a72.A05 = c0a7;
        c0a7.A02 = c0a72;
        int max = Math.max(c0a73 != null ? c0a73.A00 : 0, c0a75 != null ? c0a75.A00 : 0) + 1;
        c0a7.A00 = max;
        c0a72.A00 = Math.max(max, c0a74 != null ? c0a74.A00 : 0) + 1;
    }

    private void A03(C0A7<K, V> c0a7, C0A7<K, V> c0a72) {
        C0A7<K, V> c0a73 = c0a7.A02;
        c0a7.A02 = null;
        if (c0a72 != null) {
            c0a72.A02 = c0a73;
        }
        if (c0a73 == null) {
            this.root = c0a72;
        } else if (c0a73.A04 == c0a7) {
            c0a73.A04 = c0a72;
        } else {
            c0a73.A05 = c0a72;
        }
    }

    private void A04(C0A7<K, V> c0a7, boolean z) {
        while (c0a7 != null) {
            C0A7<K, V> c0a72 = c0a7.A04;
            C0A7<K, V> c0a73 = c0a7.A05;
            int i = c0a72 != null ? c0a72.A00 : 0;
            int i2 = c0a73 != null ? c0a73.A00 : 0;
            int i3 = i - i2;
            if (i3 == -2) {
                C0A7<K, V> c0a74 = c0a73.A04;
                C0A7<K, V> c0a75 = c0a73.A05;
                int i4 = (c0a74 != null ? c0a74.A00 : 0) - (c0a75 != null ? c0a75.A00 : 0);
                if (i4 != -1 && (i4 != 0 || z)) {
                    A02(c0a73);
                }
                A01(c0a7);
            } else if (i3 == 2) {
                C0A7<K, V> c0a76 = c0a72.A04;
                C0A7<K, V> c0a77 = c0a72.A05;
                int i5 = (c0a76 != null ? c0a76.A00 : 0) - (c0a77 != null ? c0a77.A00 : 0);
                if (i5 != 1 && (i5 != 0 || z)) {
                    A01(c0a72);
                }
                A02(c0a7);
            } else if (i3 == 0) {
                c0a7.A00 = i + 1;
            } else {
                c0a7.A00 = Math.max(i, i2) + 1;
                if (!z) {
                    return;
                } else {
                    c0a7 = c0a7.A02;
                }
            }
            if (z) {
                return;
            } else {
                c0a7 = c0a7.A02;
            }
        }
    }

    private Object writeReplace() throws ObjectStreamException {
        return new LinkedHashMap(this);
    }

    public final void A05(C0A7<K, V> c0a7, boolean z) {
        int i;
        if (z) {
            C0A7<K, V> c0a72 = c0a7.A03;
            c0a72.A01 = c0a7.A01;
            c0a7.A01.A03 = c0a72;
        }
        C0A7<K, V> c0a73 = c0a7.A04;
        C0A7<K, V> c0a74 = c0a7.A05;
        C0A7<K, V> c0a75 = c0a7.A02;
        int i2 = 0;
        if (c0a73 != null) {
            if (c0a74 != null) {
                if (c0a73.A00 > c0a74.A00) {
                    for (C0A7<K, V> c0a76 = c0a73.A05; c0a76 != null; c0a76 = c0a76.A05) {
                        c0a73 = c0a76;
                    }
                } else {
                    c0a73 = c0a74;
                    for (C0A7<K, V> c0a77 = c0a74.A04; c0a77 != null; c0a77 = c0a77.A04) {
                        c0a73 = c0a77;
                    }
                }
                A05(c0a73, false);
                C0A7<K, V> c0a78 = c0a7.A04;
                if (c0a78 != null) {
                    i = c0a78.A00;
                    c0a73.A04 = c0a78;
                    c0a78.A02 = c0a73;
                    c0a7.A04 = null;
                } else {
                    i = 0;
                }
                C0A7<K, V> c0a79 = c0a7.A05;
                if (c0a79 != null) {
                    i2 = c0a79.A00;
                    c0a73.A05 = c0a79;
                    c0a79.A02 = c0a73;
                    c0a7.A05 = null;
                }
                c0a73.A00 = Math.max(i, i2) + 1;
                A03(c0a7, c0a73);
                return;
            }
            A03(c0a7, c0a73);
            c0a7.A04 = null;
        } else if (c0a74 != null) {
            A03(c0a7, c0a74);
            c0a7.A05 = null;
        } else {
            A03(c0a7, null);
        }
        A04(c0a75, false);
        this.size--;
        this.modCount++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        C0A2 c0a2 = this.entrySet;
        if (c0a2 != null) {
            return c0a2;
        }
        C0A2 c0a22 = new C0A2(this);
        this.entrySet = c0a22;
        return c0a22;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        C0A3 c0a3 = this.keySet;
        if (c0a3 != null) {
            return c0a3;
        }
        C0A3 c0a32 = new C0A3(this);
        this.keySet = c0a32;
        return c0a32;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V put(K k, V v) {
        if (k == null) {
            throw AnonymousClass001.A0O("key == null");
        }
        C0A7 A002 = A00(this, k, true);
        V v2 = A002.A06;
        A002.A06 = v;
        return v2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.size;
    }
}
