package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LatencyDecisionEvent extends ServiceEvent {
    public final LiveLatencyLevel currentLatencyLevel;
    public final String decisionReasons;
    public final int targetBuffer;
    public final LiveLatencyLevel targetLatencyLevel;
    public final long timeMs;
    public final String videoId;

    public LatencyDecisionEvent(long j, String str, LiveLatencyLevel liveLatencyLevel, LiveLatencyLevel liveLatencyLevel2, String str2, int i) {
        super(ServiceEvent.EventType.LATENCY_DECISION);
        this.timeMs = j;
        this.videoId = str;
        this.currentLatencyLevel = liveLatencyLevel2;
        this.targetLatencyLevel = liveLatencyLevel;
        this.decisionReasons = str2;
        this.targetBuffer = i;
    }
}
