package com.facebook.video.heroplayer.logging.api;

import com.facebook.video.heroplayer.common.HeroStallSummary;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: ErrorLogEvent.kt */
/* loaded from: classes.dex */
public final class ErrorLogEvent extends VideoLogEvent {
    public final LiveState liveState;
    public final ServicePlayerState servicePlayerState;
    public final String sessionId;
    public final HeroStallSummary stallInfo;
    public final VideoErrorInfo videoErrorInfo;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ErrorLogEvent(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, VideoErrorInfo videoErrorInfo, String sessionId, Util.StreamingFormat streamingFormat, String str) {
        super(streamingFormat, null, str);
        Intrinsics.checkNotNullParameter(servicePlayerState, "servicePlayerState");
        Intrinsics.checkNotNullParameter(liveState, "liveState");
        Intrinsics.checkNotNullParameter(videoErrorInfo, "videoErrorInfo");
        Intrinsics.checkNotNullParameter(sessionId, "sessionId");
        Intrinsics.checkNotNullParameter(streamingFormat, "streamingFormat");
        this.servicePlayerState = servicePlayerState;
        this.liveState = liveState;
        this.stallInfo = heroStallSummary;
        this.videoErrorInfo = videoErrorInfo;
        this.sessionId = sessionId;
    }
}
