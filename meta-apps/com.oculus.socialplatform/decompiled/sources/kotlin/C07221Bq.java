package kotlin;

import java.io.Serializable;

/* renamed from: X.1Bq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07221Bq implements Serializable {
    public static final C07221Bq A00 = new C07221Bq();
    public static final long serialVersionUID = 1;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/String;)Z */
    public static boolean A00(C07221Bq c07221Bq, Class cls) {
        while (cls != null) {
            if (cls.getName().equals("org.w3c.dom.Node") || c07221Bq.A02(cls)) {
                return true;
            }
            cls = cls.getSuperclass();
        }
        return false;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/String;)Z */
    public static boolean A01(C07221Bq c07221Bq, Class cls) {
        for (Class superclass = cls.getSuperclass(); superclass != null; superclass = superclass.getSuperclass()) {
            if (superclass.getName().startsWith("javax.xml.")) {
                return true;
            }
        }
        while (!c07221Bq.A03(cls)) {
            cls = cls.getSuperclass();
            if (cls == null) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0029, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A02(java.lang.Class r8) {
        /*
            r7 = this;
            java.lang.String r6 = "org.w3c.dom.Node"
            java.lang.Class[] r5 = r8.getInterfaces()
            int r4 = r5.length
            r3 = 0
            r1 = 0
        L9:
            r2 = 1
            if (r1 >= r4) goto L1b
            r0 = r5[r1]
            java.lang.String r0 = r0.getName()
            boolean r0 = r0.equals(r6)
            if (r0 != 0) goto L29
            int r1 = r1 + 1
            goto L9
        L1b:
            r1 = 0
        L1c:
            if (r1 >= r4) goto L2a
            r0 = r5[r1]
            boolean r0 = r7.A02(r0)
            if (r0 != 0) goto L29
            int r1 = r1 + 1
            goto L1c
        L29:
            return r2
        L2a:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07221Bq.A02(java.lang.Class):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0029, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A03(java.lang.Class r8) {
        /*
            r7 = this;
            java.lang.String r6 = "javax.xml."
            java.lang.Class[] r5 = r8.getInterfaces()
            int r4 = r5.length
            r3 = 0
            r1 = 0
        L9:
            r2 = 1
            if (r1 >= r4) goto L1b
            r0 = r5[r1]
            java.lang.String r0 = r0.getName()
            boolean r0 = r0.startsWith(r6)
            if (r0 != 0) goto L29
            int r1 = r1 + 1
            goto L9
        L1b:
            r1 = 0
        L1c:
            if (r1 >= r4) goto L2a
            r0 = r5[r1]
            boolean r0 = r7.A03(r0)
            if (r0 != 0) goto L29
            int r1 = r1 + 1
            goto L1c
        L29:
            return r2
        L2a:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07221Bq.A03(java.lang.Class):boolean");
    }
}
