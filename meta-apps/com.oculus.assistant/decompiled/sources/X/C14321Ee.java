package X;

import com.facebook.redex.IDxComparatorShape8S0000000_1;
import java.io.Serializable;
import java.util.AbstractMap;
import java.util.Comparator;
import java.util.LinkedHashMap;
import java.util.Set;

/* renamed from: X.1Ee, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14321Ee<K, V> extends AbstractMap<K, V> implements Serializable {
    public static final Comparator A00 = new IDxComparatorShape8S0000000_1(1);
    public Comparator comparator;
    public C14341Eg entrySet;
    public final C14331Ef header;
    public C1Eh keySet;
    public int modCount;
    public C14331Ef root;
    public int size;

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        this.root = null;
        this.size = 0;
        this.modCount++;
        C14331Ef c14331Ef = this.header;
        c14331Ef.A03 = c14331Ef;
        c14331Ef.A01 = c14331Ef;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        C14331Ef c14331Ef = null;
        if (obj != null) {
            try {
                c14331Ef = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
            if (c14331Ef != null) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object get(Object obj) {
        C14331Ef c14331Ef = null;
        if (obj != null) {
            try {
                c14331Ef = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c14331Ef != null) {
            return c14331Ef.A06;
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object remove(Object obj) {
        C14331Ef c14331Ef = null;
        if (obj != null) {
            try {
                c14331Ef = A00(this, obj, false);
            } catch (ClassCastException unused) {
            }
        }
        if (c14331Ef != null) {
            A05(c14331Ef, true);
        }
        if (c14331Ef != null) {
            return c14331Ef.A06;
        }
        return null;
    }

    public C14321Ee() {
        Comparator comparator = A00;
        this.size = 0;
        this.modCount = 0;
        this.header = new C14331Ef();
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
    public static final X.C14331Ef A00(X.C14321Ee r7, java.lang.Object r8, boolean r9) {
        /*
            java.util.Comparator r6 = r7.comparator
            X.1Ef r5 = r7.root
            r4 = 0
            if (r5 == 0) goto L2c
            java.util.Comparator r0 = X.C14321Ee.A00
            if (r6 != r0) goto L24
            r1 = r8
            java.lang.Comparable r1 = (java.lang.Comparable) r1
        Le:
            if (r1 == 0) goto L25
            java.lang.Object r0 = r5.A07
            int r3 = r1.compareTo(r0)
        L16:
            if (r3 != 0) goto L19
            return r5
        L19:
            if (r3 >= 0) goto L21
            X.1Ef r0 = r5.A04
        L1d:
            if (r0 == 0) goto L2d
            r5 = r0
            goto Le
        L21:
            X.1Ef r0 = r5.A05
            goto L1d
        L24:
            r1 = r4
        L25:
            java.lang.Object r0 = r5.A07
            int r3 = r6.compare(r8, r0)
            goto L16
        L2c:
            r3 = 0
        L2d:
            if (r9 == 0) goto L70
            X.1Ef r2 = r7.header
            r1 = 1
            if (r5 != 0) goto L56
            java.util.Comparator r0 = X.C14321Ee.A00
            if (r6 != r0) goto L4c
            boolean r0 = r8 instanceof java.lang.Comparable
            if (r0 != 0) goto L4c
            java.lang.String r1 = X.AnonymousClass000.A0C(r8)
            java.lang.String r0 = " is not Comparable"
            java.lang.String r1 = X.AnonymousClass002.A02(r1, r0)
            java.lang.ClassCastException r0 = new java.lang.ClassCastException
            r0.<init>(r1)
            throw r0
        L4c:
            X.1Ef r0 = r2.A03
            X.1Ef r4 = new X.1Ef
            r4.<init>(r5, r2, r0, r8)
            r7.root = r4
            goto L64
        L56:
            X.1Ef r0 = r2.A03
            X.1Ef r4 = new X.1Ef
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
        throw new UnsupportedOperationException("Method not decompiled: X.C14321Ee.A00(X.1Ee, java.lang.Object, boolean):X.1Ef");
    }

    private void A01(C14331Ef c14331Ef) {
        C14331Ef c14331Ef2 = c14331Ef.A04;
        C14331Ef c14331Ef3 = c14331Ef.A05;
        C14331Ef c14331Ef4 = c14331Ef3.A04;
        C14331Ef c14331Ef5 = c14331Ef3.A05;
        c14331Ef.A05 = c14331Ef4;
        if (c14331Ef4 != null) {
            c14331Ef4.A02 = c14331Ef;
        }
        A03(c14331Ef, c14331Ef3);
        c14331Ef3.A04 = c14331Ef;
        c14331Ef.A02 = c14331Ef3;
        int max = Math.max(c14331Ef2 != null ? c14331Ef2.A00 : 0, c14331Ef4 != null ? c14331Ef4.A00 : 0) + 1;
        c14331Ef.A00 = max;
        c14331Ef3.A00 = Math.max(max, c14331Ef5 != null ? c14331Ef5.A00 : 0) + 1;
    }

    private void A02(C14331Ef c14331Ef) {
        C14331Ef c14331Ef2 = c14331Ef.A04;
        C14331Ef c14331Ef3 = c14331Ef.A05;
        C14331Ef c14331Ef4 = c14331Ef2.A04;
        C14331Ef c14331Ef5 = c14331Ef2.A05;
        c14331Ef.A04 = c14331Ef5;
        if (c14331Ef5 != null) {
            c14331Ef5.A02 = c14331Ef;
        }
        A03(c14331Ef, c14331Ef2);
        c14331Ef2.A05 = c14331Ef;
        c14331Ef.A02 = c14331Ef2;
        int max = Math.max(c14331Ef3 != null ? c14331Ef3.A00 : 0, c14331Ef5 != null ? c14331Ef5.A00 : 0) + 1;
        c14331Ef.A00 = max;
        c14331Ef2.A00 = Math.max(max, c14331Ef4 != null ? c14331Ef4.A00 : 0) + 1;
    }

    private void A03(C14331Ef c14331Ef, C14331Ef c14331Ef2) {
        C14331Ef c14331Ef3 = c14331Ef.A02;
        c14331Ef.A02 = null;
        if (c14331Ef2 != null) {
            c14331Ef2.A02 = c14331Ef3;
        }
        if (c14331Ef3 == null) {
            this.root = c14331Ef2;
        } else if (c14331Ef3.A04 == c14331Ef) {
            c14331Ef3.A04 = c14331Ef2;
        } else {
            c14331Ef3.A05 = c14331Ef2;
        }
    }

    private void A04(C14331Ef c14331Ef, boolean z) {
        while (c14331Ef != null) {
            C14331Ef c14331Ef2 = c14331Ef.A04;
            C14331Ef c14331Ef3 = c14331Ef.A05;
            int i = c14331Ef2 != null ? c14331Ef2.A00 : 0;
            int i2 = c14331Ef3 != null ? c14331Ef3.A00 : 0;
            int i3 = i - i2;
            if (i3 == -2) {
                C14331Ef c14331Ef4 = c14331Ef3.A04;
                C14331Ef c14331Ef5 = c14331Ef3.A05;
                int i4 = (c14331Ef4 != null ? c14331Ef4.A00 : 0) - (c14331Ef5 != null ? c14331Ef5.A00 : 0);
                if (i4 != -1 && (i4 != 0 || z)) {
                    A02(c14331Ef3);
                }
                A01(c14331Ef);
            } else if (i3 == 2) {
                C14331Ef c14331Ef6 = c14331Ef2.A04;
                C14331Ef c14331Ef7 = c14331Ef2.A05;
                int i5 = (c14331Ef6 != null ? c14331Ef6.A00 : 0) - (c14331Ef7 != null ? c14331Ef7.A00 : 0);
                if (i5 != 1 && (i5 != 0 || z)) {
                    A01(c14331Ef2);
                }
                A02(c14331Ef);
            } else if (i3 == 0) {
                c14331Ef.A00 = i + 1;
            } else {
                c14331Ef.A00 = Math.max(i, i2) + 1;
                if (!z) {
                    return;
                } else {
                    c14331Ef = c14331Ef.A02;
                }
            }
            if (z) {
                return;
            } else {
                c14331Ef = c14331Ef.A02;
            }
        }
    }

    private Object writeReplace() {
        return new LinkedHashMap(this);
    }

    public final void A05(C14331Ef c14331Ef, boolean z) {
        int i;
        if (z) {
            C14331Ef c14331Ef2 = c14331Ef.A03;
            c14331Ef2.A01 = c14331Ef.A01;
            c14331Ef.A01.A03 = c14331Ef2;
        }
        C14331Ef c14331Ef3 = c14331Ef.A04;
        C14331Ef c14331Ef4 = c14331Ef.A05;
        C14331Ef c14331Ef5 = c14331Ef.A02;
        int i2 = 0;
        if (c14331Ef3 != null) {
            if (c14331Ef4 != null) {
                if (c14331Ef3.A00 > c14331Ef4.A00) {
                    for (C14331Ef c14331Ef6 = c14331Ef3.A05; c14331Ef6 != null; c14331Ef6 = c14331Ef6.A05) {
                        c14331Ef3 = c14331Ef6;
                    }
                } else {
                    c14331Ef3 = c14331Ef4;
                    for (C14331Ef c14331Ef7 = c14331Ef4.A04; c14331Ef7 != null; c14331Ef7 = c14331Ef7.A04) {
                        c14331Ef3 = c14331Ef7;
                    }
                }
                A05(c14331Ef3, false);
                C14331Ef c14331Ef8 = c14331Ef.A04;
                if (c14331Ef8 != null) {
                    i = c14331Ef8.A00;
                    c14331Ef3.A04 = c14331Ef8;
                    c14331Ef8.A02 = c14331Ef3;
                    c14331Ef.A04 = null;
                } else {
                    i = 0;
                }
                C14331Ef c14331Ef9 = c14331Ef.A05;
                if (c14331Ef9 != null) {
                    i2 = c14331Ef9.A00;
                    c14331Ef3.A05 = c14331Ef9;
                    c14331Ef9.A02 = c14331Ef3;
                    c14331Ef.A05 = null;
                }
                c14331Ef3.A00 = Math.max(i, i2) + 1;
                A03(c14331Ef, c14331Ef3);
                return;
            }
            A03(c14331Ef, c14331Ef3);
            c14331Ef.A04 = null;
        } else if (c14331Ef4 != null) {
            A03(c14331Ef, c14331Ef4);
            c14331Ef.A05 = null;
        } else {
            A03(c14331Ef, null);
        }
        A04(c14331Ef5, false);
        this.size--;
        this.modCount++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set entrySet() {
        C14341Eg c14341Eg = this.entrySet;
        if (c14341Eg != null) {
            return c14341Eg;
        }
        C14341Eg c14341Eg2 = new C14341Eg(this);
        this.entrySet = c14341Eg2;
        return c14341Eg2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set keySet() {
        C1Eh c1Eh = this.keySet;
        if (c1Eh != null) {
            return c1Eh;
        }
        C1Eh c1Eh2 = new C1Eh(this);
        this.keySet = c1Eh2;
        return c1Eh2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object put(Object obj, Object obj2) {
        if (obj == null) {
            throw AnonymousClass000.A0B("key == null");
        }
        C14331Ef A002 = A00(this, obj, true);
        Object obj3 = A002.A06;
        A002.A06 = obj2;
        return obj3;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.size;
    }
}
