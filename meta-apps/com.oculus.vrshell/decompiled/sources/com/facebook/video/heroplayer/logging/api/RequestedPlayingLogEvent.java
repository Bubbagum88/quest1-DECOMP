package com.facebook.video.heroplayer.logging.api;

import com.facebook.video.heroplayer.common.Util;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: RequestedPlayingLogEvent.kt */
/* loaded from: classes.dex */
public final class RequestedPlayingLogEvent extends VideoLogEvent {
    public final long currentPositionMs;
    public final boolean isFirstVideoPlayback;
    public final long videoBufferedPositionMs;
    public final String videoRequestedPlayingState;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RequestedPlayingLogEvent(long j, long j2, boolean z, String videoRequestedPlayingState, Util.StreamingFormat streamingFormat, String str) {
        super(streamingFormat, null, str);
        Intrinsics.checkNotNullParameter(videoRequestedPlayingState, "videoRequestedPlayingState");
        Intrinsics.checkNotNullParameter(streamingFormat, "streamingFormat");
        this.currentPositionMs = j;
        this.videoBufferedPositionMs = j2;
        this.isFirstVideoPlayback = z;
        this.videoRequestedPlayingState = videoRequestedPlayingState;
    }
}
