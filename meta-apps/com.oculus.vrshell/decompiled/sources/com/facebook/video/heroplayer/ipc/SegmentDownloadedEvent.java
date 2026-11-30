package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SegmentDownloadedEvent extends LiveTraceEvent {
    public final String hitCache;
    public final int latencyMs;

    public SegmentDownloadedEvent(LiveTrace liveTrace, int i, long j, int i2, String str, int i3, String str2) {
        super(ServiceEvent.EventType.SEGMENT_DOWNLOADED, liveTrace, LiveTrace.getSegmentSourceId(), liveTrace.parentSource, i, j, str, i3, liveTrace.creationTime, false);
        this.latencyMs = i2;
        this.hitCache = str2;
    }
}
