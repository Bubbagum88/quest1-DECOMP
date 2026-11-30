package com.facebook.video.heroplayer.logging;

import com.facebook.video.heroplayer.logging.api.CancelledRequestedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.ErrorLogEvent;
import com.facebook.video.heroplayer.logging.api.FinishedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.PausedLogEvent;
import com.facebook.video.heroplayer.logging.api.PlayerWarningLogEvent;
import com.facebook.video.heroplayer.logging.api.RepresentationEndedLogEvent;
import com.facebook.video.heroplayer.logging.api.RequestedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.StartedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.UnpausedLogEvent;
import com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: CompositeVideoStateBasedLogger.kt */
/* loaded from: classes.dex */
public final class CompositeVideoStateBasedLogger implements VideoStateBasedLogger {
    private final Set<VideoStateBasedLogger> internalLoggers;

    public CompositeVideoStateBasedLogger(Set<? extends VideoStateBasedLogger> loggers) {
        Intrinsics.checkNotNullParameter(loggers, "loggers");
        this.internalLoggers = new CopyOnWriteArraySet();
        this.internalLoggers.addAll(loggers);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logRequestedPlaying(RequestedPlayingLogEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Iterator<T> it = this.internalLoggers.iterator();
        while (it.hasNext()) {
            ((VideoStateBasedLogger) it.next()).logRequestedPlaying(event);
        }
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logStartedPlaying(StartedPlayingLogEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Iterator<T> it = this.internalLoggers.iterator();
        while (it.hasNext()) {
            ((VideoStateBasedLogger) it.next()).logStartedPlaying(event);
        }
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logUnpausedPlaying(UnpausedLogEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Iterator<T> it = this.internalLoggers.iterator();
        while (it.hasNext()) {
            ((VideoStateBasedLogger) it.next()).logUnpausedPlaying(event);
        }
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logPaused(PausedLogEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Iterator<T> it = this.internalLoggers.iterator();
        while (it.hasNext()) {
            ((VideoStateBasedLogger) it.next()).logPaused(event);
        }
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logFinishedPlayingEvent(FinishedPlayingLogEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Iterator<T> it = this.internalLoggers.iterator();
        while (it.hasNext()) {
            ((VideoStateBasedLogger) it.next()).logFinishedPlayingEvent(event);
        }
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logCancelledRequestedPlaying(CancelledRequestedPlayingLogEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Iterator<T> it = this.internalLoggers.iterator();
        while (it.hasNext()) {
            ((VideoStateBasedLogger) it.next()).logCancelledRequestedPlaying(event);
        }
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logError(ErrorLogEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Iterator<T> it = this.internalLoggers.iterator();
        while (it.hasNext()) {
            ((VideoStateBasedLogger) it.next()).logError(event);
        }
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logPlayerWarning(PlayerWarningLogEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Iterator<T> it = this.internalLoggers.iterator();
        while (it.hasNext()) {
            ((VideoStateBasedLogger) it.next()).logPlayerWarning(event);
        }
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logRepresentationEnded(RepresentationEndedLogEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Iterator<T> it = this.internalLoggers.iterator();
        while (it.hasNext()) {
            ((VideoStateBasedLogger) it.next()).logRepresentationEnded(event);
        }
    }
}
