package androidx.core.graphics.drawable;

import X.AnonymousClass000;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Rect;
import android.util.Log;
import android.view.Gravity;
import java.io.InputStream;

/* loaded from: classes.dex */
public final class RoundedBitmapDrawableFactory {
    public static final String TAG = "RoundedBitmapDrawableFa";

    public class DefaultRoundedBitmapDrawable extends RoundedBitmapDrawable {
        @Override // androidx.core.graphics.drawable.RoundedBitmapDrawable
        public void gravityCompatApply(int i, int i2, int i3, Rect rect, Rect rect2) {
            Gravity.apply(i, i2, i3, rect, rect2, 0);
        }

        @Override // androidx.core.graphics.drawable.RoundedBitmapDrawable
        public boolean hasMipMap() {
            Bitmap bitmap = this.mBitmap;
            return bitmap != null && bitmap.hasMipMap();
        }

        @Override // androidx.core.graphics.drawable.RoundedBitmapDrawable
        public void setMipMap(boolean z) {
            Bitmap bitmap = this.mBitmap;
            if (bitmap != null) {
                bitmap.setHasMipMap(z);
                invalidateSelf();
            }
        }

        public DefaultRoundedBitmapDrawable(Resources resources, Bitmap bitmap) {
            super(resources, bitmap);
        }
    }

    public static RoundedBitmapDrawable create(Resources resources, InputStream inputStream) {
        RoundedBitmapDrawable21 roundedBitmapDrawable21 = new RoundedBitmapDrawable21(resources, BitmapFactory.decodeStream(inputStream));
        if (roundedBitmapDrawable21.mBitmap == null) {
            Log.w(TAG, AnonymousClass000.A0m(inputStream, "RoundedBitmapDrawable cannot decode ").toString());
        }
        return roundedBitmapDrawable21;
    }

    public static RoundedBitmapDrawable create(Resources resources, Bitmap bitmap) {
        return new RoundedBitmapDrawable21(resources, bitmap);
    }

    public static RoundedBitmapDrawable create(Resources resources, String str) {
        RoundedBitmapDrawable21 roundedBitmapDrawable21 = new RoundedBitmapDrawable21(resources, BitmapFactory.decodeFile(str));
        if (roundedBitmapDrawable21.mBitmap == null) {
            Log.w(TAG, AnonymousClass000.A0k(str, AnonymousClass000.A0n("RoundedBitmapDrawable cannot decode ")));
        }
        return roundedBitmapDrawable21;
    }
}
