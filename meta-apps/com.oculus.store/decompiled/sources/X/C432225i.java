package X;

import android.graphics.Bitmap;
import android.hardware.HardwareBuffer;
import android.media.Image;

/* renamed from: X.25i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C432225i extends C01K {
    public final long A00;
    public final Bitmap A01;
    public final Bitmap A02;
    public final HardwareBuffer A03;
    public final HardwareBuffer A04;
    public final Image A05;

    public C432225i(Bitmap bitmap, Bitmap bitmap2, HardwareBuffer hardwareBuffer, HardwareBuffer hardwareBuffer2, Image image, long j) {
        C12060fs.A0T(bitmap, bitmap2);
        C12060fs.A0P(hardwareBuffer2, 4);
        this.A01 = bitmap;
        this.A02 = bitmap2;
        this.A05 = image;
        this.A04 = hardwareBuffer;
        this.A03 = hardwareBuffer2;
        this.A00 = j;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C432225i) {
                C432225i c432225i = (C432225i) obj;
                if (!C12060fs.areEqual(this.A01, c432225i.A01) || !C12060fs.areEqual(this.A02, c432225i.A02) || !C12060fs.areEqual(this.A05, c432225i.A05) || !C12060fs.areEqual(this.A04, c432225i.A04) || !C12060fs.areEqual(this.A03, c432225i.A03) || this.A00 != c432225i.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0C(this.A03, AnonymousClass001.A0C(this.A04, AnonymousClass001.A0C(this.A05, AnonymousClass001.A0C(this.A02, AnonymousClass000.A05(this.A01))))) + AnonymousClass001.A04(this.A00);
    }

    public final String toString() {
        Bitmap bitmap = this.A01;
        Bitmap bitmap2 = this.A02;
        Image image = this.A05;
        HardwareBuffer hardwareBuffer = this.A04;
        HardwareBuffer hardwareBuffer2 = this.A03;
        long j = this.A00;
        StringBuilder sbA0n = AnonymousClass000.A0n(bitmap, "DirectStereoFrame(left=");
        sbA0n.append(", right=");
        sbA0n.append(bitmap2);
        sbA0n.append(", image=");
        sbA0n.append(image);
        sbA0n.append(", primaryHardwareBuffer=");
        sbA0n.append(hardwareBuffer);
        sbA0n.append(", auxHardwareBuffer=");
        sbA0n.append(hardwareBuffer2);
        return AnonymousClass003.A0f(", version=", sbA0n, j);
    }
}
