package X;

import android.graphics.Bitmap;
import android.graphics.ColorSpace;

/* renamed from: X.280, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass280 {
    public static final AnonymousClass280 A0C = new AnonymousClass280(new C28Z());
    public final int A00;
    public final int A01;
    public final Bitmap.Config A02;
    public final Bitmap.Config A03;
    public final ColorSpace A04;
    public final C40061ur A05;
    public final C40061ur A06;
    public final InterfaceC40511vb A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;

    public AnonymousClass280(C28Z c28z) {
        this.A01 = c28z.A01;
        this.A00 = c28z.A00;
        this.A09 = c28z.A09;
        this.A0B = c28z.A0B;
        this.A08 = c28z.A08;
        this.A0A = c28z.A0A;
        this.A03 = c28z.A03;
        this.A02 = c28z.A02;
        this.A07 = c28z.A07;
        this.A05 = c28z.A05;
        this.A06 = c28z.A06;
        this.A04 = c28z.A04;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                AnonymousClass280 anonymousClass280 = (AnonymousClass280) obj;
                if (this.A01 != anonymousClass280.A01 || this.A00 != anonymousClass280.A00 || this.A09 != anonymousClass280.A09 || this.A0B != anonymousClass280.A0B || this.A08 != anonymousClass280.A08 || this.A0A != anonymousClass280.A0A || this.A03 != anonymousClass280.A03 || this.A02 != anonymousClass280.A02 || this.A07 != anonymousClass280.A07 || this.A05 != anonymousClass280.A05 || this.A06 != anonymousClass280.A06 || this.A04 != anonymousClass280.A04) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iOrdinal = ((((((((((((this.A01 * 31) + this.A00) * 31) + (this.A09 ? 1 : 0)) * 31) + (this.A0B ? 1 : 0)) * 31 * 31) + (this.A08 ? 1 : 0)) * 31) + (this.A0A ? 1 : 0)) * 31) + this.A03.ordinal()) * 31;
        Bitmap.Config config = this.A02;
        int iOrdinal2 = (iOrdinal + (config != null ? config.ordinal() : 0)) * 31;
        InterfaceC40511vb interfaceC40511vb = this.A07;
        int iHashCode = (iOrdinal2 + (interfaceC40511vb != null ? interfaceC40511vb.hashCode() : 0)) * 31;
        C40061ur c40061ur = this.A05;
        int iHashCode2 = (iHashCode + (c40061ur != null ? c40061ur.hashCode() : 0)) * 31;
        C40061ur c40061ur2 = this.A06;
        int iHashCode3 = (iHashCode2 + (c40061ur2 != null ? c40061ur2.hashCode() : 0)) * 31;
        ColorSpace colorSpace = this.A04;
        return iHashCode3 + (colorSpace != null ? colorSpace.hashCode() : 0);
    }

    public final String toString() {
        C28F c28f = new C28F(AnonymousClass000.A0g(this));
        C28F.A01(c28f, "minDecodeIntervalMs", this.A01);
        C28F.A01(c28f, "maxDimensionPx", this.A00);
        c28f.A02("decodePreviewFrame", this.A09);
        c28f.A02("useLastFrameForPreview", this.A0B);
        c28f.A02("useEncodedImageForPreview", false);
        c28f.A02("decodeAllFrames", this.A08);
        c28f.A02("forceStaticImage", this.A0A);
        C28F.A00(c28f, this.A03.name(), "bitmapConfigName");
        C28F.A00(c28f, this.A02.name(), "animatedBitmapConfigName");
        C28F.A00(c28f, this.A07, "customImageDecoder");
        C28F.A00(c28f, this.A05, "bitmapTransformation");
        C28F.A00(c28f, this.A06, "intermediateImageBitmapTransformation");
        C28F.A00(c28f, this.A04, "colorSpace");
        return AbstractC10410d4.A0O("ImageDecodeOptions{", c28f.toString(), "}");
    }
}
