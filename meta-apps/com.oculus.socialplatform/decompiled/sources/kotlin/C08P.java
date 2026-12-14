package kotlin;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.RectF;
import androidx.annotation.NonNull;
import java.security.MessageDigest;
import java.util.concurrent.locks.Lock;

/* renamed from: X.08P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08P extends C0MP {
    public static final byte[] A00 = "com.bumptech.glide.load.resource.bitmap.CircleCrop.1".getBytes(C0IV.A00);

    @Override // kotlin.C0IV
    public final int hashCode() {
        return 1101716364;
    }

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        messageDigest.update(A00);
    }

    @Override // kotlin.C0MP
    public final Bitmap A00(@NonNull Bitmap bitmap, @NonNull C0JM c0jm, int i, int i2) {
        int min = Math.min(i, i2);
        float f = min;
        float f2 = f / 2.0f;
        float width = bitmap.getWidth();
        float height = bitmap.getHeight();
        float max = Math.max(f / width, f / height);
        float f3 = width * max;
        float f4 = max * height;
        float f5 = (f - f3) / 2.0f;
        float f6 = (f - f4) / 2.0f;
        RectF rectF = new RectF(f5, f6, f3 + f5, f4 + f6);
        Bitmap A002 = C0KI.A00(bitmap, c0jm);
        Bitmap.Config config = Bitmap.Config.RGBA_F16;
        if (!config.equals(bitmap.getConfig())) {
            config = Bitmap.Config.ARGB_8888;
        }
        Bitmap A2m = c0jm.A2m(min, min, config);
        A2m.setHasAlpha(true);
        Lock lock = C0KI.A02;
        lock.lock();
        try {
            Canvas canvas = new Canvas(A2m);
            canvas.drawCircle(f2, f2, f2, C0KI.A01);
            canvas.drawBitmap(A002, (Rect) null, rectF, C0KI.A00);
            canvas.setBitmap(null);
            lock.unlock();
            if (!A002.equals(bitmap)) {
                c0jm.A7Y(A002);
            }
            return A2m;
        } catch (Throwable th) {
            lock.unlock();
            throw th;
        }
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        return obj instanceof C08P;
    }
}
