package X;

import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.TreeSet;

/* renamed from: X.0B5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B5 implements C0CV {
    public static final Comparator<C0IX> A07 = new Comparator() { // from class: X.0C3
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
            C0IX c0ix = (C0IX) obj;
            C0IX c0ix2 = (C0IX) obj2;
            long j = c0ix.A02;
            long j2 = c0ix2.A02;
            return j - j2 == 0 ? c0ix.compareTo(c0ix2) : j < j2 ? -1 : 1;
        }
    };
    public final int A00;
    public final C0BB A01;
    public final C0BR A02;
    public final boolean A03;
    public final C0B4 A04;
    public final boolean A05;
    public final boolean A06;

    public C0B5(C0B4 c0b4, float f, float f2, int i, int i2, long j, boolean z, boolean z2, boolean z3) {
        this.A00 = i2;
        this.A03 = z;
        this.A04 = c0b4;
        this.A06 = z2;
        this.A05 = z3;
        Comparator<C0IX> comparator = A07;
        this.A02 = new C0BR(comparator, f, i, j);
        C0BB c0bb = new C0BB(comparator, j);
        this.A01 = c0bb;
        c0bb.A00(C0BQ.A03, f2 <= 0.0f ? 0.3f : f2);
        c0bb.A00(C0BQ.A04, f2 <= 0.0f ? 0.3f : f2);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A00(X.C0BE r11, java.lang.String r12, long r13) {
        /*
            Method dump skipped, instructions count: 252
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0B5.A00(X.0BE, java.lang.String, long):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0035  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A01(X.C0BE r6, X.C0B5 r7, X.C0BB r8, X.C0BQ r9, java.lang.String r10) {
        /*
            java.util.Map<X.0BQ, java.lang.Float> r0 = r8.A03
            java.lang.Number r2 = X.AnonymousClass001.A0X(r9, r0)
            r5 = 0
            if (r2 == 0) goto L5f
            java.util.Map<X.0BQ, java.lang.Long> r0 = r8.A01
            java.lang.Number r0 = X.AnonymousClass001.A0X(r9, r0)
            if (r0 == 0) goto L60
            long r0 = r0.longValue()
        L15:
            float r4 = (float) r0
            long r0 = r8.A00
            float r3 = (float) r0
            float r0 = r2.floatValue()
            float r3 = r3 * r0
            r2 = 1
            int r0 = (r4 > r3 ? 1 : (r4 == r3 ? 0 : -1))
            if (r0 > 0) goto L35
            X.0BQ r1 = X.C0BQ.A02
            java.util.Map<X.0BQ, java.util.TreeSet<X.0IX>> r0 = r8.A02
            java.lang.Object r0 = r0.get(r1)
            java.util.AbstractCollection r0 = (java.util.AbstractCollection) r0
            if (r0 == 0) goto L5f
            boolean r0 = r0.isEmpty()
            if (r0 != r2) goto L5f
        L35:
            java.util.Map<X.0BQ, java.util.TreeSet<X.0IX>> r1 = r8.A02
            java.lang.Object r0 = r1.get(r9)
            java.util.AbstractCollection r0 = (java.util.AbstractCollection) r0
            if (r0 == 0) goto L5f
            boolean r0 = r0.isEmpty()
            r0 = r0 ^ 1
            if (r0 != r2) goto L5f
            r5 = 1
            java.lang.Object r0 = r1.get(r9)
            java.util.TreeSet r0 = (java.util.TreeSet) r0
            if (r0 == 0) goto L5f
            java.lang.Object r1 = r0.first()
            X.0IX r1 = (X.C0IX) r1
            if (r1 == 0) goto L5f
            boolean r0 = r7.A03
            if (r0 == 0) goto L63
            X.C0B2.A00(r6, r1, r10)
        L5f:
            return r5
        L60:
            r0 = 0
            goto L15
        L63:
            r6.AKU(r1)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0B5.A01(X.0BE, X.0B5, X.0BB, X.0BQ, java.lang.String):boolean");
    }

    @Override // X.C0CV
    public final void ADb() {
    }

    @Override // X.C0CV
    public final void AED(int i, int i2, String str, String str2) {
    }

    @Override // X.C0CW
    public final void AHD(C0BE c0be, C0IX c0ix) {
        String str;
        C0BE c0beA00;
        C12060fs.A0T(c0be, c0ix);
        C0B4 c0b4 = this.A04;
        if (c0b4 == null || !c0b4.A02(c0ix)) {
            c0b4 = null;
            long j = c0ix.A04;
            C0BQ c0bq = j <= ((long) this.A00) ? C0BQ.A03 : C0BQ.A02;
            str = c0ix.A06;
            String strA00 = AbstractC013806d.A00(str);
            if (strA00 != null) {
                C0BR c0br = this.A02;
                Map<String, Long> map = c0br.A04;
                Number numberA0X = AnonymousClass001.A0X(strA00, map);
                map.put(strA00, Long.valueOf(numberA0X != null ? numberA0X.longValue() + c0ix.A03 : c0ix.A03));
                if (j > c0br.A01) {
                    Comparator<C0IX> comparator = c0br.A03;
                    Map<String, TreeSet<C0IX>> map2 = c0br.A05;
                    TreeSet<C0IX> treeSet = map2.get(strA00);
                    if (treeSet != null) {
                        treeSet.add(c0ix);
                    } else {
                        TreeSet<C0IX> treeSet2 = new TreeSet<>(comparator);
                        treeSet2.add(c0ix);
                        map2.put(strA00, treeSet2);
                    }
                }
            }
            C0BB c0bb = this.A01;
            TreeSet<C0IX> treeSet3 = c0bb.A02.get(c0bq);
            if (treeSet3 != null) {
                treeSet3.add(c0ix);
            }
            Map<C0BQ, Long> map3 = c0bb.A01;
            Number numberA0X2 = AnonymousClass001.A0X(c0bq, map3);
            map3.put(c0bq, Long.valueOf((numberA0X2 != null ? numberA0X2.longValue() : 0L) + c0ix.A03));
        } else {
            str = c0ix.A06;
            String strA002 = AbstractC013806d.A00(str);
            if (strA002 != null) {
                synchronized (c0b4.A03) {
                    c0b4.A06.add(c0ix);
                    long j2 = c0b4.A00;
                    long j3 = c0ix.A03;
                    c0b4.A00 = j2 + j3;
                    HashMap<String, Set<C0IX>> map4 = c0b4.A05;
                    Set<C0IX> setA0z = map4.get(strA002);
                    if (setA0z == null) {
                        setA0z = AnonymousClass000.A0z();
                        map4.put(strA002, setA0z);
                    }
                    setA0z.add(c0ix);
                    HashMap<String, Long> map5 = c0b4.A04;
                    Long l = map5.get(strA002);
                    if (l != null) {
                        AnonymousClass001.A1E(strA002, map5, Math.max(l.longValue() - j3, 0L));
                    }
                }
            }
        }
        A00(c0be, str, 0L);
        if (c0b4 != null) {
            if (!(c0be instanceof C0B2)) {
                c0b4.A08 = c0be;
            }
            long j4 = c0b4.A01;
            if (j4 <= 0 || j4 < 0 || (c0beA00 = C0B4.A00(c0be, c0b4)) == null) {
                return;
            }
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            try {
                synchronized (c0beA00) {
                    synchronized (c0b4.A03) {
                        while (c0b4.A00 > j4) {
                            TreeSet<C0IX> treeSet4 = c0b4.A06;
                            C0IX c0ix2 = (C0IX) AbstractC11420ej.A06(treeSet4);
                            if (c0ix2 != null) {
                                String strA003 = AbstractC013806d.A00(c0ix2.A06);
                                if (strA003 != null && c0b4.A05.containsKey(strA003)) {
                                    C0BH c0bhA01 = C0B4.A01(c0beA00, c0b4, strA003, "lru_policy");
                                    if (c0bhA01 == null) {
                                        break;
                                    } else {
                                        arrayListA0t.add(c0bhA01);
                                    }
                                } else {
                                    c0beA00.AKU(c0ix2);
                                    if (treeSet4.remove(c0ix2)) {
                                        c0b4.A00 = Math.max(c0b4.A00 - c0ix2.A03, 0L);
                                    }
                                }
                            } else {
                                break;
                            }
                        }
                    }
                }
            } finally {
                Iterator it = arrayListA0t.iterator();
                while (it.hasNext()) {
                    ((C1Hd) it.next()).ABD();
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0CW
    public final void AHE(C0BE c0be, C0IX c0ix) {
        Object key;
        Object next;
        C12060fs.A0P(c0ix, 1);
        C0B4 c0b4 = this.A04;
        if (c0b4 != null && c0b4.A02(c0ix)) {
            synchronized (c0b4.A03) {
                if (c0b4.A06.remove(c0ix)) {
                    c0b4.A00 = Math.max(c0b4.A00 - c0ix.A03, 0L);
                    String strA00 = AbstractC013806d.A00(c0ix.A06);
                    if (strA00 != null) {
                        HashMap<String, Set<C0IX>> map = c0b4.A05;
                        Set<C0IX> set = map.get(strA00);
                        if (set != null) {
                            set.remove(c0ix);
                        }
                        Set<C0IX> set2 = map.get(strA00);
                        if (set2 != null && set2.isEmpty()) {
                            map.remove(strA00);
                        }
                    }
                }
            }
            return;
        }
        if (this.A05) {
            Iterator itA10 = AnonymousClass002.A10(this.A01.A02);
            do {
                next = null;
                if (!itA10.hasNext()) {
                    break;
                } else {
                    next = itA10.next();
                }
            } while (!((AbstractCollection) ((Map.Entry) next).getValue()).contains(c0ix));
            Map.Entry entry = (Map.Entry) next;
            if (entry == null || (key = entry.getKey()) == null) {
                return;
            }
        } else {
            key = c0ix.A04 <= ((long) this.A00) ? C0BQ.A03 : C0BQ.A02;
        }
        String strA002 = AbstractC013806d.A00(c0ix.A06);
        if (strA002 != null) {
            C0BR c0br = this.A02;
            Map<String, Long> map2 = c0br.A04;
            Number numberA0X = AnonymousClass001.A0X(strA002, map2);
            if (numberA0X != null) {
                long jLongValue = numberA0X.longValue() - c0ix.A03;
                Long lValueOf = Long.valueOf(jLongValue);
                if (jLongValue <= 0) {
                    map2.remove(strA002);
                } else {
                    map2.put(strA002, lValueOf);
                }
            }
            Map<String, TreeSet<C0IX>> map3 = c0br.A05;
            TreeSet<C0IX> treeSet = map3.get(strA002);
            if (treeSet != null) {
                treeSet.remove(c0ix);
                if (treeSet.isEmpty()) {
                    map3.remove(strA002);
                }
            }
        }
        C0BB c0bb = this.A01;
        TreeSet<C0IX> treeSet2 = c0bb.A02.get(key);
        if (treeSet2 != null) {
            treeSet2.remove(c0ix);
        }
        Map<C0BQ, Long> map4 = c0bb.A01;
        Number numberA0X2 = AnonymousClass001.A0X(key, map4);
        map4.put(key, Long.valueOf(Math.max((numberA0X2 != null ? numberA0X2.longValue() : 0L) - c0ix.A03, 0L)));
    }

    @Override // X.C0CW
    public final void AHF(C0BE c0be, C0IX c0ix, C0IX c0ix2, Integer num) {
        C12060fs.A0W(c0be, c0ix, c0ix2);
        AHE(c0be, c0ix);
        AHD(c0be, c0ix2);
    }

    @Override // X.C0CV
    public final void AHH(C0BE c0be, String str, long j, long j2) {
        C12060fs.A0T(c0be, str);
        A00(c0be, str, j2);
    }

    @Override // X.C0CV
    public final boolean AKl() {
        return false;
    }

    @Override // X.C0CV
    public final /* synthetic */ void ALY(String str) {
    }

    public C0B5() {
    }
}
