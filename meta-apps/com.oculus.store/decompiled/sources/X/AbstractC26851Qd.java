package X;

import android.app.PendingIntent;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.1Qd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC26851Qd {
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00ab, code lost:
    
        r4 = r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00ad, code lost:
    
        if (r4 != null) goto L5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00b5, code lost:
    
        throw X.AbstractC10410d4.A01(r9, " does not match any of the oneOf types");
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.AbstractC26851Qd A00(X.AbstractC26911Qj r8, java.lang.String r9) {
        /*
            r7 = this;
            boolean r0 = r8 instanceof X.C26881Qg
            if (r0 == 0) goto Ld
            X.1Qg r8 = (X.C26881Qg) r8
            X.1Qj r4 = r8.A00
        L8:
            X.1Qd r1 = r7.A00(r4, r9)
            return r1
        Ld:
            boolean r0 = r8 instanceof X.C26831Qb
            if (r0 == 0) goto L27
            X.1Qb r8 = (X.C26831Qb) r8
        L13:
            r1 = r7
            boolean r0 = r7 instanceof X.C1QY
            if (r0 == 0) goto L22
            X.1QY r1 = (X.C1QY) r1
            X.1QN r0 = r1.A00
        L1c:
            X.1Qe r1 = new X.1Qe
            r1.<init>(r0, r8)
            return r1
        L22:
            X.1Qe r1 = (X.C26861Qe) r1
            X.1QN r0 = r1.A00
            goto L1c
        L27:
            boolean r0 = r8 instanceof X.C26891Qh
            if (r0 == 0) goto L4e
            r1 = r7
            boolean r0 = r7 instanceof X.C1QY
            if (r0 == 0) goto L49
            X.1QY r1 = (X.C1QY) r1
            X.1QN r0 = r1.A00
        L34:
            java.util.Map<java.lang.String, X.1Qj> r0 = r0.A00
            X.1Qh r8 = (X.C26891Qh) r8
            java.lang.String r1 = r8.A00
            java.lang.Object r4 = r0.get(r1)
            X.1Qj r4 = (X.AbstractC26911Qj) r4
            if (r4 != 0) goto L8
            java.lang.String r0 = "Unable to resolve data type for "
            java.lang.IllegalStateException r0 = X.AbstractC10410d4.A06(r0, r1)
            throw r0
        L49:
            X.1Qe r1 = (X.C26861Qe) r1
            X.1QN r0 = r1.A00
            goto L34
        L4e:
            boolean r0 = r8 instanceof X.C26841Qc
            if (r0 == 0) goto L67
            X.1Qc r8 = (X.C26841Qc) r8
            r1 = r7
            boolean r0 = r7 instanceof X.C1QY
            if (r0 == 0) goto L62
            X.1QY r1 = (X.C1QY) r1
            X.1QN r0 = r1.A00
        L5d:
            X.1Qb r8 = r8.A00(r0)
            goto L13
        L62:
            X.1Qe r1 = (X.C26861Qe) r1
            X.1QN r0 = r1.A00
            goto L5d
        L67:
            boolean r0 = r8 instanceof X.C26821Qa
            if (r0 == 0) goto Lc3
            X.1Qa r8 = (X.C26821Qa) r8
            java.util.List<X.1Qj> r0 = r8.A00
            java.util.Iterator r5 = r0.iterator()
            r4 = 0
            r3 = 0
            r6 = r4
        L76:
            boolean r0 = r5.hasNext()
            if (r0 == 0) goto La8
            java.lang.Object r2 = r5.next()
            r1 = r2
            X.1Qj r1 = (X.AbstractC26911Qj) r1
            boolean r0 = r1 instanceof X.C26831Qb
            if (r0 == 0) goto L96
            X.1Qb r1 = (X.C26831Qb) r1
            java.lang.String r0 = r1.A00
        L8b:
            boolean r0 = r9.equals(r0)
            if (r0 == 0) goto L76
            if (r3 != 0) goto Lab
            r3 = 1
            r6 = r2
            goto L76
        L96:
            boolean r0 = r1 instanceof X.C26891Qh
            if (r0 == 0) goto L9f
            X.1Qh r1 = (X.C26891Qh) r1
            java.lang.String r0 = r1.A00
            goto L8b
        L9f:
            boolean r0 = r1 instanceof X.C26841Qc
            if (r0 == 0) goto Lb6
            X.1Qc r1 = (X.C26841Qc) r1
            java.lang.String r0 = r1.A00
            goto L8b
        La8:
            if (r3 == 0) goto Lab
            r4 = r6
        Lab:
            X.1Qj r4 = (X.AbstractC26911Qj) r4
            if (r4 != 0) goto L8
            java.lang.String r0 = " does not match any of the oneOf types"
            java.lang.IllegalArgumentException r0 = X.AbstractC10410d4.A01(r9, r0)
            throw r0
        Lb6:
            java.lang.String r0 = "Unexpected data type "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0n(r1, r0)
            java.lang.String r0 = " for one of type"
            java.lang.IllegalArgumentException r0 = X.AnonymousClass003.A0O(r0, r1)
            throw r0
        Lc3:
            java.lang.String r0 = "Unexpected data type "
            java.lang.IllegalStateException r0 = X.AnonymousClass003.A0Q(r8, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC26851Qd.A00(X.1Qj, java.lang.String):X.1Qd");
    }

    private final void A01(AbstractC26911Qj abstractC26911Qj, Object obj, String str) {
        List list;
        if (obj == null) {
            if (A07(str)) {
                throw AbstractC10410d4.A03("\"", str, "\" cannot be set to a null value.");
            }
            return;
        }
        if (abstractC26911Qj instanceof C1QZ) {
            Set<Integer> set = ((C1QZ) abstractC26911Qj).A00;
            if (set == null || AbstractC11420ej.A0O(set, obj)) {
                return;
            }
            StringBuilder sbA0r = AnonymousClass001.A0r("Invalid value for \"", str);
            sbA0r.append("\" got \"");
            sbA0r.append(obj);
            throw AnonymousClass000.A0V(AnonymousClass002.A0l(set, "\", expecting one of ", sbA0r));
        }
        if (abstractC26911Qj instanceof C26871Qf) {
            Set<String> set2 = ((C26871Qf) abstractC26911Qj).A00;
            if (set2 == null || AbstractC11420ej.A0O(set2, obj)) {
                return;
            }
            StringBuilder sbA0r2 = AnonymousClass001.A0r("Invalid value for \"", str);
            sbA0r2.append("\" got \"");
            sbA0r2.append(obj);
            throw AnonymousClass000.A0V(AnonymousClass002.A0l(set2, "\", expecting one of ", sbA0r2));
        }
        if (abstractC26911Qj instanceof C26881Qg) {
            AbstractC26911Qj abstractC26911Qj2 = ((C26881Qg) abstractC26911Qj).A00;
            if (abstractC26911Qj2 instanceof C1QZ) {
                int[] iArr = obj instanceof int[] ? (int[]) obj : null;
                if (iArr == null) {
                    iArr = new int[0];
                }
                int length = iArr.length;
                for (int i = 0; i < length; i++) {
                    A01(abstractC26911Qj2, AnonymousClass000.A0Z(iArr, i), str);
                }
                return;
            }
            if (abstractC26911Qj2 instanceof C26871Qf) {
                if (!(obj instanceof List) || (list = (List) obj) == null) {
                    list = C12890hc.A00;
                }
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    A01(abstractC26911Qj2, it.next(), str);
                }
            }
        }
    }

    private final boolean A02(AbstractC26911Qj abstractC26911Qj, Class<?> cls, boolean z) {
        boolean zEquals;
        Object obj;
        if (abstractC26911Qj instanceof C1QZ) {
            if (!z) {
                obj = Integer.TYPE;
                zEquals = cls.equals(obj);
            }
        }
        if (abstractC26911Qj instanceof C26951Qo) {
            if (!z) {
                obj = Long.TYPE;
                zEquals = cls.equals(obj);
            }
        }
        if (abstractC26911Qj instanceof C26941Qn) {
            if (!z) {
                obj = Float.TYPE;
                zEquals = cls.equals(obj);
            }
        }
        if (abstractC26911Qj instanceof C26931Qm) {
            if (!z) {
                obj = Double.TYPE;
                zEquals = cls.equals(obj);
            }
        }
        if (abstractC26911Qj instanceof C1Qk) {
            if (!z) {
                obj = Boolean.TYPE;
                zEquals = cls.equals(obj);
            }
        }
        if (abstractC26911Qj instanceof C26871Qf) {
            if (!z) {
                obj = String.class;
                zEquals = cls.equals(obj);
            }
        }
        if (abstractC26911Qj instanceof C26921Ql) {
            if (z) {
                obj = Byte.TYPE;
                zEquals = cls.equals(obj);
            }
        }
        if (abstractC26911Qj instanceof C26961Qp) {
            if (!z) {
                obj = PendingIntent.class;
                zEquals = cls.equals(obj);
            }
        } else if (abstractC26911Qj instanceof C26881Qg) {
            if (z) {
                zEquals = A02(((C26881Qg) abstractC26911Qj).A00, cls, false);
            }
        } else {
            if (!(abstractC26911Qj instanceof C26831Qb) && !(abstractC26911Qj instanceof C26841Qc) && !(abstractC26911Qj instanceof C26891Qh) && !(abstractC26911Qj instanceof C26821Qa)) {
                throw AnonymousClass000.A0Y(AnonymousClass003.A0b("Unexpected data type ", abstractC26911Qj));
            }
            if (!z) {
                zEquals = C1RO.class.equals(cls);
            }
        }
        return zEquals;
    }

    public final AbstractC26851Qd A03(String str, String str2) {
        AbstractC26911Qj abstractC26911QjA04 = A04(str);
        if (abstractC26911QjA04 != null) {
            return A00(abstractC26911QjA04, str2);
        }
        throw AbstractC10410d4.A03("Value associated with ", str, " is not an object");
    }

    public final AbstractC26911Qj A04(String str) {
        C1Po next;
        if (!(this instanceof C1QY)) {
            C12060fs.A0P(str, 0);
            return ((C26861Qe) this).A01.A02.get(str);
        }
        C12060fs.A0P(str, 0);
        Iterator<C1Po> it = ((C1QY) this).A01.iterator();
        while (true) {
            if (!it.hasNext()) {
                next = null;
                break;
            }
            next = it.next();
            if (str.equals(next.A01)) {
                break;
            }
        }
        C1Po c1Po = next;
        if (c1Po != null) {
            return c1Po.A00;
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/Class<*>;ZLjava/lang/Object;)V */
    public final void A05(Class cls, Object obj, String str, boolean z) {
        String str2;
        C12060fs.A0P(cls, 1);
        AbstractC26911Qj abstractC26911QjA04 = A04(str);
        if (abstractC26911QjA04 == null) {
            throw AbstractC10410d4.A01("No value should be set at ", str);
        }
        if (A02(abstractC26911QjA04, cls, z)) {
            A01(abstractC26911QjA04, obj, str);
            return;
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("Unexpected read for ");
        if (z) {
            sbA0o.append(str);
            str2 = ": expecting collection of ";
        } else {
            sbA0o.append(str);
            str2 = ": expecting ";
        }
        sbA0o.append(str2);
        sbA0o.append(cls);
        throw AnonymousClass000.A0V(AnonymousClass002.A0l(abstractC26911QjA04, ", the actual value should be ", sbA0o));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/Class<*>;ZLjava/lang/Object;)V */
    public final void A06(Class cls, Object obj, String str, boolean z) {
        String str2;
        C12060fs.A0P(cls, 1);
        AbstractC26911Qj abstractC26911QjA04 = A04(str);
        if (abstractC26911QjA04 == null) {
            throw AbstractC10410d4.A01("No value should be set at ", str);
        }
        if (A02(abstractC26911QjA04, cls, z)) {
            A01(abstractC26911QjA04, obj, str);
            return;
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("Invalid value for ");
        if (z) {
            sbA0o.append(str);
            str2 = ": got collection of ";
        } else {
            sbA0o.append(str);
            str2 = ": got ";
        }
        sbA0o.append(str2);
        sbA0o.append(cls);
        throw AnonymousClass000.A0V(AnonymousClass002.A0l(abstractC26911QjA04, ", expecting a value matching ", sbA0o));
    }

    public final boolean A07(String str) {
        boolean zContains;
        AbstractC26911Qj abstractC26911Qj;
        boolean z;
        C1Po c1Po;
        C1Po next;
        if (this instanceof C1QY) {
            C12060fs.A0P(str, 0);
            List<C1Po> list = ((C1QY) this).A01;
            Iterator<C1Po> it = list.iterator();
            while (true) {
                c1Po = null;
                if (!it.hasNext()) {
                    next = null;
                    break;
                }
                next = it.next();
                if (str.equals(next.A01)) {
                    break;
                }
            }
            C1Po c1Po2 = next;
            zContains = c1Po2 != null ? c1Po2.A02 : false;
            Iterator<C1Po> it2 = list.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                C1Po next2 = it2.next();
                if (str.equals(next2.A01)) {
                    c1Po = next2;
                    break;
                }
            }
            C1Po c1Po3 = c1Po;
            if (c1Po3 != null) {
                abstractC26911Qj = c1Po3.A00;
            }
        } else {
            C12060fs.A0P(str, 0);
            C26831Qb c26831Qb = ((C26861Qe) this).A01;
            zContains = c26831Qb.A01.contains(str);
            abstractC26911Qj = c26831Qb.A02.get(str);
            z = abstractC26911Qj != null ? abstractC26911Qj.A01 : true;
        }
        return zContains && !z;
    }
}
