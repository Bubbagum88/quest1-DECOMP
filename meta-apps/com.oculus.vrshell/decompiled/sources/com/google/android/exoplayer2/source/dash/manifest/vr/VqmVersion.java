package com.google.android.exoplayer2.source.dash.manifest.vr;

/* loaded from: classes.dex */
public enum VqmVersion {
    CODEC_SSIM("codec_ssim"),
    CROSS_PROJECTION_SSIM360("cross_projection_ssim360"),
    SSIM360("ssim360"),
    FFMPEG_SSIM_FILTER("ffmpeg_filter_ssim");

    private final String value;

    VqmVersion(String str) {
        this.value = str;
    }

    public final String getValue() {
        return this.value;
    }
}
