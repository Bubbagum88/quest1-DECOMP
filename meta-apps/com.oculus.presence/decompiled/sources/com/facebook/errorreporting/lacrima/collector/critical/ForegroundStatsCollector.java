package com.facebook.errorreporting.lacrima.collector.critical;

import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorName;

/* loaded from: classes.dex */
public class ForegroundStatsCollector implements Collector {
    public static final String TAG = "lacrima";

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0033 A[Catch: all -> 0x0049, TRY_ENTER, TRY_LEAVE, TryCatch #1 {, blocks: (B:8:0x000d, B:12:0x0016, B:13:0x0018, B:21:0x002a, B:26:0x0033, B:30:0x0043, B:36:0x0047, B:37:0x0048, B:15:0x0019, B:17:0x001f, B:19:0x0023), top: B:7:0x000d, inners: #0 }] */
    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void populateData(com.facebook.errorreporting.lacrima.collector.CollectorData r9, com.facebook.errorreporting.lacrima.common.ReportCategory r10) {
        /*
            r8 = this;
            X.0LJ r0 = X.C0LL.A04
            if (r0 == 0) goto L50
            com.facebook.errorreporting.lacrima.config.detector.StartupConfig$AppStateImpl r0 = (com.facebook.errorreporting.lacrima.config.detector.StartupConfig.AppStateImpl) r0
            X.0LG r3 = r0.mAppStateForegroundTime
            if (r3 == 0) goto L50
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r2 = com.facebook.errorreporting.lacrima.common.ReportField.TOTAL_FG_COUNT
            monitor-enter(r3)
            long r0 = r3.A02     // Catch: java.lang.Throwable -> L49
            monitor-exit(r3)
            X.AnonymousClass001.A1H(r9, r2, r0)
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r2 = com.facebook.errorreporting.lacrima.common.ReportField.TOTAL_FG_TIME_MS
            monitor-enter(r3)
            long r6 = r3.A04     // Catch: java.lang.Throwable -> L49
            monitor-enter(r3)     // Catch: java.lang.Throwable -> L49
            boolean r0 = r3.A08     // Catch: java.lang.Throwable -> L46
            r4 = 0
            if (r0 != 0) goto L2a
            boolean r0 = r3.A07     // Catch: java.lang.Throwable -> L46
            if (r0 != 0) goto L2a
            long r4 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L46
            long r0 = r3.A01     // Catch: java.lang.Throwable -> L46
            long r4 = r4 - r0
        L2a:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L49
            long r6 = r6 + r4
            monitor-exit(r3)
            X.AnonymousClass001.A1H(r9, r2, r6)
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r2 = com.facebook.errorreporting.lacrima.common.ReportField.FG_COUNT_UNDER_REBOUND_TIME
            monitor-enter(r3)
            long r0 = r3.A03     // Catch: java.lang.Throwable -> L49
            monitor-exit(r3)
            X.AnonymousClass001.A1H(r9, r2, r0)
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r2 = com.facebook.errorreporting.lacrima.common.ReportField.REBOUND_TIME_THRESHOLD_MS
            long r0 = r3.A09
            X.AnonymousClass001.A1H(r9, r2, r0)
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r2 = com.facebook.errorreporting.lacrima.common.ReportField.TOTAL_REBOUND_TIME_MS
            monitor-enter(r3)
            long r0 = r3.A05     // Catch: java.lang.Throwable -> L49
            goto L4c
        L46:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L49
            throw r0     // Catch: java.lang.Throwable -> L49
        L49:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        L4c:
            monitor-exit(r3)
            X.AnonymousClass001.A1H(r9, r2, r0)
        L50:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.collector.critical.ForegroundStatsCollector.populateData(com.facebook.errorreporting.lacrima.collector.CollectorData, com.facebook.errorreporting.lacrima.common.ReportCategory):void");
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.FOREGROUND_STATS;
    }
}
