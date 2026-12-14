package com.oculus.websafety.utils;

/* loaded from: classes.dex */
public interface ITelemetryLogger {
    void logBHStoppedEvent();

    void logDatabaseUpdateEventForBlackhole(long j, Throwable th);

    void logDatabaseUpdateEventForGSB(long j, Throwable th);

    void logFailedAccessTokenEvent(Throwable th);

    void logFailedEvent(Throwable th);

    void logGSBStoppedEvent();

    void logThreatEventForBlackhole(String str);

    void logThreatEventForGSB(String str);

    void logUriCheckEventForBlackhole(long j, Throwable th);

    void logUriCheckEventForGSB(long j, Throwable th);
}
