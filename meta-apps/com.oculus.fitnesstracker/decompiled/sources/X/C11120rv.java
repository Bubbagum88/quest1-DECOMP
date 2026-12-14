package X;

import android.graphics.Bitmap;

/* renamed from: X.0rv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11120rv {
    public static final C11120rv A02;
    public final Bitmap.Config A00;
    public final Bitmap.Config A01;

    public C11120rv(Bitmap.Config config, Bitmap.Config config2) {
        this.A01 = config2;
        this.A00 = config;
    }

    public final boolean equals(Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass());
    }

    static {
        Bitmap.Config config = Bitmap.Config.ARGB_8888;
        A02 = new C11120rv(config, config);
    }

    public final String toString() {
        C0G5 A00 = C0G6.A00(this);
        C06920gn.A0k(A00, "minDecodeIntervalMs", 100);
        C06920gn.A0k(A00, "maxDimensionPx", Integer.MAX_VALUE);
        A00.A01("decodePreviewFrame", false);
        A00.A01("useLastFrameForPreview", false);
        A00.A01("decodeAllFrames", false);
        A00.A01("forceStaticImage", false);
        C0G5.A00(A00, this.A01.name(), "bitmapConfigName");
        C0G5.A00(A00, this.A00.name(), "animatedBitmapConfigName");
        C0G5.A00(A00, null, "customImageDecoder");
        C0G5.A00(A00, null, "bitmapTransformation");
        C0G5.A00(A00, null, "colorSpace");
        return C000200j.A0H("ImageDecodeOptions{", A00.toString(), "}");
    }

    public final int hashCode() {
        return (((674909381 + this.A01.ordinal()) * 31) + this.A00.ordinal()) * 31 * 31 * 31;
    }
}
