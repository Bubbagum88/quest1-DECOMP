package com.facebook.video.heroplayer.logging.api;

import com.facebook.video.heroplayer.common.VideoErrorInfo;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: PlayerWarningLogEvent.kt */
/* loaded from: classes.dex */
public final class PlayerWarningLogEvent extends VideoLogEvent {
    public final VideoErrorInfo videoErrorInfo;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PlayerWarningLogEvent(VideoErrorInfo videoErrorInfo, String str) {
        super(null, null, str);
        Intrinsics.checkNotNullParameter(videoErrorInfo, "videoErrorInfo");
        this.videoErrorInfo = videoErrorInfo;
    }
}
