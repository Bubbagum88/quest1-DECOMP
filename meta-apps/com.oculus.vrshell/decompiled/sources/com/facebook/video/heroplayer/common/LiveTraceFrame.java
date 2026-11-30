package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Comparator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LiveTraceFrame {
    public static Comparator<LiveTraceFrame> DEFAULT_COMPARATOR = new Comparator<LiveTraceFrame>() { // from class: com.facebook.video.heroplayer.common.LiveTraceFrame.1
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(LiveTraceFrame liveTraceFrame, LiveTraceFrame liveTraceFrame2) {
            return (int) (liveTraceFrame.getPresentationTimestampUs() - liveTraceFrame2.getPresentationTimestampUs());
        }
    };
    public final int index;
    public final boolean isLocallyCached;
    public final LiveTrace liveTrace;

    public LiveTraceFrame(LiveTrace liveTrace, int i, boolean z) {
        this.liveTrace = liveTrace;
        this.index = i;
        this.isLocallyCached = z;
    }

    public final long getPresentationTimestampUs() {
        return this.liveTrace.liveTraceInfos[this.index].presentationTimestampUs;
    }
}
