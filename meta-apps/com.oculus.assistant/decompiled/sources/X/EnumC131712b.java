package X;

/* renamed from: X.12b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC131712b {
    ANY,
    NON_PRIVATE,
    PROTECTED_AND_PUBLIC,
    PUBLIC_ONLY,
    NONE,
    DEFAULT;

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001d, code lost:
    
        if (java.lang.reflect.Modifier.isProtected(r2.getModifiers()) != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isVisible(java.lang.reflect.Member r2) {
        /*
            r1 = this;
            int r0 = r1.ordinal()
            r1 = 1
            switch(r0) {
                case 0: goto L1f;
                case 1: goto La;
                case 2: goto L15;
                case 3: goto L20;
                default: goto L8;
            }
        L8:
            r0 = 0
            return r0
        La:
            int r0 = r2.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isPrivate(r0)
            r0 = r0 ^ 1
            return r0
        L15:
            int r0 = r2.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isProtected(r0)
            if (r0 == 0) goto L20
        L1f:
            return r1
        L20:
            int r0 = r2.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isPublic(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.EnumC131712b.isVisible(java.lang.reflect.Member):boolean");
    }
}
