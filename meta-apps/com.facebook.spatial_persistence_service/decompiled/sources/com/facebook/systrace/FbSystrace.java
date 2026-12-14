package com.facebook.systrace;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class FbSystrace {
    private static volatile boolean sIssuedSystraceWarning = false;

    FbSystrace() {
    }

    public static long computeDeltaNanos(long newRealtimeNanos) {
        warnIfNotFbSystrace();
        long curRealtimeNanos = System.nanoTime();
        long deltaNanos = newRealtimeNanos - curRealtimeNanos;
        return deltaNanos;
    }

    private static void warnIfNotFbSystrace() {
        if (TraceConfig.isTracing(1L) && !sIssuedSystraceWarning) {
            sIssuedSystraceWarning = true;
            Systrace.traceCounter(1L, "fburl.com/fbsystrace", 1000);
            Systrace.traceCounter(1L, "USE fbsystrace", 1000);
            Systrace.traceCounter(1L, "DO NOT USE systrace", 1000);
            return;
        }
        if (sIssuedSystraceWarning && !TraceConfig.isTracing(1L)) {
            sIssuedSystraceWarning = false;
        }
    }
}
