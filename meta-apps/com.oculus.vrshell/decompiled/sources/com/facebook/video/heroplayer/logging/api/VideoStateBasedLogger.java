package com.facebook.video.heroplayer.logging.api;

/* compiled from: VideoStateBasedLogger.kt */
/* loaded from: classes.dex */
public interface VideoStateBasedLogger {
    void logCancelledRequestedPlaying(CancelledRequestedPlayingLogEvent cancelledRequestedPlayingLogEvent);

    void logError(ErrorLogEvent errorLogEvent);

    void logFinishedPlayingEvent(FinishedPlayingLogEvent finishedPlayingLogEvent);

    void logPaused(PausedLogEvent pausedLogEvent);

    void logPlayerWarning(PlayerWarningLogEvent playerWarningLogEvent);

    void logRepresentationEnded(RepresentationEndedLogEvent representationEndedLogEvent);

    void logRequestedPlaying(RequestedPlayingLogEvent requestedPlayingLogEvent);

    void logStartedPlaying(StartedPlayingLogEvent startedPlayingLogEvent);

    void logUnpausedPlaying(UnpausedLogEvent unpausedLogEvent);
}
