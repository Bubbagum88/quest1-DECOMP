package X;

import java.util.Collections;
import java.util.Map;

/* renamed from: X.2VI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2VI {
    public static final C2VI A01 = new C2VI(true);
    public static volatile C2VI A02;
    public final Map A00;

    public C2VI(boolean empty) {
        this.A00 = Collections.EMPTY_MAP;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0026 A[Catch: all -> 0x002c, TRY_ENTER, TryCatch #1 {, blocks: (B:6:0x0009, B:8:0x000d, B:11:0x0015, B:15:0x0028, B:14:0x0026, B:16:0x002a), top: B:25:0x0009 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C2VI A00() {
        /*
            X.2Us r0 = X.C48642Us.A02
            X.2VI r0 = X.C2VI.A02
            if (r0 != 0) goto L2f
            java.lang.Class<X.2VI> r5 = X.C2VI.class
            monitor-enter(r5)
            X.2VI r0 = X.C2VI.A02     // Catch: java.lang.Throwable -> L2c
            if (r0 != 0) goto L2a
            java.lang.String r4 = "getEmptyRegistry"
            java.lang.Class<?> r1 = X.AbstractC48732Vb.A00     // Catch: java.lang.Throwable -> L2c
            r3 = 0
            if (r1 == 0) goto L26
            r2 = 0
            java.lang.Class[] r0 = new java.lang.Class[r2]     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L2c
            java.lang.reflect.Method r1 = r1.getDeclaredMethod(r4, r0)     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L2c
            java.lang.Object[] r0 = new java.lang.Object[r2]     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L2c
            java.lang.Object r0 = r1.invoke(r3, r0)     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L2c
            X.2VI r0 = (X.C2VI) r0     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L2c
            if (r0 == 0) goto L26
            goto L28
        L26:
            X.2VI r0 = X.C2VI.A01     // Catch: java.lang.Throwable -> L2c
        L28:
            X.C2VI.A02 = r0     // Catch: java.lang.Throwable -> L2c
        L2a:
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L2c
            return r0
        L2c:
            r0 = move-exception
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L2c
            throw r0
        L2f:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2VI.A00():X.2VI");
    }

    public C2VI() {
        this.A00 = AnonymousClass000.A0w();
    }
}
