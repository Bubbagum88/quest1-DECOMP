package X;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.view.View;

/* renamed from: X.22D, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C22D {
    public static final Bitmap A00(View view) {
        if (view.getWidth() <= 0 || view.getHeight() <= 0) {
            return null;
        }
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(view.getWidth(), view.getHeight(), Bitmap.Config.ARGB_8888);
        view.draw(new Canvas(bitmapCreateBitmap));
        return bitmapCreateBitmap;
    }
}
