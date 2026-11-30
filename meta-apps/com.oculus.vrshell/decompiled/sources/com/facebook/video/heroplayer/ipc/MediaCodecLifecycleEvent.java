package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.analytics.mediacodec.api.VideoMediaCodecLifecycleEvent;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaCodecLifecycleEvent extends ServiceEvent implements VideoMediaCodecLifecycleEvent {
    public final int action$37ece106;
    public final int codecInstanceId;
    public final String codecName;
    public final Boolean isVideo;
    public final int source$4a933c1;
    public final long timeMs;

    public MediaCodecLifecycleEvent(long j, int i, int i2) {
        this(j, i, null, i2, 0, null);
    }

    public MediaCodecLifecycleEvent(long j, int i, String str, int i2, int i3, Boolean bool) {
        super(ServiceEvent.EventType.MEDIA_CODEC_LIFECYCLE);
        this.timeMs = j;
        this.isVideo = bool;
        this.codecName = str;
        this.action$37ece106 = i2;
        this.source$4a933c1 = i3;
        this.codecInstanceId = i;
    }
}
