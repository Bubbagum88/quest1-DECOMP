package X;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1pk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37461pk {
    public static Map A00;

    static {
        HashMap mapA0w = AnonymousClass000.A0w();
        A00 = mapA0w;
        C37511pq c37511pq = new C37511pq();
        ((AbstractC37521pr) c37511pq).A00 |= 512;
        mapA0w.put("dc:contributor", c37511pq);
        A00.put("dc:language", c37511pq);
        A00.put("dc:publisher", c37511pq);
        A00.put("dc:relation", c37511pq);
        A00.put("dc:subject", c37511pq);
        A00.put("dc:type", c37511pq);
        C37511pq c37511pq2 = new C37511pq();
        int i = 512 | ((AbstractC37521pr) c37511pq2).A00;
        ((AbstractC37521pr) c37511pq2).A00 = i;
        ((AbstractC37521pr) c37511pq2).A00 = 1024 | i;
        A00.put("dc:creator", c37511pq2);
        A00.put("dc:date", c37511pq2);
        C37511pq c37511pq3 = new C37511pq();
        int i2 = 512 | ((AbstractC37521pr) c37511pq3).A00;
        ((AbstractC37521pr) c37511pq3).A00 = i2;
        int i3 = 1024 | i2;
        ((AbstractC37521pr) c37511pq3).A00 = i3;
        int i4 = 2048 | i3;
        ((AbstractC37521pr) c37511pq3).A00 = i4;
        ((AbstractC37521pr) c37511pq3).A00 = 4096 | i4;
        A00.put("dc:description", c37511pq3);
        A00.put("dc:rights", c37511pq3);
        A00.put("dc:title", c37511pq3);
    }

    public static void A00(C37441pi c37441pi) throws C37551pu {
        if (C37441pi.A00(c37441pi) != 0) {
            C37511pq c37511pqA0A = c37441pi.A0A();
            int i = 1024 | ((AbstractC37521pr) c37511pqA0A).A00;
            ((AbstractC37521pr) c37511pqA0A).A00 = i;
            int i2 = 2048 | i;
            ((AbstractC37521pr) c37511pqA0A).A00 = i2;
            ((AbstractC37521pr) c37511pqA0A).A00 = 4096 | i2;
            Iterator itA0B = c37441pi.A0B();
            while (itA0B.hasNext()) {
                C37441pi c37441piA0P = AnonymousClass000.A0P(itA0B);
                if ((C37441pi.A01(c37441piA0P) & 768) <= 0) {
                    if ((C37441pi.A01(c37441piA0P) & 64) == 0) {
                        String str = c37441piA0P.A03;
                        if (str != null && str.length() != 0) {
                            c37441piA0P.A0F(new C37441pi(null, "xml:lang", "x-repair"));
                        }
                    }
                }
                itA0B.remove();
            }
        }
    }

    public static void A01(C37441pi c37441pi, C37441pi c37441pi2, Iterator it) throws C37551pu {
        if ((4096 & ((AbstractC37521pr) c37441pi2.A0A()).A00) != 0) {
            if ((C37441pi.A01(c37441pi) & 64) != 0) {
                throw C37551pu.A00("Alias to x-default already has a language qualifier");
            }
            c37441pi.A0F(new C37441pi(null, "xml:lang", "x-default"));
        }
        it.remove();
        c37441pi.A02 = "[]";
        c37441pi2.A0D(c37441pi);
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0042, code lost:
    
        if (r1 == (r0 != null ? r0.size() : 0)) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(X.C37441pi r5, X.C37441pi r6, boolean r7) throws X.C37551pu {
        /*
            java.lang.String r1 = r5.A03
            java.lang.String r0 = r6.A03
            boolean r0 = r1.equals(r0)
            r3 = 203(0xcb, float:2.84E-43)
            java.lang.String r2 = "Mismatch between alias and base nodes"
            if (r0 == 0) goto L8f
            int r1 = r5.A08()
            int r0 = r6.A08()
            if (r1 != r0) goto L8f
            if (r7 != 0) goto L44
            java.lang.String r1 = r5.A02
            java.lang.String r0 = r6.A02
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L8a
            X.1pq r1 = r5.A0A()
            X.1pq r0 = r6.A0A()
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L8a
            java.util.List r0 = r5.A05
            if (r0 == 0) goto L67
            int r1 = r0.size()
        L3a:
            java.util.List r0 = r6.A05
            if (r0 == 0) goto L65
            int r0 = r0.size()
        L42:
            if (r1 != r0) goto L8a
        L44:
            java.util.Iterator r3 = r5.A0B()
            java.util.Iterator r2 = r6.A0B()
        L4c:
            boolean r0 = r3.hasNext()
            r4 = 0
            if (r0 == 0) goto L69
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L69
            X.1pi r1 = X.AnonymousClass000.A0P(r3)
            X.1pi r0 = X.AnonymousClass000.A0P(r2)
            A02(r1, r0, r4)
            goto L4c
        L65:
            r0 = 0
            goto L42
        L67:
            r1 = 0
            goto L3a
        L69:
            java.util.Iterator r3 = r5.A0C()
            java.util.Iterator r2 = r6.A0C()
        L71:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L89
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L89
            X.1pi r1 = X.AnonymousClass000.A0P(r3)
            X.1pi r0 = X.AnonymousClass000.A0P(r2)
            A02(r1, r0, r4)
            goto L71
        L89:
            return
        L8a:
            X.1pu r0 = X.C37551pu.A01(r2, r3)
            throw r0
        L8f:
            X.1pu r0 = X.C37551pu.A01(r2, r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC37461pk.A02(X.1pi, X.1pi, boolean):void");
    }
}
