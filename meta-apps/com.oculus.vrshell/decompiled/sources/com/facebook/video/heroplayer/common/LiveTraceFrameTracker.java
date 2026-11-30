package com.facebook.video.heroplayer.common;

/* loaded from: classes.dex */
public interface LiveTraceFrameTracker {
    void add(LiveTraceFrame liveTraceFrame);

    LiveTrace findLiveTraceByTraceId(long j);

    LiveTrace findLiveTraceByUri(String str);

    LiveTraceFrame pullFrame(long j);
}
