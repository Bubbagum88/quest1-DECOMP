package X;

import java.io.Serializable;

/* renamed from: X.1BH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BH implements Serializable {
    public static final long serialVersionUID = 1;
    public C13J _rootNames;

    /* JADX WARN: Code restructure failed: missing block: B:11:0x003c, code lost:
    
        if (r1.length() > 0) goto L12;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized X.AnonymousClass162 A00(X.C1B8 r5, java.lang.Class r6) {
        /*
            r4 = this;
            monitor-enter(r4)
            X.1D2 r3 = new X.1D2     // Catch: java.lang.Throwable -> L5b
            r3.<init>(r6)     // Catch: java.lang.Throwable -> L5b
            X.13J r0 = r4._rootNames     // Catch: java.lang.Throwable -> L5b
            if (r0 != 0) goto L4e
            r2 = 20
            r1 = 200(0xc8, float:2.8E-43)
            X.13J r0 = new X.13J     // Catch: java.lang.Throwable -> L5b
            r0.<init>(r2, r1)     // Catch: java.lang.Throwable -> L5b
            r4._rootNames = r0     // Catch: java.lang.Throwable -> L5b
        L15:
            X.19q r1 = r5.A04(r6)     // Catch: java.lang.Throwable -> L5b
            X.19w r0 = r5.A03()     // Catch: java.lang.Throwable -> L5b
            X.19o r1 = r1.A09     // Catch: java.lang.Throwable -> L5b
            boolean r0 = r0 instanceof X.C13961As     // Catch: java.lang.Throwable -> L5b
            if (r0 == 0) goto L49
            java.lang.Class<com.fasterxml.jackson.annotation.JsonRootName> r0 = com.fasterxml.jackson.annotation.JsonRootName.class
            java.lang.annotation.Annotation r0 = r1.A0G(r0)     // Catch: java.lang.Throwable -> L5b
            com.fasterxml.jackson.annotation.JsonRootName r0 = (com.fasterxml.jackson.annotation.JsonRootName) r0     // Catch: java.lang.Throwable -> L5b
            if (r0 == 0) goto L49
            java.lang.String r1 = r0.value()     // Catch: java.lang.Throwable -> L5b
            X.1CI r0 = new X.1CI     // Catch: java.lang.Throwable -> L5b
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L5b
            java.lang.String r1 = r0._simpleName     // Catch: java.lang.Throwable -> L5b
            int r0 = r1.length()     // Catch: java.lang.Throwable -> L5b
            if (r0 <= 0) goto L49
        L3e:
            X.162 r2 = new X.162     // Catch: java.lang.Throwable -> L5b
            r2.<init>(r1)     // Catch: java.lang.Throwable -> L5b
            X.13J r0 = r4._rootNames     // Catch: java.lang.Throwable -> L5b
            r0.put(r3, r2)     // Catch: java.lang.Throwable -> L5b
            goto L57
        L49:
            java.lang.String r1 = r6.getSimpleName()     // Catch: java.lang.Throwable -> L5b
            goto L3e
        L4e:
            java.lang.Object r0 = r0.get(r3)     // Catch: java.lang.Throwable -> L5b
            X.162 r0 = (X.AnonymousClass162) r0     // Catch: java.lang.Throwable -> L5b
            if (r0 == 0) goto L15
            goto L59
        L57:
            monitor-exit(r4)
            return r2
        L59:
            monitor-exit(r4)
            return r0
        L5b:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1BH.A00(X.1B8, java.lang.Class):X.162");
    }
}
