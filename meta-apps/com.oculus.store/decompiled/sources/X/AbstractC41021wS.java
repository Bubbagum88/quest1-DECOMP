package X;

import android.graphics.Bitmap;

/* renamed from: X.1wS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41021wS {
    /* JADX WARN: Incorrect types in method signature: (IILandroid/graphics/Bitmap$Config;)LX/1ut<Landroid/graphics/Bitmap;>; */
    public final C40091uu A00(Bitmap.Config config, int i, int i2) {
        C40101uv c40101uv = (C40101uv) this;
        C12060fs.A0P(config, 2);
        C40151v0 c40151v0 = c40101uv.A00;
        Bitmap bitmapA01 = c40101uv.A01(i, i2, config);
        C40091uu c40091uu = bitmapA01 != null ? new C40091uu(c40151v0.A00, c40101uv.A01, bitmapA01) : null;
        C12060fs.A0L(c40091uu);
        return c40091uu;
    }
}
