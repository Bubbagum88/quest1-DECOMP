package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FrameDisplayedEvent extends LiveTraceEvent {
    public FrameDisplayedEvent(LiveTrace liveTrace, int i, long j, String str, int i2, long j2, boolean z) {
        super(ServiceEvent.EventType.FRAME_DISPLAYED, liveTrace, LiveTrace.LIVETRACE_SOURCE_IDS.mFrameSourceId, LiveTrace.getSegmentSourceId(), i, j, str, i2, j2, z);
    }
}
