package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoPlayerWarningEvent extends ServiceEvent {
    public final String errorCode;
    public final String errorDetails;
    public final String errorDomain;
    public final String videoId;

    public VideoPlayerWarningEvent(String str, String str2, String str3, String str4) {
        super(ServiceEvent.EventType.PLAYER_WARNING);
        this.videoId = str;
        this.errorDomain = str2;
        this.errorCode = str3;
        this.errorDetails = str4;
    }
}
