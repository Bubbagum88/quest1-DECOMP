package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum MediaCodecType {
    CODEC_VIDEO_VP8("video/x-vnd.on2.vp8"),
    CODEC_VIDEO_VP9("video/x-vnd.on2.vp9"),
    CODEC_VIDEO_H264("video/avc"),
    CODEC_VIDEO_HEVC("video/hevc"),
    CODEC_VIDEO_MPEG4("video/mp4v-es"),
    CODEC_VIDEO_H263("video/3gpp"),
    CODEC_AUDIO_AMR_NB("audio/3gpp"),
    CODEC_AUDIO_AMR_WB("audio/amr-wb"),
    CODEC_AUDIO_MP3("audio/mpeg"),
    CODEC_AUDIO_AAC("audio/mp4a"),
    CODEC_ANDROID_AUDIO_AAC("audio/mp4a-latm"),
    CODEC_AUDIO_VORBIS("audio/vorbis"),
    CODEC_FFMPEG_VIDEO_MPEG4("video/mp4");

    public final String value;

    MediaCodecType(String str) {
        this.value = str;
    }
}
