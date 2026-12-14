package X;

import com.oculus.os.UnifiedTelemetryLogger;

/* renamed from: X.0p4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09300p4 {
    public static final UnifiedTelemetryLogger A00() {
        UnifiedTelemetryLogger unifiedTelemetryLogger;
        unifiedTelemetryLogger = C09190os.A05;
        if (unifiedTelemetryLogger != null) {
            return unifiedTelemetryLogger;
        }
        UnifiedTelemetryLogger unifiedTelemetryLogger2 = UnifiedTelemetryLogger.getInstance(C0Hx.A00());
        C09190os.A05 = unifiedTelemetryLogger2;
        C02940Rv.A03(unifiedTelemetryLogger2);
        return unifiedTelemetryLogger2;
    }
}
