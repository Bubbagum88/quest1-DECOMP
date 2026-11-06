package X;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.0vB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19580vB<T> {
    public final InterfaceC19620vF A00;

    public C19580vB(InterfaceC19620vF interfaceC19620vF) {
        this.A00 = interfaceC19620vF;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TT;Landroid/content/Intent;)Z */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00c6  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x008a A[EDGE_INSN: B:65:0x008a->B:35:0x008a BREAK  A[LOOP:0: B:9:0x001a->B:66:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:66:? A[LOOP:0: B:9:0x001a->B:66:?, LOOP_END, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A00(android.content.Context r13, android.content.Intent r14, java.lang.Object r15) throws org.json.JSONException {
        /*
            r12 = this;
            X.C19570vA.A03(r13)
            r6 = 0
            X.C19570vA.A03(r13)
            X.0vF r5 = r12.A00
            boolean r0 = r5.AMi()
            if (r0 == 0) goto Lcc
            X.0v6[] r4 = r5.A6a()
            r11 = 0
            if (r4 == 0) goto L8a
            int r3 = r4.length
            if (r3 <= 0) goto L8a
            r2 = 0
        L1a:
            r8 = r4[r2]
            java.util.regex.Pattern r1 = r8.A03
            if (r1 == 0) goto L32
            java.lang.Class r0 = r15.getClass()
            java.lang.String r0 = r0.getName()
            java.util.regex.Matcher r0 = r1.matcher(r0)
            boolean r0 = r0.matches()
            if (r0 == 0) goto Lc6
        L32:
            r0 = 86400000(0x5265c00, float:7.82218E-36)
            X.0vX r10 = X.AbstractC19660vJ.A00(r13, r14, r6, r0)     // Catch: org.json.JSONException -> Lc6
            X.0v7 r9 = r8.A00     // Catch: org.json.JSONException -> Lc6
            if (r9 == 0) goto L83
            if (r10 == 0) goto Lc6
            org.json.JSONObject r7 = new org.json.JSONObject     // Catch: org.json.JSONException -> Lc6
            r7.<init>()     // Catch: org.json.JSONException -> Lc6
            java.lang.String r1 = "caller_uid"
            int r0 = r10.A00     // Catch: org.json.JSONException -> Lc6
            r7.put(r1, r0)     // Catch: org.json.JSONException -> Lc6
            java.util.List<java.lang.String> r1 = r10.A03     // Catch: org.json.JSONException -> Lc6
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> Lc6
            if (r0 != 0) goto L7b
            java.util.Iterator r0 = r1.iterator()     // Catch: org.json.JSONException -> Lc6
            java.lang.Object r1 = r0.next()     // Catch: org.json.JSONException -> Lc6
            if (r1 == 0) goto L62
            java.lang.String r0 = "caller_package_name"
            r7.put(r0, r1)     // Catch: org.json.JSONException -> Lc6
        L62:
            java.lang.String r1 = r10.A02     // Catch: org.json.JSONException -> Lc6
            if (r1 == 0) goto L6b
            java.lang.String r0 = "caller_version_name"
            r7.put(r0, r1)     // Catch: org.json.JSONException -> Lc6
        L6b:
            java.lang.String r1 = r10.A01     // Catch: org.json.JSONException -> Lc6
            if (r1 == 0) goto L74
            java.lang.String r0 = "caller_domain"
            r7.put(r0, r1)     // Catch: org.json.JSONException -> Lc6
        L74:
            boolean r0 = r9.A01(r6, r7)     // Catch: org.json.JSONException -> Lc6
            if (r0 != 0) goto L83
            goto Lc6
        L7b:
            java.lang.String r1 = "Invalid AppIdentity object: no package names"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException     // Catch: org.json.JSONException -> Lc6
            r0.<init>(r1)     // Catch: org.json.JSONException -> Lc6
            throw r0     // Catch: org.json.JSONException -> Lc6
        L83:
            boolean r0 = r8.A01(r14)
            if (r0 == 0) goto Lc6
            r11 = 1
        L8a:
            r6 = 0
            if (r11 != 0) goto Lbf
            X.0vD[] r5 = r5.A7l()
            int r4 = r5.length
            r3 = 0
        L93:
            if (r3 >= r4) goto Lcc
            r7 = r5[r3]
            java.lang.String r1 = r7.A02
            if (r1 == 0) goto La9
            java.lang.Class r0 = r15.getClass()
            java.lang.String r0 = r0.getName()
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lc3
        La9:
            android.content.IntentFilter r2 = r7.A01
            if (r2 == 0) goto Lbf
            android.content.ContentResolver r1 = r7.A00
            java.lang.String r0 = "TAG"
            int r0 = r2.match(r1, r14, r6, r0)
            r1 = 0
            if (r0 <= 0) goto Lb9
            r1 = 1
        Lb9:
            boolean r0 = r7.A03
            if (r0 == 0) goto Lc0
            if (r1 != 0) goto Lc3
        Lbf:
            return r6
        Lc0:
            if (r1 == 0) goto Lc3
            return r6
        Lc3:
            int r3 = r3 + 1
            goto L93
        Lc6:
            int r2 = r2 + 1
            if (r2 >= r3) goto L8a
            goto L1a
        Lcc:
            r6 = 1
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19580vB.A00(android.content.Context, android.content.Intent, java.lang.Object):boolean");
    }
}
