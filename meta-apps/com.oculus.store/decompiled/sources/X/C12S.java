package X;

import android.app.Activity;
import android.os.Build;
import android.os.Process;
import com.facebook.perf.background.BackgroundStartupDetector;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.bridge.ReactMarker;
import java.util.HashSet;
import java.util.concurrent.TimeUnit;

/* renamed from: X.12S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12S {
    public static final C12S A00 = new C12S();
    public static final Object A01 = new Object();
    public static volatile boolean A02;

    public final void A00(Activity activity, QuickPerformanceLogger quickPerformanceLogger, int i, long j, long j2) {
        Long lValueOf;
        String str;
        int i2;
        int i3 = i;
        boolean z = AbstractC225413f.A00;
        boolean z2 = !z;
        boolean z3 = !z && ((i2 = BackgroundStartupDetector._coldStartMode) == 3 || i2 == 4);
        long startRequestedUptimeMillis = Build.VERSION.SDK_INT >= 34 ? Process.getStartRequestedUptimeMillis() : Process.getStartUptimeMillis();
        if (z3) {
            lValueOf = Long.valueOf(startRequestedUptimeMillis);
            str = "process";
        } else {
            lValueOf = Long.valueOf(j);
            str = "activity";
        }
        long jLongValue = lValueOf.longValue();
        QuickPerformanceLoggerProvider.A00 = jLongValue;
        HashSet<Integer> hashSet = C10K.A04;
        AnonymousClass000.A1R(hashSet, 51707905);
        QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        if (qPLInstance != null) {
            qPLInstance.updateListenerMarkers();
        }
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        quickPerformanceLogger.markerStart(51707905, 0, jLongValue, timeUnit);
        quickPerformanceLogger.markerAnnotate(51707905, 0, "start_timestamp_base", str);
        if (i != 0) {
            AnonymousClass000.A1R(hashSet, i3);
            QuickPerformanceLogger qPLInstance2 = QuickPerformanceLoggerProvider.getQPLInstance();
            if (qPLInstance2 != null) {
                qPLInstance2.updateListenerMarkers();
            }
            quickPerformanceLogger.markerStart(i3, 0, jLongValue, timeUnit);
            quickPerformanceLogger.markerAnnotate(i3, 0, "start_timestamp_base", str);
        } else {
            i3 = 0;
        }
        quickPerformanceLogger.markerAnnotate(51707905, 0, "cold_start", z2);
        quickPerformanceLogger.markerAnnotate(51707905, 0, "process_cold_start", z3);
        if (i3 != 0) {
            quickPerformanceLogger.markerAnnotate(i3, 0, "cold_start", z2);
            quickPerformanceLogger.markerAnnotate(i3, 0, "process_cold_start", z3);
        }
        C14340kV.A00.A02("cold_start", z2);
        if (z2) {
            quickPerformanceLogger.markerPoint(51707905, 0, "application_create", j2, timeUnit);
            quickPerformanceLogger.markerPoint(51707905, 0, "process_create", startRequestedUptimeMillis, timeUnit);
            if (i3 != 0) {
                quickPerformanceLogger.markerPoint(i3, 0, "application_create", j2, timeUnit);
                quickPerformanceLogger.markerPoint(i3, 0, "process_create", startRequestedUptimeMillis, timeUnit);
            }
            AbstractC225413f.A00 = true;
        }
        ReactMarker.logMarker(EnumC38891sU.A03, jLongValue);
        if (activity == null || i3 == 0) {
            return;
        }
        C15T c15t = C15T.A00;
        C15S c15s = new C15S(activity, i3);
        synchronized (c15t) {
            C15T.A01.add(c15s);
        }
        quickPerformanceLogger.updateListenerMarkers();
    }
}
