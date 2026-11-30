package com.facebook.video.heroplayer.logging.api;

import com.facebook.video.heroplayer.common.Util;

/* compiled from: VideoLogEvent.kt */
/* loaded from: classes.dex */
public abstract class VideoLogEvent {
    public final PlaybackFormatInfo playbackFormatInfo;
    public final String playerSessionId;
    public final Util.StreamingFormat streamingFormat;

    public VideoLogEvent(Util.StreamingFormat streamingFormat, PlaybackFormatInfo playbackFormatInfo, String str) {
        this.streamingFormat = streamingFormat;
        this.playbackFormatInfo = playbackFormatInfo;
        this.playerSessionId = str;
    }
}
