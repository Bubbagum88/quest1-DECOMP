package X;

import java.util.HashMap;

/* renamed from: X.1A4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A4 {
    public final HashMap A00;
    public final C1Cu[] A01;
    public final C16l[] A02;
    public final String[] A03;

    public C1A4(HashMap hashMap, C1Cu[] c1CuArr) {
        this.A01 = c1CuArr;
        this.A00 = hashMap;
        this.A03 = null;
        this.A02 = null;
    }

    public final void A01(Object obj, C16n c16n, C19e c19e) {
        StringBuilder A0O;
        String str;
        C1Cu[] c1CuArr = this.A01;
        int length = c1CuArr.length;
        for (int i = 0; i < length; i++) {
            String str2 = this.A03[i];
            C16l c16l = this.A02[i];
            if (str2 != null) {
                if (c16l == null) {
                    C1Cu c1Cu = c1CuArr[i];
                    C1A5 c1a5 = c1Cu.A00;
                    A0O = AnonymousClass000.A0O("Missing property '");
                    A0O.append(c1a5._propName);
                    A0O.append("' for external type id '");
                    str = c1Cu.A02;
                    throw AnonymousClass135.A00(c19e, AnonymousClass000.A0G(str, A0O));
                }
                A00(c16n, c19e, this, obj, str2, i);
            } else if (c16l != null) {
                C16t c16t = AnonymousClass170.A03[((int) c16l.A02.A00) & 15];
                if (c16t != null && c16t.isScalarValue()) {
                    C16n A0d = c16l.A0d(c16n);
                    A0d.A0S();
                    C1A5 c1a52 = c1CuArr[i].A00;
                    Object A00 = C19J.A00(A0d, c1a52._type);
                    if (A00 != null) {
                        c1a52.A08(obj, A00);
                    } else {
                        C1Cu c1Cu2 = c1CuArr[i];
                        C1AR c1ar = ((C1AS) c1Cu2.A01)._defaultImpl;
                        if (c1ar == null || c1ar._class == null) {
                            A0O = AnonymousClass000.A0O("Missing external type id property '");
                            A0O.append(c1Cu2.A02);
                            str = "'";
                            throw AnonymousClass135.A00(c19e, AnonymousClass000.A0G(str, A0O));
                        }
                        C1AS c1as = (C1AS) c1CuArr[i].A01;
                        C1AR c1ar2 = c1as._defaultImpl;
                        Class cls = c1ar2 == null ? null : c1ar2._class;
                        str2 = null;
                        if (cls != null) {
                            str2 = c1as._idResolver.A3U(null, cls);
                        }
                    }
                }
                A00(c16n, c19e, this, obj, str2, i);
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
        A00(r10, r11, r9, r12, r8, r9);
        r1[r9] = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0050, code lost:
    
        if (r2[r9] != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A02(X.C16n r10, X.C19e r11, java.lang.Object r12, java.lang.String r13) {
        /*
            r9 = this;
            r6 = r9
            java.util.HashMap r0 = r9.A00
            java.lang.Object r1 = r0.get(r13)
            java.lang.Integer r1 = (java.lang.Integer) r1
            r0 = 0
            if (r1 != 0) goto Ld
            return r0
        Ld:
            int r9 = r1.intValue()
            X.1Cu[] r0 = r6.A01
            r0 = r0[r9]
            java.lang.String r0 = r0.A02
            boolean r0 = r13.equals(r0)
            r3 = 1
            r4 = r10
            r7 = r12
            if (r0 == 0) goto L3f
            java.lang.String[] r2 = r6.A03
            java.lang.String r0 = r10.A0a()
            r2[r9] = r0
            r10.A0h()
            if (r12 == 0) goto L3e
            X.16l[] r1 = r6.A02
            r0 = r1[r9]
            if (r0 == 0) goto L3e
        L33:
            r8 = r2[r9]
            r0 = 0
            r2[r9] = r0
            r5 = r11
            A00(r4, r5, r6, r7, r8, r9)
            r1[r9] = r0
        L3e:
            return r3
        L3f:
            X.16l r0 = X.C16d.A02(r10)
            r0.A0f(r10)
            X.16l[] r1 = r6.A02
            r1[r9] = r0
            if (r12 == 0) goto L3e
            java.lang.String[] r2 = r6.A03
            r0 = r2[r9]
            if (r0 == 0) goto L3e
            goto L33
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1A4.A02(X.16n, X.19e, java.lang.Object, java.lang.String):boolean");
    }

    public static final void A00(C16n c16n, C19e c19e, C1A4 c1a4, Object obj, String str, int i) {
        C16l A02 = C16d.A02(c16n);
        A02.A0I();
        A02.A0W(str);
        C16n A0d = c1a4.A02[i].A0d(c16n);
        A0d.A0S();
        A02.A0f(A0d);
        A02.A0F();
        C16n A0d2 = A02.A0d(c16n);
        A0d2.A0S();
        c1a4.A01[i].A00.A07(obj, A0d2, c19e);
    }

    public C1A4(C1A4 c1a4) {
        C1Cu[] c1CuArr = c1a4.A01;
        this.A01 = c1CuArr;
        this.A00 = c1a4.A00;
        int length = c1CuArr.length;
        this.A03 = new String[length];
        this.A02 = new C16l[length];
    }
}
