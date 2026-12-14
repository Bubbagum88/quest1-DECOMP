package X;

/* renamed from: X.0ce, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC05280ce {
    ANY,
    NON_PRIVATE,
    PROTECTED_AND_PUBLIC,
    PUBLIC_ONLY,
    NONE,
    DEFAULT;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0012, code lost:
    
        if (java.lang.reflect.Modifier.isProtected(r3.getModifiers()) != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isVisible(java.lang.reflect.Member r3) {
        /*
            r2 = this;
            int r0 = r2.ordinal()
            r1 = 1
            switch(r0) {
                case 0: goto L14;
                case 1: goto L1e;
                case 2: goto La;
                case 3: goto L15;
                default: goto L8;
            }
        L8:
            r0 = 0
            return r0
        La:
            int r0 = r3.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isProtected(r0)
            if (r0 == 0) goto L15
        L14:
            return r1
        L15:
            int r0 = r3.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isPublic(r0)
            return r0
        L1e:
            int r0 = r3.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isPrivate(r0)
            r0 = r0 ^ 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.EnumC05280ce.isVisible(java.lang.reflect.Member):boolean");
    }
}
