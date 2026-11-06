package X;

import android.graphics.Bitmap;
import android.hardware.HardwareBuffer;
import android.media.Image;

/* renamed from: X.25o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C432825o {
    public final Bitmap A00;
    public final Bitmap A01;
    public final boolean A02;
    public final HardwareBuffer A03;
    public final HardwareBuffer A04;
    public final Image A05;

    public C432825o(Bitmap bitmap, Bitmap bitmap2, HardwareBuffer hardwareBuffer, HardwareBuffer hardwareBuffer2, Image image, boolean z) {
        C12060fs.A0P(bitmap, 0);
        this.A01 = bitmap;
        this.A00 = bitmap2;
        this.A05 = image;
        this.A04 = hardwareBuffer;
        this.A03 = hardwareBuffer2;
        this.A02 = z;
    }

    public final void A00() {
        this.A01.recycle();
        Bitmap bitmap = this.A00;
        if (bitmap != null) {
            bitmap.recycle();
        }
        HardwareBuffer hardwareBuffer = this.A03;
        if (hardwareBuffer != null) {
            hardwareBuffer.close();
        }
        this.A04.close();
        this.A05.close();
    }
}
