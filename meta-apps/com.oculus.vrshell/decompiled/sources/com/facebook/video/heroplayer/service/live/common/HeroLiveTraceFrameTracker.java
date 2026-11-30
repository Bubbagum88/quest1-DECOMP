package com.facebook.video.heroplayer.service.live.common;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.common.LiveTraceFrame;
import com.facebook.video.heroplayer.common.LiveTraceFrameTracker;
import java.util.Iterator;
import java.util.PriorityQueue;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroLiveTraceFrameTracker implements LiveTraceFrameTracker {
    private final PriorityQueue<LiveTraceFrame> liveTraceFrames = new PriorityQueue<>(10, LiveTraceFrame.DEFAULT_COMPARATOR);

    @Override // com.facebook.video.heroplayer.common.LiveTraceFrameTracker
    public final synchronized void add(LiveTraceFrame liveTraceFrame) {
        if (this.liveTraceFrames.size() < 200) {
            this.liveTraceFrames.add(liveTraceFrame);
        }
    }

    @Override // com.facebook.video.heroplayer.common.LiveTraceFrameTracker
    public final synchronized LiveTrace findLiveTraceByTraceId(long j) {
        Iterator<LiveTraceFrame> it = this.liveTraceFrames.iterator();
        while (it.hasNext()) {
            LiveTraceFrame next = it.next();
            if (next.liveTrace.liveTraceInfos[next.index].traceId == j) {
                return next.liveTrace;
            }
        }
        return null;
    }

    @Override // com.facebook.video.heroplayer.common.LiveTraceFrameTracker
    public final synchronized LiveTrace findLiveTraceByUri(String str) {
        Iterator<LiveTraceFrame> it = this.liveTraceFrames.iterator();
        while (it.hasNext()) {
            LiveTraceFrame next = it.next();
            if (next.liveTrace.uri != null && next.liveTrace.equals(str)) {
                return next.liveTrace;
            }
        }
        return null;
    }

    @Override // com.facebook.video.heroplayer.common.LiveTraceFrameTracker
    public final synchronized LiveTraceFrame pullFrame(long j) {
        while (!this.liveTraceFrames.isEmpty() && this.liveTraceFrames.peek().getPresentationTimestampUs() < j - 100000) {
            this.liveTraceFrames.poll();
        }
        if (this.liveTraceFrames.isEmpty() || Math.abs(this.liveTraceFrames.peek().getPresentationTimestampUs() - j) > 100000) {
            return null;
        }
        return this.liveTraceFrames.poll();
    }
}
