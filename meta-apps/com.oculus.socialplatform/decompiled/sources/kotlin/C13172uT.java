package kotlin;

import android.graphics.Bitmap;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.STRICT)
@Immutable
/* renamed from: X.2uT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13172uT {
    public static final C13172uT A04;
    public final Bitmap.Config A00;
    public final Bitmap.Config A01;

    @Nullable
    public final C2uU A02;

    @Nullable
    public final InterfaceC13202ua A03;

    static {
        Bitmap.Config config = Bitmap.Config.ARGB_8888;
        A04 = new C13172uT(config, config, null);
    }

    public C13172uT(Bitmap.Config config, Bitmap.Config config2, C2uU c2uU) {
        this.A01 = config2;
        this.A00 = config;
        this.A03 = null;
        this.A02 = c2uU;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C13172uT c13172uT = (C13172uT) obj;
                if (this.A01 != c13172uT.A01 || this.A03 != c13172uT.A03 || this.A02 != c13172uT.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final String toString() {
        C0Nm A00 = C0Nn.A00(this);
        C1Ge.A13(A00, "minDecodeIntervalMs", 100);
        C1Ge.A13(A00, "maxDimensionPx", Integer.MAX_VALUE);
        A00.A01("decodePreviewFrame", false);
        A00.A01("useLastFrameForPreview", false);
        A00.A01("decodeAllFrames", false);
        A00.A01("forceStaticImage", false);
        C0Nm.A00(A00, this.A01.name(), "bitmapConfigName");
        C0Nm.A00(A00, this.A00.name(), "animatedBitmapConfigName");
        C0Nm.A00(A00, this.A03, "customImageDecoder");
        C0Nm.A00(A00, this.A02, "bitmapTransformation");
        C0Nm.A00(A00, null, "colorSpace");
        return C03K.A0C("ImageDecodeOptions{", A00.toString(), "}");
    }

    public C13172uT(C13412uw c13412uw) {
        this.A01 = c13412uw.A01;
        this.A00 = c13412uw.A00;
        this.A03 = c13412uw.A02;
        this.A02 = null;
    }

    public final int hashCode() {
        int ordinal = (((((674909381 + this.A01.ordinal()) * 31) + this.A00.ordinal()) * 31) + AnonymousClass001.A04(this.A03)) * 31;
        C2uU c2uU = this.A02;
        return (ordinal + (c2uU != null ? c2uU.hashCode() : 0)) * 31;
    }
}
