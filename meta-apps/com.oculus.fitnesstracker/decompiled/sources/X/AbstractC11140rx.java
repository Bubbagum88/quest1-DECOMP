package X;

import android.graphics.Bitmap;

/* renamed from: X.0rx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11140rx {
    public final AbstractC11280sE A01(Bitmap.Config config, int i, int i2) {
        C11390sP c11390sP = (C11390sP) this;
        C0U5.A04(config, 2);
        int i3 = i * i2;
        int A00 = C139710p.A00(config) * i3;
        C0IR c0ir = c11390sP.A01;
        Bitmap bitmap = (Bitmap) c0ir.get(A00);
        if (bitmap.getAllocationByteCount() < i3 * C139710p.A00(config)) {
            throw AnonymousClass000.A0G("Check failed.");
        }
        bitmap.reconfigure(i, i2, config);
        return new C11270sD(c11390sP.A00.A00, c0ir, bitmap);
    }

    public final AbstractC11280sE A00(int i, int i2) {
        return A01(Bitmap.Config.ARGB_8888, i, i2);
    }
}
