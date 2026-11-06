package X;

import android.graphics.Bitmap;

/* renamed from: X.1uv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C40101uv extends AbstractC41021wS {
    public final C40151v0 A00;
    public final InterfaceC39871uS A01;

    public C40101uv(C40151v0 c40151v0, InterfaceC39871uS interfaceC39871uS) {
        C12060fs.A0P(interfaceC39871uS, 0);
        this.A01 = interfaceC39871uS;
        this.A00 = c40151v0;
    }

    public Bitmap A01(int i, int i2, Bitmap.Config config) {
        C12060fs.A0P(config, 2);
        Bitmap bitmap = this.A01.get(AbstractC24481Cm.A01(config, i, i2));
        if (bitmap.getAllocationByteCount() < i * i2 * AbstractC24481Cm.A00(config)) {
            throw new IllegalStateException("Check failed.");
        }
        bitmap.reconfigure(i, i2, config);
        return bitmap;
    }
}
