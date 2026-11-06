package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1pi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37441pi implements Comparable {
    public C37441pi A00;
    public C37511pq A01;
    public String A02;
    public String A03;
    public List A04 = null;
    public List A05 = null;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;

    public C37441pi(C37511pq c37511pq, String str, String str2) {
        this.A02 = str;
        this.A03 = str2;
        this.A01 = c37511pq;
    }

    public static int A00(C37441pi c37441pi) {
        return 512 & ((AbstractC37521pr) c37441pi.A0A()).A00;
    }

    public static int A01(C37441pi c37441pi) {
        return ((AbstractC37521pr) c37441pi.A0A()).A00;
    }

    public static final C37441pi A02(C37441pi c37441pi) {
        C37511pq c37511pq;
        try {
            c37511pq = new C37511pq(A01(c37441pi));
        } catch (C37551pu unused) {
            c37511pq = new C37511pq();
        }
        C37441pi c37441pi2 = new C37441pi(c37511pq, c37441pi.A02, c37441pi.A03);
        try {
            Iterator itA0B = c37441pi.A0B();
            while (itA0B.hasNext()) {
                c37441pi2.A0D(A02(AnonymousClass000.A0P(itA0B)));
            }
            Iterator itA0C = c37441pi.A0C();
            while (itA0C.hasNext()) {
                c37441pi2.A0F(A02(AnonymousClass000.A0P(itA0C)));
            }
        } catch (C37551pu unused2) {
        }
        return c37441pi2;
    }

    public static C37441pi A03(String str, List list) {
        if (list == null) {
            return null;
        }
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C37441pi c37441piA0P = AnonymousClass000.A0P(it);
            if (c37441piA0P.A02.equals(str)) {
                return c37441piA0P;
            }
        }
        return null;
    }

    public static List A04(C37441pi c37441pi) {
        List list = c37441pi.A05;
        if (list != null) {
            return list;
        }
        ArrayList arrayList = new ArrayList(0);
        c37441pi.A05 = arrayList;
        return arrayList;
    }

    public static List A05(C37441pi c37441pi) {
        List list = c37441pi.A04;
        if (list != null) {
            return list;
        }
        ArrayList arrayListA0u = AnonymousClass000.A0u(0);
        c37441pi.A04 = arrayListA0u;
        return arrayListA0u;
    }

    public static void A06(C37441pi c37441pi) {
        C37511pq c37511pqA0A = c37441pi.A0A();
        ((AbstractC37521pr) c37511pqA0A).A00 = 256 | ((AbstractC37521pr) c37511pqA0A).A00;
    }

    private void A07(String str) throws C37551pu {
        if (!"[]".equals(str) && A03(str, A05(this)) != null) {
            throw C37551pu.A00(AbstractC10410d4.A0O("Duplicate property or field node '", str, "'"));
        }
    }

    public final int A08() {
        List list = this.A04;
        if (list != null) {
            return list.size();
        }
        return 0;
    }

    public final C37441pi A09(int i) {
        return (C37441pi) A05(this).get(i - 1);
    }

    public final C37511pq A0A() {
        C37511pq c37511pq = this.A01;
        if (c37511pq != null) {
            return c37511pq;
        }
        C37511pq c37511pq2 = new C37511pq();
        this.A01 = c37511pq2;
        return c37511pq2;
    }

    public final Iterator A0B() {
        return this.A04 != null ? A05(this).iterator() : Collections.EMPTY_LIST.listIterator();
    }

    public final Iterator A0C() {
        List list = this.A05;
        return list != null ? new C35371mA(this, 0, list.iterator()) : Collections.EMPTY_LIST.iterator();
    }

    public final void A0D(C37441pi c37441pi) throws C37551pu {
        A07(c37441pi.A02);
        c37441pi.A00 = this;
        A05(this).add(c37441pi);
    }

    public final void A0E(C37441pi c37441pi) throws C37551pu {
        A07(c37441pi.A02);
        c37441pi.A00 = this;
        A05(this).add(0, c37441pi);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A0F(C37441pi c37441pi) throws C37551pu {
        List listA04;
        int iA1I;
        String str = c37441pi.A02;
        if (!"[]".equals(str) && A03(str, this.A05) != null) {
            throw C37551pu.A00(AbstractC10410d4.A0O("Duplicate '", str, "' qualifier"));
        }
        c37441pi.A00 = this;
        ((AbstractC37521pr) c37441pi.A0A()).A00 |= 32;
        ((AbstractC37521pr) A0A()).A00 |= 16;
        String str2 = c37441pi.A02;
        if ("xml:lang".equals(str2)) {
            ((AbstractC37521pr) this.A01).A00 |= 64;
            iA1I = 0;
            listA04 = A04(this);
        } else {
            if (!"rdf:type".equals(str2)) {
                A04(this).add(c37441pi);
                return;
            }
            C37511pq c37511pq = this.A01;
            int i = 128 | ((AbstractC37521pr) c37511pq).A00;
            ((AbstractC37521pr) c37511pq).A00 = i;
            List listA042 = A04(this);
            iA1I = AnonymousClass002.A1I(i & 64);
            listA04 = listA042;
        }
        listA04.add(iA1I, c37441pi);
    }

    public final void A0G(C37441pi c37441pi) {
        A05(this).remove(c37441pi);
        if (this.A04.isEmpty()) {
            this.A04 = null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0H(X.C37441pi r4) {
        /*
            r3 = this;
            X.1pq r2 = r3.A0A()
            java.lang.String r0 = "xml:lang"
            java.lang.String r1 = r4.A02
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L30
            r0 = 64
        L10:
            int r1 = r2.A00
            r0 = r0 ^ (-1)
            r0 = r0 & r1
            r2.A00 = r0
        L17:
            java.util.List r0 = A04(r3)
            r0.remove(r4)
            java.util.List r0 = r3.A05
            boolean r0 = r0.isEmpty()
            if (r0 == 0) goto L2f
            int r0 = r2.A00
            r0 = r0 & (-17)
            r2.A00 = r0
            r0 = 0
            r3.A05 = r0
        L2f:
            return
        L30:
            java.lang.String r0 = "rdf:type"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L17
            r0 = 128(0x80, float:1.8E-43)
            goto L10
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C37441pi.A0H(X.1pi):void");
    }

    public final boolean A0I() {
        List list = this.A04;
        return list != null && list.size() > 0;
    }

    public final Object clone() {
        return A02(this);
    }

    @Override // java.lang.Comparable
    public final int compareTo(Object obj) {
        String str;
        String str2;
        if ((Integer.MIN_VALUE & ((AbstractC37521pr) A0A()).A00) != 0) {
            str = this.A03;
            str2 = ((C37441pi) obj).A03;
        } else {
            str = this.A02;
            str2 = ((C37441pi) obj).A02;
        }
        return str.compareTo(str2);
    }
}
