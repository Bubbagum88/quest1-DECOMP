package X;

import java.util.HashMap;

/* renamed from: X.1H8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1H8 {
    public final HashMap A00;
    public final C1HG[] A01;
    public final C1Fg[] A02;
    public final String[] A03;

    public final void A01(C0eT c0eT, C0eK c0eK, Object obj) {
        StringBuilder A0o;
        String str;
        C1HG[] c1hgArr = this.A01;
        int length = c1hgArr.length;
        for (int i = 0; i < length; i++) {
            String str2 = this.A03[i];
            C1Fg c1Fg = this.A02[i];
            if (str2 != null) {
                if (c1Fg == null) {
                    C1HG c1hg = c1hgArr[i];
                    C1Gr c1Gr = c1hg.A00;
                    A0o = AnonymousClass000.A0o("Missing property '");
                    A0o.append(c1Gr._propName);
                    A0o.append("' for external type id '");
                    str = c1hg.A02;
                    throw C02010zW.A04(c0eK, AnonymousClass000.A0k(str, A0o));
                }
                A00(c0eT, c0eK, this, obj, str2, i);
            } else if (c1Fg != null) {
                C0va c0va = C1Fe.A03[((int) c1Fg.A01.A00) & 15];
                if (c0va != null && c0va.A00()) {
                    C0eT A04 = c1Fg.A04(c0eT);
                    A04.A0a();
                    C1Gr c1Gr2 = c1hgArr[i].A00;
                    Object A00 = AbstractC02621Fy.A00(A04, c1Gr2._type);
                    if (A00 != null) {
                        c1Gr2.A08(obj, A00);
                    } else {
                        C1HG c1hg2 = c1hgArr[i];
                        C0eJ c0eJ = ((AbstractC02761Hf) c1hg2.A01)._defaultImpl;
                        if (c0eJ == null || c0eJ._class == null) {
                            A0o = AnonymousClass000.A0o("Missing external type id property '");
                            A0o.append(c1hg2.A02);
                            str = "'";
                            throw C02010zW.A04(c0eK, AnonymousClass000.A0k(str, A0o));
                        }
                        AbstractC02761Hf abstractC02761Hf = (AbstractC02761Hf) c1hgArr[i].A01;
                        C0eJ c0eJ2 = abstractC02761Hf._defaultImpl;
                        Class cls = c0eJ2 == null ? null : c0eJ2._class;
                        str2 = null;
                        if (cls != null) {
                            str2 = abstractC02761Hf._idResolver.A3T(null, cls);
                        }
                    }
                }
                A00(c0eT, c0eK, this, obj, str2, i);
            } else {
                continue;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0031, code lost:
    
        if (r1[r9] != null) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0033, code lost:
    
        r8 = r2[r9];
        r2[r9] = null;
        A00(r11, r12, r10, r13, r8, r9);
        r1[r9] = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0050, code lost:
    
        if (r2[r9] != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A02(X.C0eT r11, X.C0eK r12, java.lang.Object r13, java.lang.String r14) {
        /*
            r10 = this;
            r6 = r10
            java.util.HashMap r0 = r10.A00
            java.lang.Object r1 = r0.get(r14)
            java.lang.Number r1 = (java.lang.Number) r1
            r0 = 0
            if (r1 != 0) goto Ld
            return r0
        Ld:
            int r9 = r1.intValue()
            X.1HG[] r0 = r10.A01
            r0 = r0[r9]
            java.lang.String r0 = r0.A02
            boolean r0 = r14.equals(r0)
            r3 = 1
            r4 = r11
            r7 = r13
            if (r0 == 0) goto L3f
            java.lang.String[] r2 = r10.A03
            java.lang.String r0 = r11.A0d()
            r2[r9] = r0
            r11.A0Y()
            if (r13 == 0) goto L3e
            X.1Fg[] r1 = r10.A02
            r0 = r1[r9]
            if (r0 == 0) goto L3e
        L33:
            r8 = r2[r9]
            r0 = 0
            r2[r9] = r0
            r5 = r12
            A00(r4, r5, r6, r7, r8, r9)
            r1[r9] = r0
        L3e:
            return r3
        L3f:
            X.1Fg r0 = X.C1Fg.A00(r11)
            r0.A09(r11)
            X.1Fg[] r1 = r10.A02
            r1[r9] = r0
            if (r13 == 0) goto L3e
            java.lang.String[] r2 = r10.A03
            r0 = r2[r9]
            if (r0 == 0) goto L3e
            goto L33
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1H8.A02(X.0eT, X.0eK, java.lang.Object, java.lang.String):boolean");
    }

    public C1H8(C1H8 c1h8) {
        C1HG[] c1hgArr = c1h8.A01;
        this.A01 = c1hgArr;
        this.A00 = c1h8.A00;
        int length = c1hgArr.length;
        this.A03 = new String[length];
        this.A02 = new C1Fg[length];
    }

    public static final void A00(C0eT c0eT, C0eK c0eK, C1H8 c1h8, Object obj, String str, int i) {
        C1Fg A00 = C1Fg.A00(c0eT);
        A00.A07();
        A00.A0B(str);
        C0eT A04 = c1h8.A02[i].A04(c0eT);
        A04.A0a();
        A00.A09(A04);
        A00.A05();
        C0eT A042 = A00.A04(c0eT);
        A042.A0a();
        c1h8.A01[i].A00.A06(A042, c0eK, obj);
    }

    public C1H8(HashMap hashMap, C1HG[] c1hgArr) {
        this.A01 = c1hgArr;
        this.A00 = hashMap;
        this.A03 = null;
        this.A02 = null;
    }
}
