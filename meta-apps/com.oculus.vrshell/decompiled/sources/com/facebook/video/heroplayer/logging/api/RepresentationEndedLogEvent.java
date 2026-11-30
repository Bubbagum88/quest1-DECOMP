package com.facebook.video.heroplayer.logging.api;

import com.facebook.video.heroplayer.common.Util;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: RepresentationEndedLogEvent.kt */
/* loaded from: classes.dex */
public final class RepresentationEndedLogEvent extends VideoLogEvent {
    public final long currentPositionMs;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RepresentationEndedLogEvent(long j, PlaybackFormatInfo playbackFormatInfo, Util.StreamingFormat streamingFormat, String str) {
        super(streamingFormat, playbackFormatInfo, str);
        Intrinsics.checkNotNullParameter(playbackFormatInfo, "playbackFormatInfo");
        Intrinsics.checkNotNullParameter(streamingFormat, "streamingFormat");
        this.currentPositionMs = j;
    }
}
