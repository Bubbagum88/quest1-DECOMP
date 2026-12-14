package kotlin;

/* loaded from: classes2.dex */
public enum RN {
    ANY,
    NON_PRIVATE,
    PROTECTED_AND_PUBLIC,
    PUBLIC_ONLY,
    NONE,
    DEFAULT;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0016, code lost:
    
        if (r3 != 5) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isVisible(java.lang.reflect.Member r4) {
        /*
            r3 = this;
            int[] r1 = kotlin.RO.A00
            int r0 = r3.ordinal()
            r3 = r1[r0]
            r2 = 1
            if (r3 == r2) goto L37
            r0 = 2
            r1 = 0
            if (r3 == r0) goto L18
            r0 = 3
            if (r3 == r0) goto L2d
            r0 = 4
            if (r3 == r0) goto L19
            r0 = 5
            if (r3 == r0) goto L24
        L18:
            return r1
        L19:
            int r0 = r4.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isProtected(r0)
            if (r0 == 0) goto L24
            return r2
        L24:
            int r0 = r4.getModifiers()
            boolean r2 = java.lang.reflect.Modifier.isPublic(r0)
            return r2
        L2d:
            int r0 = r4.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isPrivate(r0)
            r2 = r0 ^ 1
        L37:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.RN.isVisible(java.lang.reflect.Member):boolean");
    }
}
