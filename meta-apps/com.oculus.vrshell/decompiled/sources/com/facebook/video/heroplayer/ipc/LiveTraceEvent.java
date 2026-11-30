package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.ipc.ServiceEvent;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class LiveTraceEvent extends ServiceEvent {
    public final long creationTime;
    public final long eventId;
    public final boolean isLocallyCached;
    public final String loapStreamId;
    public final int loapStreamType;
    public final Map<String, Object> metadata;
    public final String parentSource;
    public final String severity;
    public final String source;
    public final long traceId;
    public final String videoId;

    protected LiveTraceEvent(ServiceEvent.EventType eventType, LiveTrace liveTrace, String str, String str2, int i, long j, String str3, int i2, long j2, boolean z) {
        super(eventType);
        this.videoId = liveTrace.videoId;
        this.traceId = liveTrace.liveTraceInfos[i].traceId;
        this.source = str;
        this.parentSource = str2;
        this.severity = liveTrace.severity;
        this.eventId = j;
        this.loapStreamId = str3;
        this.loapStreamType = i2;
        this.creationTime = j2;
        this.metadata = liveTrace.metadata;
        this.isLocallyCached = z;
    }
}
