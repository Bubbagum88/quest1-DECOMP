package com.facebook.mobileconfigservice.client_base;

import android.annotation.TargetApi;
import android.os.SystemClock;
import com.facebook.analytics.structuredlogger.base.Logger;
import com.facebook.analytics.structuredlogger.base.TypedEvent;
import com.facebook.common.build.BuildConstants;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.common.time.Clock;
import com.facebook.debug.log.BLog;
import java.util.concurrent.Callable;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Executor;
import java.util.function.BiFunction;

/* loaded from: classes.dex */
public final class DirectExposureLogger {
    private static final String LOG_TAG = "DirectExposureLogger";
    private final Logger<?> mLogger;
    private final Callable<String> mUnitProvider;
    private final int mUnitType;
    private final ConcurrentHashMap<String, Long> exposureLogged = new ConcurrentHashMap<>();
    private final long minExposureLogPeriod = Clock.MAX_TIME;

    public DirectExposureLogger(Logger<?> logger, int unitType, Callable<String> unitProvider) {
        this.mLogger = logger;
        this.mUnitType = unitType;
        this.mUnitProvider = unitProvider;
    }

    @TargetApi(24)
    public void logManualExposure(final String loggingId, final Executor executor) {
        Preconditions.checkArgument((loggingId == null || loggingId.isEmpty()) ? false : true);
        Long lastLogTime = this.exposureLogged.get(loggingId);
        final long now = SystemClock.elapsedRealtime();
        if (lastLogTime == null || lastLogTime.longValue() < now - Clock.MAX_TIME) {
            this.exposureLogged.compute(loggingId, new BiFunction() { // from class: com.facebook.mobileconfigservice.client_base.-$$Lambda$DirectExposureLogger$Kt6QSrz8WIMsF0pDG299y_hEI_8
                @Override // java.util.function.BiFunction
                public final Object apply(Object obj, Object obj2) {
                    return DirectExposureLogger.this.lambda$logManualExposure$1$DirectExposureLogger(now, executor, loggingId, (String) obj, (Long) obj2);
                }
            });
        }
    }

    public /* synthetic */ Long lambda$logManualExposure$1$DirectExposureLogger(long now, Executor executor, final String loggingId, String key, Long current) {
        if (current == null || current.longValue() < now - Clock.MAX_TIME) {
            executor.execute(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.-$$Lambda$DirectExposureLogger$kmptBDtWCEjSKtBpvUG_ASuAJWA
                @Override // java.lang.Runnable
                public final void run() {
                    DirectExposureLogger.this.lambda$logManualExposure$0$DirectExposureLogger(loggingId);
                }
            });
            return Long.valueOf(now);
        }
        return current;
    }

    public /* synthetic */ void lambda$logManualExposure$0$DirectExposureLogger(String loggingId) {
        TypedEvent<?> e = this.mLogger.acquireEvent("mobile_config_exposure_log");
        if (e.isSampled()) {
            e.addString("log_event", "exposure");
            e.addString("exposure_type", "man");
            e.addString("logging_id", loggingId);
            e.addString("unit_type", String.valueOf(this.mUnitType));
            try {
                e.addString("unit_id", this.mUnitProvider.call());
            } catch (Exception exception) {
                BLog.e(LOG_TAG, "Failed to get unit_id", exception);
            }
            if (BuildConstants.isDebugBuild()) {
                e.addString("is_debug", "1");
            }
            e.log();
        }
    }
}
