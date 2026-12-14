package X;

import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.Shader;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.00b, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00b extends AbstractC11130rw {
    public final /* synthetic */ C000300k A00;

    @Override // X.AbstractC11130rw, X.InterfaceC01840Ib
    public final AbstractC11280sE A6k(Bitmap bitmap, AbstractC11140rx abstractC11140rx) {
        C15e c15e;
        Matrix matrix;
        Shader.TileMode tileMode;
        Matrix matrix2;
        C000300k c000300k = this.A00;
        Rect rect = new Rect(0, 0, c000300k.getWidth(), c000300k.getHeight());
        c15e = c000300k.A0D;
        matrix = C000300k.A0Q;
        c15e.A3t(matrix, rect, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, bitmap.getWidth(), bitmap.getHeight());
        Paint paint = new Paint();
        paint.setAntiAlias(true);
        tileMode = c000300k.A00;
        BitmapShader bitmapShader = new BitmapShader(bitmap, tileMode, tileMode);
        matrix2 = C000300k.A0Q;
        bitmapShader.setLocalMatrix(matrix2);
        paint.setShader(bitmapShader);
        AbstractC11280sE A00 = abstractC11140rx.A00(c000300k.getWidth(), c000300k.getHeight());
        try {
            new Canvas((Bitmap) A00.A05()).drawRect(rect, paint);
            return A00.A04();
        } finally {
            AbstractC11280sE.A02(A00);
        }
    }

    public /* synthetic */ C00b(C0NY c0ny, C000300k c000300k) {
        this(c000300k);
    }

    public C00b(C000300k c000300k) {
        this.A00 = c000300k;
    }
}
