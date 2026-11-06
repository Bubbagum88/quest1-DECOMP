package X;

/* renamed from: X.1pj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37451pj implements Cloneable {
    public C37441pi A00 = new C37441pi(null, null, null);

    public static void A00(C37441pi c37441pi, String str) throws C37551pu {
        C37441pi c37441pi2 = new C37441pi(null, "[]", str);
        C37441pi c37441pi3 = new C37441pi(null, "xml:lang", "x-default");
        c37441pi2.A0F(c37441pi3);
        if ("x-default".equals(c37441pi3.A03)) {
            c37441pi.A0E(c37441pi2);
        } else {
            c37441pi.A0D(c37441pi2);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:112:0x01d6, code lost:
    
        throw X.C37551pu.A01("Language qualifier must be first", 102);
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0156, code lost:
    
        r3 = new java.lang.Object[]{r1, r10};
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(java.lang.String r17) throws X.C37551pu {
        /*
            Method dump skipped, instructions count: 501
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C37451pj.A01(java.lang.String):void");
    }

    public final Object clone() {
        C37441pi c37441piA02 = C37441pi.A02(this.A00);
        C37451pj c37451pj = new C37451pj();
        c37451pj.A00 = c37441piA02;
        return c37451pj;
    }
}
