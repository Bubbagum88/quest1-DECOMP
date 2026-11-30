package com.facebook.video.cache.common;

import com.facebook.exoplayer.ipc.VideoPlayerServiceEvent;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

/* loaded from: classes.dex */
public interface CacheListener {
    void eventCallback(VideoPlayerServiceEvent.EventType eventType, VideoPlayerServiceEvent videoPlayerServiceEvent);

    void eventCallback(ServiceEvent serviceEvent);
}
