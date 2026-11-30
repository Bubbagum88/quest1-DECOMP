package com.facebook.video.heroplayer.service.heroexoplayer2.adbreak;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoSource;
import com.facebook.video.heroplayer.service.heroexoplayer2.adbreak.AdBreakBufferingInfoTracker;
import com.google.android.exoplayer2.LoadControl;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AdBreakLoadControlDecorator extends BaseLoadControlWrapper {
    private static final long EXTRA_BUFFER_TIME_US = TimeUnit.MICROSECONDS.convert(2, TimeUnit.SECONDS);
    private final AdBreakBufferingInfoTracker mAdBreakInfoTracker;
    private final String mVideoId;
    private final VideoSource mVideoSource;
    private final AdBreakBufferingInfoTracker.BufferingProgressRegister tempObjectsRegister;

    public AdBreakLoadControlDecorator(VideoSource videoSource, LoadControl loadControl, AdBreakBufferingInfoTracker adBreakBufferingInfoTracker) {
        super(loadControl);
        this.tempObjectsRegister = new AdBreakBufferingInfoTracker.BufferingProgressRegister();
        if (videoSource.mVideoId == null) {
            throw new IllegalArgumentException("video source has null video id");
        }
        this.mAdBreakInfoTracker = adBreakBufferingInfoTracker;
        this.mVideoSource = videoSource;
        this.mVideoId = videoSource.mVideoId;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.adbreak.BaseLoadControlWrapper, com.google.android.exoplayer2.LoadControl
    public final boolean shouldContinueLoading(long j, long j2, float f, boolean z) {
        Boolean overrideShouldContinueLoading = getOverrideShouldContinueLoading(j, j2, f, z);
        if (overrideShouldContinueLoading != null) {
            return overrideShouldContinueLoading.booleanValue();
        }
        return super.shouldContinueLoading(j, j2, f, z);
    }

    private Boolean getOverrideShouldContinueLoading(long j, long j2, float f, boolean z) {
        if (this.mAdBreakInfoTracker.getAdInsertion() == null) {
            return null;
        }
        String str = this.mVideoSource.mPlayOrigin;
        throw null;
    }
}
