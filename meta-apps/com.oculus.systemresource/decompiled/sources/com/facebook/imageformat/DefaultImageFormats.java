package com.facebook.imageformat;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public final class DefaultImageFormats {
    public static final ImageFormat JPEG = new ImageFormat("JPEG");

    static {
        new ImageFormat("PNG");
        new ImageFormat("GIF");
        new ImageFormat("BMP");
        new ImageFormat("ICO");
        new ImageFormat("WEBP_SIMPLE");
        new ImageFormat("WEBP_LOSSLESS");
        new ImageFormat("WEBP_EXTENDED");
        new ImageFormat("WEBP_EXTENDED_WITH_ALPHA");
        new ImageFormat("WEBP_ANIMATED");
        new ImageFormat("HEIF");
        new ImageFormat("DNG");
    }

    private DefaultImageFormats() {
    }
}
