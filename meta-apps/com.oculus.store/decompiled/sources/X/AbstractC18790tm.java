package X;

import android.content.Context;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* renamed from: X.0tm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18790tm {
    public static final AnalyticsEvent A00(String str, float f) {
        return new AnalyticsEvent(str, f);
    }

    public static final UnifiedTelemetryLogger A01(Context context) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        C12060fs.A0L(unifiedTelemetryLogger);
        return unifiedTelemetryLogger;
    }
}
