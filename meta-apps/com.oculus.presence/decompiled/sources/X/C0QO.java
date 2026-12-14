package X;

import com.facebook.msys.mci.TraceInfo;
import com.facebook.msys.mci.TraceLogger;
import com.oculus.presence.sdk.ServiceApiManager;

/* renamed from: X.0QO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QO {
    public static TraceInfo A00(C0g7 c0g7, final String str) {
        String createTraceIdForType = TraceLogger.createTraceIdForType(74);
        final TraceInfo traceInfo = null;
        if (createTraceIdForType != null) {
            TraceLogger.log(null, 74, str, 80, createTraceIdForType, null, 0, null);
            TraceLogger.log(null, 74, str, ServiceApiManager.RETRY_INTERVAL_MS, createTraceIdForType, null, 0, null);
            traceInfo = new TraceInfo(74, createTraceIdForType);
        }
        c0g7.addResultCallback(new C0QH() { // from class: X.0g5
            @Override // X.C0QH
            public final void onCompletion(Object obj) {
                String str2 = str;
                TraceInfo traceInfo2 = traceInfo;
                if (traceInfo2 != null) {
                    TraceLogger.log(null, traceInfo2.getTraceType().intValue(), str2, 2001, traceInfo2.getTraceId(), null, 0, null);
                    TraceLogger.log(null, traceInfo2.getTraceType().intValue(), str2, 81, traceInfo2.getTraceId(), null, 0, null);
                }
            }
        });
        return traceInfo;
    }

    public static void A01(TraceInfo traceInfo, String str) {
        if (traceInfo != null) {
            TraceLogger.log(null, traceInfo.getTraceType().intValue(), str, 2003, traceInfo.getTraceId(), null, 0, null);
            TraceLogger.log(null, traceInfo.getTraceType().intValue(), str, 81, traceInfo.getTraceId(), null, 0, null);
        }
    }
}
