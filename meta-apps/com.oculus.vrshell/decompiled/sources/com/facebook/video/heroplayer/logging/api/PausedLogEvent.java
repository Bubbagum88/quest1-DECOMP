package com.facebook.video.heroplayer.logging.api;

import com.facebook.video.heroplayer.common.Util;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: PausedLogEvent.kt */
/* loaded from: classes.dex */
public final class PausedLogEvent extends VideoLogEvent {
    public final int avgDecodeTimeInMs;
    public final int avgRenderTimeInMs;
    public final long currentPositionMs;
    public final int droppedFrameCount;
    public final String lastError;
    public final String lastRetry;
    public final int renderedFrameCount;
    public final StallLogging stallLogging;
    public final long videoBufferedPositionMs;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PausedLogEvent(long j, long j2, StallLogging stallLogging, String str, String str2, int i, int i2, int i3, int i4, Util.StreamingFormat streamingFormat, PlaybackFormatInfo playbackFormatInfo, String str3) {
        super(streamingFormat, playbackFormatInfo, str3);
        Intrinsics.checkNotNullParameter(stallLogging, "stallLogging");
        Intrinsics.checkNotNullParameter(streamingFormat, "streamingFormat");
        Intrinsics.checkNotNullParameter(playbackFormatInfo, "playbackFormatInfo");
        this.currentPositionMs = j;
        this.videoBufferedPositionMs = j2;
        this.stallLogging = stallLogging;
        this.lastError = str;
        this.lastRetry = str2;
        this.droppedFrameCount = i;
        this.renderedFrameCount = i2;
        this.avgDecodeTimeInMs = i3;
        this.avgRenderTimeInMs = i4;
    }
}
