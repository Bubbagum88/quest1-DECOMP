package X;

/* renamed from: X.0ur, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC01560ur {
    ANY,
    /* JADX INFO: Fake field, exist only in values array */
    NON_PRIVATE,
    /* JADX INFO: Fake field, exist only in values array */
    PROTECTED_AND_PUBLIC,
    PUBLIC_ONLY,
    NONE,
    DEFAULT;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0016, code lost:
    
        if (r3 != 5) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x002c, code lost:
    
        if (java.lang.reflect.Modifier.isProtected(r5.getModifiers()) != false) goto L17;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A00(java.lang.reflect.Member r5) {
        /*
            r4 = this;
            int[] r1 = X.C01550uq.A00
            int r0 = r4.ordinal()
            r3 = r1[r0]
            r2 = 1
            if (r3 == r2) goto L2e
            r0 = 2
            r1 = 0
            if (r3 == r0) goto L18
            r0 = 3
            if (r3 == r0) goto L19
            r0 = 4
            if (r3 == r0) goto L24
            r0 = 5
            if (r3 == r0) goto L2f
        L18:
            return r1
        L19:
            int r0 = r5.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isPrivate(r0)
            r2 = r0 ^ 1
            return r2
        L24:
            int r0 = r5.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isProtected(r0)
            if (r0 == 0) goto L2f
        L2e:
            return r2
        L2f:
            int r0 = r5.getModifiers()
            boolean r2 = java.lang.reflect.Modifier.isPublic(r0)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.EnumC01560ur.A00(java.lang.reflect.Member):boolean");
    }
}
