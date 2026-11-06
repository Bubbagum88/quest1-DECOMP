package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.AbstractMap;
import java.util.Comparator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1dc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30661dc<K, V> extends AbstractMap<K, V> implements Serializable {
    public static final Comparator<Comparable> A00 = new C52462ft(33);
    public final boolean allowNullValues;
    public final Comparator<? super K> comparator;

    /* JADX WARN: Incorrect inner types in field signature: LX/1dc<TK;TV;>.EntrySet; */
    public C30681de entrySet;
    public final C30671dd<K, V> header;

    /* JADX WARN: Incorrect inner types in field signature: LX/1dc<TK;TV;>.KeySet; */
    public C30701dg keySet;
    public int modCount;
    public C30671dd<K, V> root;
    public int size;

    public C30661dc(boolean z) {
        Comparator<Comparable> comparator = A00;
        this.size = 0;
        this.modCount = 0;
        this.comparator = comparator;
        this.allowNullValues = false;
        this.header = new C30671dd<>(false);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0019 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:11:0x001a  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0026 A[PHI: r2 r5
  0x0026: PHI (r2v1 java.lang.Comparable) = (r2v0 java.lang.Comparable), (r2v3 java.lang.Comparable) binds: [B:16:0x0025, B:7:0x000f] A[DONT_GENERATE, DONT_INLINE]
  0x0026: PHI (r5v2 X.1dd<K, V>) = (r5v0 X.1dd<K, V>), (r5v5 X.1dd<K, V>) binds: [B:16:0x0025, B:7:0x000f] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0011  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:14:0x0020 -> B:7:0x000f). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C30671dd A00(X.C30661dc r10, java.lang.Object r11, boolean r12) {
        /*
            java.util.Comparator<? super K> r3 = r10.comparator
            X.1dd<K, V> r5 = r10.root
            r4 = 0
            r8 = r11
            if (r5 == 0) goto L2d
            java.util.Comparator<java.lang.Comparable> r0 = X.C30661dc.A00
            if (r3 != r0) goto L25
            r2 = r8
            java.lang.Comparable r2 = (java.lang.Comparable) r2
        Lf:
            if (r2 == 0) goto L26
            K r0 = r5.A07
            int r1 = r2.compareTo(r0)
        L17:
            if (r1 != 0) goto L1a
            return r5
        L1a:
            if (r1 >= 0) goto L22
            X.1dd<K, V> r0 = r5.A01
        L1e:
            if (r0 == 0) goto L2e
            r5 = r0
            goto Lf
        L22:
            X.1dd<K, V> r0 = r5.A05
            goto L1e
        L25:
            r2 = r4
        L26:
            K r0 = r5.A07
            int r1 = r3.compare(r11, r0)
            goto L17
        L2d:
            r1 = 0
        L2e:
            if (r12 == 0) goto L78
            X.1dd<K, V> r6 = r10.header
            r0 = 1
            if (r5 != 0) goto L4d
            java.util.Comparator<java.lang.Comparable> r0 = X.C30661dc.A00
            if (r3 != r0) goto L61
            boolean r0 = r11 instanceof java.lang.Comparable
            if (r0 != 0) goto L61
            java.lang.String r1 = X.AnonymousClass002.A0k(r11)
            java.lang.String r0 = " is not Comparable"
            java.lang.String r1 = X.AbstractC10410d4.A0G(r1, r0)
            java.lang.ClassCastException r0 = new java.lang.ClassCastException
            r0.<init>(r1)
            throw r0
        L4d:
            boolean r9 = r10.allowNullValues
            X.1dd<K, V> r7 = r6.A04
            X.1dd r4 = new X.1dd
            r4.<init>(r5, r6, r7, r8, r9)
            if (r1 >= 0) goto L5e
            r5.A01 = r4
        L5a:
            r10.A04(r5, r0)
            goto L6c
        L5e:
            r5.A05 = r4
            goto L5a
        L61:
            boolean r9 = r10.allowNullValues
            X.1dd<K, V> r7 = r6.A04
            X.1dd r4 = new X.1dd
            r4.<init>(r5, r6, r7, r8, r9)
            r10.root = r4
        L6c:
            int r0 = r10.size
            int r0 = r0 + 1
            r10.size = r0
            int r0 = r10.modCount
            int r0 = r0 + 1
            r10.modCount = r0
        L78:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C30661dc.A00(X.1dc, java.lang.Object, boolean):X.1dd");
    }

    private void A01(C30671dd<K, V> c30671dd) {
        C30671dd<K, V> c30671dd2 = c30671dd.A01;
        C30671dd<K, V> c30671dd3 = c30671dd.A05;
        C30671dd<K, V> c30671dd4 = c30671dd3.A01;
        C30671dd<K, V> c30671dd5 = c30671dd3.A05;
        c30671dd.A05 = c30671dd4;
        if (c30671dd4 != null) {
            c30671dd4.A03 = c30671dd;
        }
        A03(c30671dd, c30671dd3);
        c30671dd3.A01 = c30671dd;
        c30671dd.A03 = c30671dd3;
        int iMax = Math.max(c30671dd2 != null ? c30671dd2.A00 : 0, c30671dd4 != null ? c30671dd4.A00 : 0) + 1;
        c30671dd.A00 = iMax;
        c30671dd3.A00 = Math.max(iMax, c30671dd5 != null ? c30671dd5.A00 : 0) + 1;
    }

    private void A02(C30671dd<K, V> c30671dd) {
        C30671dd<K, V> c30671dd2 = c30671dd.A01;
        C30671dd<K, V> c30671dd3 = c30671dd.A05;
        C30671dd<K, V> c30671dd4 = c30671dd2.A01;
        C30671dd<K, V> c30671dd5 = c30671dd2.A05;
        c30671dd.A01 = c30671dd5;
        if (c30671dd5 != null) {
            c30671dd5.A03 = c30671dd;
        }
        A03(c30671dd, c30671dd2);
        c30671dd2.A05 = c30671dd;
        c30671dd.A03 = c30671dd2;
        int iMax = Math.max(c30671dd3 != null ? c30671dd3.A00 : 0, c30671dd5 != null ? c30671dd5.A00 : 0) + 1;
        c30671dd.A00 = iMax;
        c30671dd2.A00 = Math.max(iMax, c30671dd4 != null ? c30671dd4.A00 : 0) + 1;
    }

    private void A03(C30671dd<K, V> c30671dd, C30671dd<K, V> c30671dd2) {
        C30671dd<K, V> c30671dd3 = c30671dd.A03;
        c30671dd.A03 = null;
        if (c30671dd2 != null) {
            c30671dd2.A03 = c30671dd3;
        }
        if (c30671dd3 == null) {
            this.root = c30671dd2;
        } else if (c30671dd3.A01 == c30671dd) {
            c30671dd3.A01 = c30671dd2;
        } else {
            c30671dd3.A05 = c30671dd2;
        }
    }

    private void A04(C30671dd<K, V> c30671dd, boolean z) {
        while (c30671dd != null) {
            C30671dd<K, V> c30671dd2 = c30671dd.A01;
            C30671dd<K, V> c30671dd3 = c30671dd.A05;
            int i = c30671dd2 != null ? c30671dd2.A00 : 0;
            int i2 = c30671dd3 != null ? c30671dd3.A00 : 0;
            int i3 = i - i2;
            if (i3 == -2) {
                C30671dd<K, V> c30671dd4 = c30671dd3.A01;
                C30671dd<K, V> c30671dd5 = c30671dd3.A05;
                int i4 = (c30671dd4 != null ? c30671dd4.A00 : 0) - (c30671dd5 != null ? c30671dd5.A00 : 0);
                if (i4 != -1 && (i4 != 0 || z)) {
                    A02(c30671dd3);
                }
                A01(c30671dd);
            } else if (i3 == 2) {
                C30671dd<K, V> c30671dd6 = c30671dd2.A01;
                C30671dd<K, V> c30671dd7 = c30671dd2.A05;
                int i5 = (c30671dd6 != null ? c30671dd6.A00 : 0) - (c30671dd7 != null ? c30671dd7.A00 : 0);
                if (i5 != 1 && (i5 != 0 || z)) {
                    A01(c30671dd2);
                }
                A02(c30671dd);
            } else if (i3 == 0) {
                c30671dd.A00 = i + 1;
            } else {
                c30671dd.A00 = Math.max(i, i2) + 1;
                if (!z) {
                    return;
                } else {
                    c30671dd = c30671dd.A03;
                }
            }
            if (z) {
                return;
            } else {
                c30671dd = c30671dd.A03;
            }
        }
    }

    private void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Deserialization is unsupported");
    }

    private Object writeReplace() {
        return new LinkedHashMap(this);
    }

    public final void A05(C30671dd<K, V> c30671dd, boolean z) {
        int i;
        if (z) {
            C30671dd<K, V> c30671dd2 = c30671dd.A04;
            c30671dd2.A02 = c30671dd.A02;
            c30671dd.A02.A04 = c30671dd2;
        }
        C30671dd<K, V> c30671dd3 = c30671dd.A01;
        C30671dd<K, V> c30671dd4 = c30671dd.A05;
        C30671dd<K, V> c30671dd5 = c30671dd.A03;
        int i2 = 0;
        if (c30671dd3 != null) {
            if (c30671dd4 != null) {
                if (c30671dd3.A00 > c30671dd4.A00) {
                    for (C30671dd<K, V> c30671dd6 = c30671dd3.A05; c30671dd6 != null; c30671dd6 = c30671dd6.A05) {
                        c30671dd3 = c30671dd6;
                    }
                } else {
                    c30671dd3 = c30671dd4;
                    for (C30671dd<K, V> c30671dd7 = c30671dd4.A01; c30671dd7 != null; c30671dd7 = c30671dd7.A01) {
                        c30671dd3 = c30671dd7;
                    }
                }
                A05(c30671dd3, false);
                C30671dd<K, V> c30671dd8 = c30671dd.A01;
                if (c30671dd8 != null) {
                    i = c30671dd8.A00;
                    c30671dd3.A01 = c30671dd8;
                    c30671dd8.A03 = c30671dd3;
                    c30671dd.A01 = null;
                } else {
                    i = 0;
                }
                C30671dd<K, V> c30671dd9 = c30671dd.A05;
                if (c30671dd9 != null) {
                    i2 = c30671dd9.A00;
                    c30671dd3.A05 = c30671dd9;
                    c30671dd9.A03 = c30671dd3;
                    c30671dd.A05 = null;
                }
                c30671dd3.A00 = Math.max(i, i2) + 1;
                A03(c30671dd, c30671dd3);
                return;
            }
            A03(c30671dd, c30671dd3);
            c30671dd.A01 = null;
        } else if (c30671dd4 != null) {
            A03(c30671dd, c30671dd4);
            c30671dd.A05 = null;
        } else {
            A03(c30671dd, null);
        }
        A04(c30671dd5, false);
        this.size--;
        this.modCount++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        this.root = null;
        this.size = 0;
        this.modCount++;
        C30671dd<K, V> c30671dd = this.header;
        c30671dd.A04 = c30671dd;
        c30671dd.A02 = c30671dd;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        if (obj != null) {
            try {
                if (A00(this, obj, false) != null) {
                    return true;
                }
            } catch (ClassCastException unused) {
            }
        }
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        C30681de c30681de = this.entrySet;
        if (c30681de != null) {
            return c30681de;
        }
        C30681de c30681de2 = new C30681de(this);
        this.entrySet = c30681de2;
        return c30681de2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(Object obj) {
        C30671dd c30671ddA00 = null;
        if (obj != null) {
            try {
                c30671ddA00 = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c30671ddA00 != null) {
            return c30671ddA00.A06;
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        C30701dg c30701dg = this.keySet;
        if (c30701dg != null) {
            return c30701dg;
        }
        C30701dg c30701dg2 = new C30701dg(this);
        this.keySet = c30701dg2;
        return c30701dg2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V put(K k, V v) {
        if (k == null) {
            throw AnonymousClass000.A0a("key == null");
        }
        if (v == null && !this.allowNullValues) {
            throw AnonymousClass000.A0a("value == null");
        }
        C30671dd c30671ddA00 = A00(this, k, true);
        V v2 = c30671ddA00.A06;
        c30671ddA00.A06 = v;
        return v2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V remove(Object obj) {
        C30671dd<K, V> c30671ddA00 = null;
        if (obj != null) {
            try {
                c30671ddA00 = A00(this, obj, false);
                if (c30671ddA00 != null) {
                    A05(c30671ddA00, true);
                }
            } catch (ClassCastException unused) {
            }
        }
        if (c30671ddA00 != null) {
            return c30671ddA00.A06;
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.size;
    }

    public C30661dc() {
        Comparator<Comparable> comparator = A00;
        this.size = 0;
        this.modCount = 0;
        this.comparator = comparator;
        this.allowNullValues = true;
        this.header = new C30671dd<>(true);
    }
}
