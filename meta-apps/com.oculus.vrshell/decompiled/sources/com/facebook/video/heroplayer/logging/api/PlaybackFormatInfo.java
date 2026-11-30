package com.facebook.video.heroplayer.logging.api;

/* compiled from: PlaybackFormatInfo.kt */
/* loaded from: classes.dex */
public final class PlaybackFormatInfo {
    public final DashStreamInfo dashAudioStreamInfo;
    public final DashStreamInfo dashVideoStreamInfo;
    public final MediaFormat endedOrCurrentAudioFormat;
    public final MediaFormat endedOrCurrentVideoFormat;
    public final MediaFormat nextFormat;

    public PlaybackFormatInfo(MediaFormat mediaFormat, MediaFormat mediaFormat2, MediaFormat mediaFormat3, DashStreamInfo dashStreamInfo, DashStreamInfo dashStreamInfo2) {
        this.endedOrCurrentVideoFormat = mediaFormat;
        this.endedOrCurrentAudioFormat = mediaFormat2;
        this.nextFormat = mediaFormat3;
        this.dashVideoStreamInfo = dashStreamInfo;
        this.dashAudioStreamInfo = dashStreamInfo2;
    }
}
