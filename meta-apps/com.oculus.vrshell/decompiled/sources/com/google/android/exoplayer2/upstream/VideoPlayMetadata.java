package com.google.android.exoplayer2.upstream;

/* loaded from: classes.dex */
public final class VideoPlayMetadata {
    public final String serverSideAbrSessionId;
    public final String videoId;

    public static VideoPlayMetadata getDefault() {
        return new VideoPlayMetadata("", "");
    }

    public VideoPlayMetadata(String str, String str2) {
        this.serverSideAbrSessionId = str2;
        this.videoId = str;
    }
}
