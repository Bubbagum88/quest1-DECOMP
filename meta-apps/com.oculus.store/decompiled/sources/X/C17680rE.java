package X;

import java.util.HashMap;

/* renamed from: X.0rE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17680rE {
    public final HashMap<String, InterfaceC17710rH> A00;
    public final C1WJ A01;

    public C17680rE(C1WJ c1wj) {
        this.A01 = c1wj;
        HashMap<String, InterfaceC17710rH> map = new HashMap<>();
        this.A00 = map;
        map.put("react_native_pixel_ratio", new InterfaceC17710rH() { // from class: X.0rG
            @Override // X.InterfaceC17710rH
            public final Object get() {
                return 0;
            }
        });
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00f9  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A00(X.C17680rE r6, java.lang.Object r7) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 426
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C17680rE.A00(X.0rE, java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0049 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A01(X.C17680rE r5, java.lang.Object r6) throws org.json.JSONException {
        /*
            boolean r0 = r6 instanceof java.lang.Boolean
            if (r0 != 0) goto Lcf
            boolean r0 = r6 instanceof org.json.JSONObject
            r3 = 0
            if (r0 == 0) goto L21
            org.json.JSONObject r6 = (org.json.JSONObject) r6
            java.lang.String r0 = "type"
            java.lang.String r2 = r6.optString(r0)
            int r0 = r2.hashCode()
            r4 = 1
            r1 = -1
            switch(r0) {
                case -1778063624: goto L7c;
                case -1010770311: goto L72;
                case -1010757771: goto L68;
                case 105941962: goto L5e;
                case 105942273: goto L54;
                case 1694508934: goto L4a;
                default: goto L1a;
            }
        L1a:
            java.lang.String r2 = "right"
            java.lang.String r0 = "left"
            switch(r1) {
                case 0: goto Lb7;
                case 1: goto L35;
                case 2: goto La8;
                case 3: goto L93;
                case 4: goto L22;
                case 5: goto L86;
                default: goto L21;
            }
        L21:
            return r3
        L22:
            java.lang.Object r0 = r6.get(r0)
            boolean r0 = A01(r5, r0)
            if (r0 != 0) goto Ld5
            java.lang.Object r0 = r6.get(r2)
            boolean r0 = A01(r5, r0)     // Catch: java.lang.Throwable -> Lb5
            goto L47
        L35:
            java.lang.Object r0 = r6.get(r0)
            boolean r0 = A01(r5, r0)
            if (r0 == 0) goto L21
            java.lang.Object r0 = r6.get(r2)
            boolean r0 = A01(r5, r0)
        L47:
            if (r0 == 0) goto L21
            return r4
        L4a:
            java.lang.String r0 = "dc_backed"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L1a
            r1 = 5
            goto L1a
        L54:
            java.lang.String r0 = "op_or"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L1a
            r1 = 4
            goto L1a
        L5e:
            java.lang.String r0 = "op_eq"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L1a
            r1 = 3
            goto L1a
        L68:
            java.lang.String r0 = "op_not"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L1a
            r1 = 2
            goto L1a
        L72:
            java.lang.String r0 = "op_and"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L1a
            r1 = 1
            goto L1a
        L7c:
            java.lang.String r0 = "custom_bool"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L1a
            r1 = 0
            goto L1a
        L86:
            X.1WJ r1 = r5.A01
            java.lang.String r0 = "dcName"
            java.lang.String r0 = r6.getString(r0)
            boolean r4 = r1.A0E(r0)
            return r4
        L93:
            java.lang.Object r0 = r6.get(r0)
            java.lang.Object r1 = A00(r5, r0)
            java.lang.Object r0 = r6.get(r2)
            java.lang.Object r0 = A00(r5, r0)
            boolean r4 = r1.equals(r0)
            return r4
        La8:
            java.lang.String r0 = "param"
            java.lang.Object r0 = r6.get(r0)
            boolean r0 = A01(r5, r0)
            r4 = r0 ^ 1
            return r4
        Lb5:
            r0 = move-exception
            throw r0
        Lb7:
            java.lang.String r0 = "name"
            java.lang.String r2 = r6.getString(r0)
            java.util.HashMap<java.lang.String, X.0rH> r1 = r5.A00
            boolean r0 = r1.containsKey(r2)
            if (r0 == 0) goto Ld6
            java.lang.Object r0 = r1.get(r2)
            X.0rH r0 = (X.InterfaceC17710rH) r0
            java.lang.Object r6 = r0.get()
        Lcf:
            java.lang.Boolean r6 = (java.lang.Boolean) r6
            boolean r4 = r6.booleanValue()
        Ld5:
            return r4
        Ld6:
            java.lang.String r0 = "Missing custom param provider: "
            java.lang.String r1 = X.AbstractC10410d4.A0G(r0, r2)
            org.json.JSONException r0 = new org.json.JSONException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C17680rE.A01(X.0rE, java.lang.Object):boolean");
    }
}
