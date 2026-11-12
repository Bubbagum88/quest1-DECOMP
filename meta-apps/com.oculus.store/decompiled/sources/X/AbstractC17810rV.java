package X;

import android.content.Context;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;

/* renamed from: X.0rV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17810rV {
    public static final void A00(Context context, String str, String str2) {
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = QuickPerformanceLoggerProvider.A03;
        if (lightweightQuickPerformanceLogger == null) {
            lightweightQuickPerformanceLogger = QuickPerformanceLoggerProvider.A01;
        }
        lightweightQuickPerformanceLogger.markerStart(1062934335);
        lightweightQuickPerformanceLogger.markerAnnotate(1062934335, "package", context.getPackageName());
        lightweightQuickPerformanceLogger.markerAnnotate(1062934335, "module", str);
        lightweightQuickPerformanceLogger.markerAnnotate(1062934335, "function", str2);
        lightweightQuickPerformanceLogger.markerAnnotate(1062934335, "is_service", false);
        lightweightQuickPerformanceLogger.markerEnd(1062934335, (short) 2);
    }
}
