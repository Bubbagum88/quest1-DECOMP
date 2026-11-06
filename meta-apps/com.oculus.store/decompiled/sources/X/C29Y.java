package X;

import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;

/* renamed from: X.29Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29Y extends C2B1 {
    public int A00;
    public int A01;
    public Matrix A02;
    public C2TF A03;
    public final Matrix A04;

    public C29Y(Drawable drawable, C2TF c2tf) {
        super(drawable);
        this.A04 = new Matrix();
        this.A03 = c2tf;
    }

    public static final void A00(C29Y c29y) {
        Drawable drawable = ((C2B1) c29y).A00;
        Matrix matrix = null;
        if (drawable == null) {
            c29y.A00 = 0;
            c29y.A01 = 0;
        } else {
            Rect bounds = c29y.getBounds();
            C12060fs.A0L(bounds);
            int iWidth = bounds.width();
            int iHeight = bounds.height();
            int intrinsicWidth = drawable.getIntrinsicWidth();
            c29y.A01 = intrinsicWidth;
            int intrinsicHeight = drawable.getIntrinsicHeight();
            c29y.A00 = intrinsicHeight;
            if (intrinsicWidth <= 0 || intrinsicHeight <= 0 || ((intrinsicWidth == iWidth && intrinsicHeight == iHeight) || c29y.A03 == C2TF.A09)) {
                drawable.setBounds(bounds);
            } else {
                drawable.setBounds(0, 0, intrinsicWidth, intrinsicHeight);
                matrix = c29y.A04;
                matrix.reset();
                c29y.A03.AAF(matrix, bounds, 0.5f, 0.5f, intrinsicWidth, intrinsicHeight);
            }
        }
        c29y.A02 = matrix;
    }

    @Override // X.C2B1
    public final Drawable A01(Drawable drawable) {
        Drawable drawableA01 = super.A01(drawable);
        A00(this);
        return drawableA01;
    }

    @Override // X.C2B1, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        Drawable drawable = super.A00;
        if (drawable != null && (this.A01 != drawable.getIntrinsicWidth() || this.A00 != drawable.getIntrinsicHeight())) {
            A00(this);
        }
        if (this.A02 == null) {
            super.draw(canvas);
            return;
        }
        int iSave = canvas.save();
        canvas.clipRect(getBounds());
        canvas.concat(this.A02);
        super.draw(canvas);
        canvas.restoreToCount(iSave);
    }

    @Override // X.C2B1, android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        A00(this);
    }
}
