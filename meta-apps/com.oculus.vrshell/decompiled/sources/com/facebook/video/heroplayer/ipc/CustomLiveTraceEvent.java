package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CustomLiveTraceEvent extends LiveTraceEvent {
    public CustomLiveTraceEvent(LiveTrace liveTrace, int i, long j, String str, int i2) {
        super(ServiceEvent.EventType.CUSTOM_LIVE_TRACE, liveTrace, LiveTrace.getSegmentSourceId(), liveTrace.parentSource, i, j, str, i2, liveTrace.creationTime, false);
    }
}
