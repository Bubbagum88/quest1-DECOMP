package com.oculus.video.analytics;

/* compiled from: VideoAnalyticsSession.java */
/* loaded from: classes.dex */
enum VideoSessionState {
    INIT("init"),
    PLAYING("playing"),
    SEEKING("seeking"),
    PAUSED("paused"),
    LOADING("loading"),
    SESSION_END("session_end"),
    RESUMING("resuming");

    final String value;

    VideoSessionState(String str) {
        this.value = str;
    }

    @Override // java.lang.Enum
    public final String toString() {
        return this.value;
    }
}
