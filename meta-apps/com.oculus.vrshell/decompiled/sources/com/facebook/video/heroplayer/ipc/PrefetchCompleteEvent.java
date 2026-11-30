package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PrefetchCompleteEvent extends ServiceEvent {
    public final boolean ready;
    public final String renderMode;
    public final String steamType;
    public final String videoId;

    public PrefetchCompleteEvent(String str, String str2, String str3, boolean z) {
        super(ServiceEvent.EventType.PREFETCH_COMPLETE);
        this.videoId = str;
        this.steamType = str2;
        this.renderMode = str3;
        this.ready = z;
    }
}
