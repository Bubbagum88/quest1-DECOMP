package com.oculus.websafety.dependencies.oculus;

import android.content.Context;
import android.os.PersistableBundle;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.websafety.utils.ITelemetryLogger;
import com.oculus.websafety.utils.LoggingHelper;
import java.util.concurrent.CompletableFuture;
import java.util.function.BiConsumer;
import oculus.internal.gson.PersistableBundleTypeAdapterFactory;

/* loaded from: classes.dex */
public class OculusWebSafetyTelemetryLogger implements ITelemetryLogger {
    private static final String TAG = "OculusWebSafetyTelemetryLogger";
    private BiConsumer<UnifiedTelemetryLogger, PersistableBundle> mLogEventFunc;
    private LoggingHelper mLoggingHelper;
    private UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public OculusWebSafetyTelemetryLogger(Context context) {
        this(UnifiedTelemetryLogger.getInstance(context));
    }

    public OculusWebSafetyTelemetryLogger(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this(unifiedTelemetryLogger, new LoggingHelper(new PersistableBundleTypeAdapterFactory()), new BiConsumer() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$OculusWebSafetyTelemetryLogger$kd7sKvB1lGFI4vmaZWfSO2M9PTw
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                CompletableFuture.runAsync(new Runnable() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$OculusWebSafetyTelemetryLogger$E77GInXI3SS8NB32YZVPG9EvLvY
                    @Override // java.lang.Runnable
                    public final void run() {
                        r1.reportEvent(new AnalyticsEvent(OculusWebSafetyTelemetryLogger.TAG, LoggingHelper.OCULUS_WEB_SAFETY, r2, (PersistableBundle) null), false);
                    }
                });
            }
        });
    }

    public OculusWebSafetyTelemetryLogger(UnifiedTelemetryLogger unifiedTelemetryLogger, LoggingHelper loggingHelper, BiConsumer<UnifiedTelemetryLogger, PersistableBundle> biConsumer) {
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
        this.mLoggingHelper = loggingHelper;
        this.mLogEventFunc = biConsumer;
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logUriCheckEventForBlackhole(long j, Throwable th) {
        logEvent(this.mLoggingHelper.getUriCheckBundleForBlackhole(j, th));
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logUriCheckEventForGSB(long j, Throwable th) {
        logEvent(this.mLoggingHelper.getUriCheckBundleForGSB(j, th));
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logDatabaseUpdateEventForBlackhole(long j, Throwable th) {
        logEvent(this.mLoggingHelper.getDatabaseUpdateBundleForBlackhole(j, th));
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logDatabaseUpdateEventForGSB(long j, Throwable th) {
        logEvent(this.mLoggingHelper.getDatabaseUpdateBundleForGSB(j, th));
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logThreatEventForBlackhole(String str) {
        logEvent(this.mLoggingHelper.getThreatBundleForBlackhole(str));
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logThreatEventForGSB(String str) {
        logEvent(this.mLoggingHelper.getThreatBundleForGSB(str));
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logFailedEvent(Throwable th) {
        logEvent(this.mLoggingHelper.getFailedBundle(th));
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logBHStoppedEvent() {
        logEvent(this.mLoggingHelper.getBHStoppedBundle());
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logGSBStoppedEvent() {
        logEvent(this.mLoggingHelper.getGSBStoppedBundle());
    }

    @Override // com.oculus.websafety.utils.ITelemetryLogger
    public void logFailedAccessTokenEvent(Throwable th) {
        logEvent(this.mLoggingHelper.getFailedAccessTokenBundle(th));
    }

    protected AnalyticsEvent getEvent(String str, PersistableBundle persistableBundle) {
        return new AnalyticsEvent(TAG, str, persistableBundle, (PersistableBundle) null);
    }

    protected void logEvent(PersistableBundle persistableBundle) {
        this.mLogEventFunc.accept(this.mUnifiedTelemetryLogger, persistableBundle);
    }
}
