package kotlin;

/* renamed from: X.72, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass72 {
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0093, code lost:
    
        if ((android.os.SystemClock.elapsedRealtime() - java.lang.Long.parseLong(r6.getString("r"))) < r1) goto L26;
     */
    @javax.annotation.Nullable
    @android.annotation.SuppressLint({"DeprecatedMethod"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C5C A00(android.content.Context r13, android.content.Intent r14) {
        /*
            r2 = 60000(0xea60, float:8.4078E-41)
            java.lang.String r5 = "r"
            java.lang.String r4 = "v"
            java.lang.String r8 = "d"
            r9 = 0
            java.lang.String r1 = "_ci_"
            boolean r0 = r14.hasExtra(r1)
            if (r0 == 0) goto La4
            android.os.Parcelable r6 = r14.getParcelableExtra(r1)
            android.app.PendingIntent r6 = (android.app.PendingIntent) r6
            if (r6 == 0) goto La4
            java.lang.String r7 = r6.getCreatorPackage()
            int r14 = r6.getCreatorUid()
            if (r7 == 0) goto La4
            X.AF r10 = kotlin.C6v.A03(r13, r7)     // Catch: java.lang.Throwable -> La4
            java.lang.Class<android.app.PendingIntent> r3 = android.app.PendingIntent.class
            java.lang.Class<java.lang.String> r0 = java.lang.String.class
            java.lang.Class[] r1 = new java.lang.Class[]{r0}
            java.lang.String r0 = "getTag"
            java.lang.reflect.Method r1 = r3.getMethod(r0, r1)
            java.lang.String r0 = ""
            java.lang.Object[] r0 = new java.lang.Object[]{r0}
            java.lang.Object r1 = r1.invoke(r6, r0)
            java.lang.String r1 = (java.lang.String) r1
            if (r1 == 0) goto La4
            r0 = 11
            byte[] r3 = android.util.Base64.decode(r1, r0)
            java.lang.String r1 = "UTF-8"
            java.lang.String r0 = new java.lang.String
            r0.<init>(r3, r1)
            org.json.JSONObject r6 = new org.json.JSONObject
            r6.<init>(r0)
            boolean r0 = r6.has(r8)
            if (r0 == 0) goto L98
            java.lang.String r12 = r6.getString(r8)
        L60:
            boolean r0 = r6.has(r4)
            if (r0 == 0) goto L96
            java.lang.String r11 = r6.getString(r4)
        L6a:
            java.lang.String r0 = "t"
            java.lang.String r0 = r6.getString(r0)
            long r0 = java.lang.Long.parseLong(r0)
            long r3 = java.lang.System.currentTimeMillis()
            long r3 = r3 - r0
            long r1 = (long) r2
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto L9a
            boolean r0 = r6.has(r5)
            if (r0 == 0) goto La4
            java.lang.String r0 = r6.getString(r5)
            long r5 = java.lang.Long.parseLong(r0)
            long r3 = android.os.SystemClock.elapsedRealtime()
            long r3 = r3 - r5
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto La4
            goto L9a
        L96:
            r11 = r9
            goto L6a
        L98:
            r12 = r9
            goto L60
        L9a:
            java.util.List r13 = java.util.Collections.singletonList(r7)
            X.5C r9 = new X.5C
            r9.<init>(r10, r11, r12, r13, r14)
            return r9
        La4:
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass72.A00(android.content.Context, android.content.Intent):X.5C");
    }
}
