package com.oculus.backuptransportservice.telemetry;

import com.oculus.backuptransportservice.telemetry.events.FieldNames;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Random;

/* loaded from: classes.dex */
public class TelemetryService {
    private Random mRandom = new Random();
    private long mSessionID;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public TelemetryService(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
        newSession();
    }

    public void newSession() {
        this.mSessionID = this.mRandom.nextLong();
    }

    public void logEvent(AnalyticsEvent analyticsEvent) {
        analyticsEvent.setExtra(FieldNames.SESSIONID, Long.valueOf(this.mSessionID));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logLowLatencyEvent(AnalyticsEvent analyticsEvent) {
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }
}
