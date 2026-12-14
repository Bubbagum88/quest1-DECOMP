package X;

import java.io.Serializable;

/* renamed from: X.1CQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CQ implements Serializable {
    public static final C1CQ A00 = new C1CQ();
    public static final long serialVersionUID = 1;

    public static boolean A00(C1CQ c1cq, Class cls) {
        while (cls != null) {
            if (C0SA.A0i(cls, "org.w3c.dom.Node") || c1cq.A02(cls)) {
                return true;
            }
            cls = cls.getSuperclass();
        }
        return false;
    }

    public static boolean A01(C1CQ c1cq, Class cls) {
        for (Class superclass = cls.getSuperclass(); superclass != null; superclass = superclass.getSuperclass()) {
            if (superclass.getName().startsWith("javax.xml.")) {
                return true;
            }
        }
        while (!c1cq.A03(cls)) {
            cls = cls.getSuperclass();
            if (cls == null) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0025, code lost:
    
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
            if (r1 >= r4) goto L17
            r0 = r5[r1]
            boolean r0 = X.C0SA.A0i(r0, r6)
            if (r0 != 0) goto L25
            int r1 = r1 + 1
            goto L9
        L17:
            r1 = 0
        L18:
            if (r1 >= r4) goto L26
            r0 = r5[r1]
            boolean r0 = r7.A02(r0)
            if (r0 != 0) goto L25
            int r1 = r1 + 1
            goto L18
        L25:
            return r2
        L26:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1CQ.A02(java.lang.Class):boolean");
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
        throw new UnsupportedOperationException("Method not decompiled: X.C1CQ.A03(java.lang.Class):boolean");
    }
}
