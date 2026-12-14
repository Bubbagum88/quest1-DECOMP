package kotlin;

/* renamed from: X.09v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C008109v {
    public static final int A00;

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0047, code lost:
    
        if (r0 == (-1)) goto L19;
     */
    static {
        /*
            java.lang.String r0 = "java.version"
            java.lang.String r5 = java.lang.System.getProperty(r0)
            java.lang.String r0 = "[._]"
            java.lang.String[] r3 = r5.split(r0)     // Catch: java.lang.NumberFormatException -> L20
            r0 = 0
            r0 = r3[r0]     // Catch: java.lang.NumberFormatException -> L20
            int r0 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.NumberFormatException -> L20
            r2 = 1
            if (r0 != r2) goto L21
            int r1 = r3.length     // Catch: java.lang.NumberFormatException -> L20
            if (r1 <= r2) goto L4a
            r0 = r3[r2]     // Catch: java.lang.NumberFormatException -> L20
            int r0 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.NumberFormatException -> L20
            goto L21
        L20:
            r0 = -1
        L21:
            r4 = -1
            if (r0 != r4) goto L47
            java.lang.StringBuilder r3 = kotlin.AnonymousClass001.A0g()     // Catch: java.lang.NumberFormatException -> L49
            r2 = 0
        L29:
            int r0 = r5.length()     // Catch: java.lang.NumberFormatException -> L49
            if (r2 >= r0) goto L3f
            char r1 = r5.charAt(r2)     // Catch: java.lang.NumberFormatException -> L49
            boolean r0 = java.lang.Character.isDigit(r1)     // Catch: java.lang.NumberFormatException -> L49
            if (r0 == 0) goto L3f
            r3.append(r1)     // Catch: java.lang.NumberFormatException -> L49
            int r2 = r2 + 1
            goto L29
        L3f:
            java.lang.String r0 = r3.toString()     // Catch: java.lang.NumberFormatException -> L49
            int r0 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.NumberFormatException -> L49
        L47:
            if (r0 != r4) goto L4a
        L49:
            r0 = 6
        L4a:
            kotlin.C008109v.A00 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C008109v.<clinit>():void");
    }
}
