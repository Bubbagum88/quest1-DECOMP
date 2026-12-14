package kotlin;

import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.12p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C066512p {
    public static final boolean A02;
    public static final AtomicReference<ScheduledExecutorService> A01 = new AtomicReference<>();
    public static final Map<ScheduledThreadPoolExecutor, Object> A00 = new ConcurrentHashMap();

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0022, code lost:
    
        if (r2 != false) goto L6;
     */
    static {
        /*
            java.util.concurrent.atomic.AtomicReference r0 = new java.util.concurrent.atomic.AtomicReference
            r0.<init>()
            kotlin.C066512p.A01 = r0
            java.util.concurrent.ConcurrentHashMap r0 = new java.util.concurrent.ConcurrentHashMap
            r0.<init>()
            kotlin.C066512p.A00 = r0
            java.util.Properties r3 = java.lang.System.getProperties()
            java.lang.String r1 = "rx2.purge-enabled"
            boolean r0 = r3.containsKey(r1)
            if (r0 == 0) goto L2d
            java.lang.String r0 = r3.getProperty(r1)
            boolean r2 = java.lang.Boolean.parseBoolean(r0)
            if (r2 == 0) goto L36
        L24:
            java.lang.String r1 = "rx2.purge-period-seconds"
            boolean r0 = r3.containsKey(r1)
            if (r0 == 0) goto L36
            goto L2f
        L2d:
            r2 = 1
            goto L24
        L2f:
            java.lang.String r0 = r3.getProperty(r1)     // Catch: java.lang.NumberFormatException -> L36
            java.lang.Integer.parseInt(r0)     // Catch: java.lang.NumberFormatException -> L36
        L36:
            kotlin.C066512p.A02 = r2
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C066512p.<clinit>():void");
    }

    public C066512p() {
        throw AnonymousClass001.A0N("No instances!");
    }
}
