package oculus.internal;

/* loaded from: classes.dex */
public enum PixelFormat {
    Invalid,
    MONO_8,
    MONO_10,
    YUV_I420_Planar,
    MONO_32F,
    RGB_8,
    MONO_16,
    RAW_10,
    JPEG,
    MONO_12,
    RGB_10,
    RGB_12,
    BAYER_8_RGGB,
    RAW10_BAYER_RGGB,
    Count;

    private static PixelFormat[] values = values();

    static PixelFormat fromInt(int i) {
        return values[i];
    }
}
