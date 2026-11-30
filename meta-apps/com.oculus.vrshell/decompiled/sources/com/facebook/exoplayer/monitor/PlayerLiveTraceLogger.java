package com.facebook.exoplayer.monitor;

import com.facebook.video.heroplayer.common.LiveTrace;

/* loaded from: classes.dex */
public interface PlayerLiveTraceLogger {
    void logFrameDownloaded(LiveTrace liveTrace);

    void logSegmentDownloaded(LiveTrace liveTrace);
}
