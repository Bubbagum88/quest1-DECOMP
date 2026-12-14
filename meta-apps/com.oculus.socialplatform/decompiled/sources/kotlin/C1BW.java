package kotlin;

import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.1BW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BW {
    public final HashMap<String, Integer> A00;
    public final C1BV[] A01;
    public final C1sM[] A02;
    public final String[] A03;

    public final void A03(C0qP c0qP, C0qG c0qG, Object obj, String str) throws IOException, C19n {
        Integer num = this.A00.get(str);
        if (num != null) {
            int intValue = num.intValue();
            if (str.equals(this.A01[intValue].A00)) {
                String A0e = c0qP.A0e();
                if (obj != null) {
                    C1sM[] c1sMArr = this.A02;
                    if (c1sMArr[intValue] != null) {
                        A01(c0qP, c0qG, obj, A0e, intValue);
                        c1sMArr[intValue] = null;
                        return;
                    }
                }
                this.A03[intValue] = A0e;
            }
        }
    }

    public final void A04(Object obj, C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        StringBuilder A0j;
        String str;
        C1BV[] c1bvArr = this.A01;
        int length = c1bvArr.length;
        for (int i = 0; i < length; i++) {
            String str2 = this.A03[i];
            C1sM c1sM = this.A02[i];
            if (str2 != null) {
                if (c1sM == null) {
                    C1BV c1bv = c1bvArr[i];
                    C0pw A00 = c1bv.A00();
                    A0j = AnonymousClass001.A0j("Missing property '");
                    A0j.append(A00.A0D());
                    A0j.append("' for external type id '");
                    str = c1bv.A00;
                    throw C0qC.A01(c0qG, AnonymousClass001.A0Z(str, A0j));
                }
                A01(c0qP, c0qG, obj, str2, i);
            } else if (c1sM == null) {
                continue;
            } else {
                C19p A0i = c1sM.A0i();
                if (A0i != null && A0i.isScalarValue()) {
                    C0qP A0h = c1sM.A0h(c0qP);
                    A0h.A0U();
                    C0pw A002 = c1bvArr[i].A00();
                    Object A003 = C1sX.A00(A0h, A002.A4b());
                    if (A003 != null) {
                        A002.A0H(obj, A003);
                    } else {
                        C1BV c1bv2 = c1bvArr[i];
                        if (!c1bv2.A02()) {
                            A0j = AnonymousClass001.A0j("Missing external type id property '");
                            A0j.append(c1bv2.A00);
                            str = "'";
                            throw C0qC.A01(c0qG, AnonymousClass001.A0Z(str, A0j));
                        }
                        str2 = c1bvArr[i].A01();
                    }
                }
                A01(c0qP, c0qG, obj, str2, i);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0031, code lost:
    
        if (r1[r9] != null) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0033, code lost:
    
        r8 = r2[r9];
        r2[r9] = null;
        A01(r11, r12, r13, r8, r9);
        r1[r9] = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0055, code lost:
    
        if (r2[r9] != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A05(kotlin.C0qP r11, kotlin.C0qG r12, java.lang.Object r13, java.lang.String r14) throws java.io.IOException, kotlin.C19n {
        /*
            r10 = this;
            r4 = r10
            java.util.HashMap<java.lang.String, java.lang.Integer> r0 = r10.A00
            java.lang.Object r1 = r0.get(r14)
            java.lang.Integer r1 = (java.lang.Integer) r1
            r0 = 0
            if (r1 != 0) goto Ld
            return r0
        Ld:
            int r9 = r1.intValue()
            X.1BV[] r0 = r10.A01
            r0 = r0[r9]
            java.lang.String r0 = r0.A00
            boolean r0 = r14.equals(r0)
            r3 = 1
            r5 = r11
            r7 = r13
            if (r0 == 0) goto L3f
            java.lang.String[] r2 = r10.A03
            java.lang.String r0 = r11.A0e()
            r2[r9] = r0
            r11.A0S()
            if (r13 == 0) goto L3e
            X.1sM[] r1 = r10.A02
            r0 = r1[r9]
            if (r0 == 0) goto L3e
        L33:
            r8 = r2[r9]
            r0 = 0
            r2[r9] = r0
            r6 = r12
            r4.A01(r5, r6, r7, r8, r9)
            r1[r9] = r0
        L3e:
            return r3
        L3f:
            X.19q r1 = r11.A0W()
            X.1sM r0 = new X.1sM
            r0.<init>(r1)
            r0.A0k(r11)
            X.1sM[] r1 = r10.A02
            r1[r9] = r0
            if (r13 == 0) goto L3e
            java.lang.String[] r2 = r10.A03
            r0 = r2[r9]
            if (r0 == 0) goto L3e
            goto L33
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1BW.A05(X.0qP, X.0qG, java.lang.Object, java.lang.String):boolean");
    }

    public final Object A02(C0qP c0qP, C0qG c0qG, C1BZ c1bz, C07171Bb c07171Bb) throws IOException, C19n {
        StringBuilder A0j;
        String str;
        C1BV[] c1bvArr = this.A01;
        int length = c1bvArr.length;
        Object[] objArr = new Object[length];
        for (int i = 0; i < length; i++) {
            String str2 = this.A03[i];
            C1sM c1sM = this.A02[i];
            if (str2 != null) {
                if (c1sM == null) {
                    C1BV c1bv = c1bvArr[i];
                    C0pw A00 = c1bv.A00();
                    A0j = AnonymousClass001.A0j("Missing property '");
                    A0j.append(A00.A0D());
                    A0j.append("' for external type id '");
                    str = c1bv.A00;
                    throw C0qC.A01(c0qG, AnonymousClass001.A0Z(str, A0j));
                }
                objArr[i] = A00(c0qP, c0qG, str2, i);
            } else if (c1sM != null) {
                C1BV c1bv2 = c1bvArr[i];
                if (!c1bv2.A02()) {
                    A0j = AnonymousClass001.A0j("Missing external type id property '");
                    A0j.append(c1bv2.A00);
                    str = "'";
                    throw C0qC.A01(c0qG, AnonymousClass001.A0Z(str, A0j));
                }
                str2 = c1bvArr[i].A01();
                objArr[i] = A00(c0qP, c0qG, str2, i);
            } else {
                continue;
            }
        }
        for (int i2 = 0; i2 < length; i2++) {
            C0pw A002 = c1bvArr[i2].A00();
            if (c1bz.A01(A002.A0D()) != null) {
                c07171Bb.A04(A002.A01(), objArr[i2]);
            }
        }
        Object A03 = c1bz.A03(c0qG, c07171Bb);
        for (int i3 = 0; i3 < length; i3++) {
            C0pw A003 = c1bvArr[i3].A00();
            if (c1bz.A01(A003.A0D()) == null) {
                A003.A0H(A03, objArr[i3]);
            }
        }
        return A03;
    }

    public C1BW(C1BW c1bw) {
        C1BV[] c1bvArr = c1bw.A01;
        this.A01 = c1bvArr;
        this.A00 = c1bw.A00;
        int length = c1bvArr.length;
        this.A03 = new String[length];
        this.A02 = new C1sM[length];
    }

    private final Object A00(C0qP c0qP, C0qG c0qG, String str, int i) throws IOException, C19n {
        C1sM c1sM = new C1sM(c0qP.A0W());
        c1sM.A0L();
        c1sM.A0Z(str);
        C0qP A0h = this.A02[i].A0h(c0qP);
        A0h.A0U();
        c1sM.A0k(A0h);
        c1sM.A0I();
        C0qP A0h2 = c1sM.A0h(c0qP);
        A0h2.A0U();
        return this.A01[i].A00().A09(A0h2, c0qG);
    }

    private final void A01(C0qP c0qP, C0qG c0qG, Object obj, String str, int i) throws IOException, C19n {
        C1sM c1sM = new C1sM(c0qP.A0W());
        c1sM.A0L();
        c1sM.A0Z(str);
        C0qP A0h = this.A02[i].A0h(c0qP);
        A0h.A0U();
        c1sM.A0k(A0h);
        c1sM.A0I();
        C0qP A0h2 = c1sM.A0h(c0qP);
        A0h2.A0U();
        this.A01[i].A00().A0G(obj, A0h2, c0qG);
    }

    public C1BW(HashMap hashMap, C1BV[] c1bvArr) {
        this.A01 = c1bvArr;
        this.A00 = hashMap;
        this.A03 = null;
        this.A02 = null;
    }
}
