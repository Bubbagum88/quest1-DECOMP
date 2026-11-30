package com.facebook.video.heroplayer.logging.api;

import com.facebook.video.heroplayer.common.Util;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: FinishedPlayingLogEvent.kt */
/* loaded from: classes.dex */
public final class FinishedPlayingLogEvent extends VideoLogEvent {
    public final int avgDecodeTimeInMs;
    public final int avgRenderTimeInMs;
    public final long currentPositionMs;
    public final int droppedFrameCount;
    public final int renderedFrameCount;
    public final StallLogging stallLogging;
    public final long videoBufferedPositionMs;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public FinishedPlayingLogEvent(long j, long j2, StallLogging stallLogging, int i, int i2, int i3, int i4, Util.StreamingFormat streamingFormat, PlaybackFormatInfo playbackFormatInfo, String str) {
        super(streamingFormat, playbackFormatInfo, str);
        Intrinsics.checkNotNullParameter(stallLogging, "stallLogging");
        Intrinsics.checkNotNullParameter(streamingFormat, "streamingFormat");
        Intrinsics.checkNotNullParameter(playbackFormatInfo, "playbackFormatInfo");
        this.currentPositionMs = j;
        this.videoBufferedPositionMs = j2;
        this.stallLogging = stallLogging;
        this.droppedFrameCount = i;
        this.renderedFrameCount = i2;
        this.avgDecodeTimeInMs = i3;
        this.avgRenderTimeInMs = i4;
    }
}
