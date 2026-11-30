package com.google.android.exoplayer2.util;

import com.google.android.exoplayer2.PlaybackParameters;

/* loaded from: classes.dex */
public final class ThreadSafeStandaloneMediaClock implements MediaClock {
    private long baseElapsedMs;
    private long baseUs;
    private final Clock clock;
    private PlaybackParameters playbackParameters = PlaybackParameters.DEFAULT;
    private boolean started;

    public ThreadSafeStandaloneMediaClock(Clock clock) {
        this.clock = clock;
    }

    public final synchronized void start() {
        if (!this.started) {
            this.baseElapsedMs = this.clock.elapsedRealtime();
            this.started = true;
        }
    }

    public final synchronized void stop() {
        if (this.started) {
            resetPosition(getPositionUs());
            this.started = false;
        }
    }

    public final synchronized void resetPosition(long j) {
        this.baseUs = j;
        if (this.started) {
            this.baseElapsedMs = this.clock.elapsedRealtime();
        }
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final synchronized long getPositionUs() {
        long j;
        long jMsToUs;
        j = this.baseUs;
        if (this.started) {
            long jElapsedRealtime = this.clock.elapsedRealtime() - this.baseElapsedMs;
            if (this.playbackParameters.speed == 1.0f) {
                jMsToUs = Util.msToUs(jElapsedRealtime);
            } else {
                jMsToUs = jElapsedRealtime * this.playbackParameters.scaledUsPerMs;
            }
            j += jMsToUs;
        }
        return j;
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final synchronized PlaybackParameters setPlaybackParameters(PlaybackParameters playbackParameters) {
        if (this.started) {
            resetPosition(getPositionUs());
        }
        this.playbackParameters = playbackParameters;
        return playbackParameters;
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final PlaybackParameters getPlaybackParameters() {
        return this.playbackParameters;
    }
}
