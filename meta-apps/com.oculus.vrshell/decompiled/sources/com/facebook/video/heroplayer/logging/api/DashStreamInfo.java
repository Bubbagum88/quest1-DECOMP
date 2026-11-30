package com.facebook.video.heroplayer.logging.api;

import kotlin.jvm.internal.Intrinsics;

/* compiled from: DashStreamInfo.kt */
/* loaded from: classes.dex */
public final class DashStreamInfo {
    public final int numStreams;
    public final StreamType streamType;

    /* compiled from: DashStreamInfo.kt */
    public enum StreamType {
        VIDEO,
        AUDIO
    }

    public DashStreamInfo(int i, StreamType streamType) {
        Intrinsics.checkNotNullParameter(streamType, "streamType");
        this.numStreams = i;
        this.streamType = streamType;
    }
}
