package X;

import java.util.HashMap;

/* renamed from: X.0aa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04410aa {
    public final HashMap A00;
    public final C04420ab[] A01;
    public final C08M[] A02;
    public final String[] A03;

    public C04410aa(HashMap hashMap, C04420ab[] c04420abArr) {
        this.A01 = c04420abArr;
        this.A00 = hashMap;
        this.A03 = null;
        this.A02 = null;
    }

    public final void A01(C0MK c0mk, C0LO c0lo, Object obj) {
        StringBuilder A0h;
        String str;
        C04420ab[] c04420abArr = this.A01;
        int length = c04420abArr.length;
        for (int i = 0; i < length; i++) {
            String str2 = this.A03[i];
            C08M c08m = this.A02[i];
            if (str2 != null) {
                if (c08m == null) {
                    C04420ab c04420ab = c04420abArr[i];
                    C0AF c0af = c04420ab.A00;
                    A0h = AnonymousClass000.A0h("Missing property '");
                    A0h.append(c0af._propName);
                    A0h.append("' for external type id '");
                    str = c04420ab.A02;
                    throw C0LC.A01(c0lo, AnonymousClass000.A0P(str, A0h));
                }
                A00(c0mk, c0lo, this, obj, str2, i);
            } else if (c08m != null) {
                EnumC05110bw enumC05110bw = C0Z2.A03[((int) c08m.A01.A00) & 15];
                if (enumC05110bw != null && enumC05110bw.isScalarValue()) {
                    C0MK A0g = c08m.A0g(c0mk);
                    A0g.A0Z();
                    C0AF c0af2 = c04420abArr[i].A00;
                    Object A02 = C0a1.A02(A0g, c0af2._type);
                    if (A02 != null) {
                        c0af2.A0A(obj, A02);
                    } else {
                        C04420ab c04420ab2 = c04420abArr[i];
                        C0LL c0ll = ((C0JV) c04420ab2.A01)._defaultImpl;
                        if (c0ll == null || c0ll._class == null) {
                            A0h = AnonymousClass000.A0h("Missing external type id property '");
                            A0h.append(c04420ab2.A02);
                            str = "'";
                            throw C0LC.A01(c0lo, AnonymousClass000.A0P(str, A0h));
                        }
                        C0JV c0jv = (C0JV) c04420abArr[i].A01;
                        C0LL c0ll2 = c0jv._defaultImpl;
                        Class cls = c0ll2 == null ? null : c0ll2._class;
                        str2 = null;
                        if (cls != null) {
                            str2 = c0jv._idResolver.A4Q(null, cls);
                        }
                    }
                }
                A00(c0mk, c0lo, this, obj, str2, i);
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
    public final boolean A02(X.C0MK r11, X.C0LO r12, java.lang.Object r13, java.lang.String r14) {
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
            X.0ab[] r0 = r10.A01
            r0 = r0[r9]
            java.lang.String r0 = r0.A02
            boolean r0 = r14.equals(r0)
            r3 = 1
            r4 = r11
            r7 = r13
            if (r0 == 0) goto L3f
            java.lang.String[] r2 = r10.A03
            java.lang.String r0 = r11.A0c()
            r2[r9] = r0
            r11.A0X()
            if (r13 == 0) goto L3e
            X.08M[] r1 = r10.A02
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
            X.08M r0 = X.C08M.A00(r11)
            r0.A0i(r11)
            X.08M[] r1 = r10.A02
            r1[r9] = r0
            if (r13 == 0) goto L3e
            java.lang.String[] r2 = r10.A03
            r0 = r2[r9]
            if (r0 == 0) goto L3e
            goto L33
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04410aa.A02(X.0MK, X.0LO, java.lang.Object, java.lang.String):boolean");
    }

    public static final void A00(C0MK c0mk, C0LO c0lo, C04410aa c04410aa, Object obj, String str, int i) {
        C08M A00 = C08M.A00(c0mk);
        A00.A0J();
        A00.A0Z(str);
        C0MK A0g = c04410aa.A02[i].A0g(c0mk);
        A0g.A0Z();
        A00.A0i(A0g);
        A00.A0G();
        C0MK A0g2 = A00.A0g(c0mk);
        A0g2.A0Z();
        c04410aa.A01[i].A00.A08(A0g2, c0lo, obj);
    }

    public C04410aa(C04410aa c04410aa) {
        C04420ab[] c04420abArr = c04410aa.A01;
        this.A01 = c04420abArr;
        this.A00 = c04410aa.A00;
        int length = c04420abArr.length;
        this.A03 = new String[length];
        this.A02 = new C08M[length];
    }
}
