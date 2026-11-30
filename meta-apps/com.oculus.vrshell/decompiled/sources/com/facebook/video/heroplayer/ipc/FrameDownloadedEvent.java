package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FrameDownloadedEvent extends LiveTraceEvent {
    public final String hitCache;
    public final int latencyMs;

    public FrameDownloadedEvent(LiveTrace liveTrace, int i, long j, int i2, String str, int i3, String str2, boolean z) {
        super(ServiceEvent.EventType.FRAME_DOWNLOADED, liveTrace, LiveTrace.getSegmentSourceId(), liveTrace.parentSource, i, j, str, i3, liveTrace.creationTime, z);
        this.latencyMs = i2;
        this.hitCache = str2;
    }
}
