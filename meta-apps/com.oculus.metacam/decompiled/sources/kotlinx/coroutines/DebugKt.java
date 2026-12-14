package kotlinx.coroutines;

import java.util.concurrent.atomic.AtomicLong;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class DebugKt {
    public static final boolean ASSERTIONS_ENABLED = CoroutineId.class.desiredAssertionStatus();

    @NotNull
    public static final AtomicLong COROUTINE_ID;
    public static final boolean DEBUG;
    public static final boolean RECOVER_STACK_TRACES;

    /* JADX WARN: Code restructure failed: missing block: B:15:0x002e, code lost:
    
        if (r3.equals("auto") != false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x005b, code lost:
    
        if (r3.equals("on") != false) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0066, code lost:
    
        r0 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0064, code lost:
    
        if (r3.equals("") != false) goto L33;
     */
    static {
        /*
            java.lang.Class<kotlinx.coroutines.CoroutineId> r0 = kotlinx.coroutines.CoroutineId.class
            boolean r0 = r0.desiredAssertionStatus()
            kotlinx.coroutines.DebugKt.ASSERTIONS_ENABLED = r0
            java.lang.String r0 = "kotlinx.coroutines.debug"
            java.lang.String r3 = java.lang.System.getProperty(r0)     // Catch: java.lang.SecurityException -> Lf
            goto L10
        Lf:
            r3 = 0
        L10:
            r4 = 0
            r2 = 1
            if (r3 == 0) goto L30
            int r1 = r3.hashCode()
            if (r1 == 0) goto L5e
            r0 = 3551(0xddf, float:4.976E-42)
            if (r1 == r0) goto L55
            r0 = 109935(0x1ad6f, float:1.54052E-40)
            if (r1 == r0) goto L4b
            r0 = 3005871(0x2dddaf, float:4.212122E-39)
            if (r1 != r0) goto L68
            java.lang.String r0 = "auto"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L68
        L30:
            boolean r0 = kotlinx.coroutines.DebugKt.ASSERTIONS_ENABLED
        L32:
            kotlinx.coroutines.DebugKt.DEBUG = r0
            if (r0 == 0) goto L3f
            java.lang.String r0 = "kotlinx.coroutines.stacktrace.recovery"
            boolean r0 = kotlinx.coroutines.internal.SystemPropsKt__SystemProps_commonKt.systemProp(r0, r2)
            if (r0 == 0) goto L3f
            r4 = 1
        L3f:
            kotlinx.coroutines.DebugKt.RECOVER_STACK_TRACES = r4
            r1 = 0
            java.util.concurrent.atomic.AtomicLong r0 = new java.util.concurrent.atomic.AtomicLong
            r0.<init>(r1)
            kotlinx.coroutines.DebugKt.COROUTINE_ID = r0
            return
        L4b:
            java.lang.String r0 = "off"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L68
            r0 = 0
            goto L32
        L55:
            java.lang.String r0 = "on"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L68
            goto L66
        L5e:
            java.lang.String r0 = ""
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L68
        L66:
            r0 = 1
            goto L32
        L68:
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r0 = "System property 'kotlinx.coroutines.debug' has unrecognized value '"
            r1.append(r0)
            r1.append(r3)
            r0 = 39
            r1.append(r0)
            java.lang.String r0 = r1.toString()
            java.lang.String r1 = r0.toString()
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlinx.coroutines.DebugKt.<clinit>():void");
    }

    public static final boolean getASSERTIONS_ENABLED() {
        return ASSERTIONS_ENABLED;
    }
}
