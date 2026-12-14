package X;

import android.graphics.Bitmap;
import android.graphics.ColorSpace;
import android.graphics.Rect;

/* renamed from: X.11N, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C11N {
    AbstractC11280sE decodeFromEncodedImageWithColorSpace(C11Z c11z, Bitmap.Config config, Rect rect, ColorSpace colorSpace);

    AbstractC11280sE decodeJPEGFromEncodedImageWithColorSpace(C11Z c11z, Bitmap.Config config, Rect rect, int i, ColorSpace colorSpace);
}
