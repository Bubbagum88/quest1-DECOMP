package X;

import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;

/* renamed from: X.0mn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08430mn extends C08440mo {
    public int A00;
    public int A01;
    public Matrix A02;
    public C15e A03;
    public Matrix A04;

    public static final void A00(C08430mn c08430mn) {
        Drawable drawable = ((C08440mo) c08430mn).A00;
        Matrix matrix = null;
        if (drawable == null) {
            c08430mn.A00 = 0;
            c08430mn.A01 = 0;
        } else {
            Rect bounds = c08430mn.getBounds();
            int width = bounds.width();
            int height = bounds.height();
            int intrinsicWidth = drawable.getIntrinsicWidth();
            c08430mn.A01 = intrinsicWidth;
            int intrinsicHeight = drawable.getIntrinsicHeight();
            c08430mn.A00 = intrinsicHeight;
            if (intrinsicWidth <= 0 || intrinsicHeight <= 0 || ((intrinsicWidth == width && intrinsicHeight == height) || c08430mn.A03 == C15e.A08)) {
                drawable.setBounds(bounds);
            } else {
                drawable.setBounds(0, 0, intrinsicWidth, intrinsicHeight);
                C15e c15e = c08430mn.A03;
                matrix = c08430mn.A04;
                c15e.A3t(matrix, bounds, 0.5f, 0.5f, intrinsicWidth, intrinsicHeight);
            }
        }
        c08430mn.A02 = matrix;
    }

    @Override // X.C08440mo, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        Drawable drawable = super.A00;
        if (drawable != null && (this.A01 != drawable.getIntrinsicWidth() || this.A00 != drawable.getIntrinsicHeight())) {
            A00(this);
        }
        if (this.A02 == null) {
            super.draw(canvas);
            return;
        }
        int save = canvas.save();
        canvas.clipRect(getBounds());
        canvas.concat(this.A02);
        super.draw(canvas);
        canvas.restoreToCount(save);
    }

    public C08430mn(Drawable drawable, C15e c15e) {
        super(drawable);
        this.A01 = 0;
        this.A00 = 0;
        this.A04 = new Matrix();
        this.A03 = c15e;
    }

    @Override // X.C08440mo
    public final Drawable A01(Drawable drawable) {
        Drawable A01 = super.A01(drawable);
        A00(this);
        return A01;
    }

    @Override // X.C08440mo, android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        A00(this);
    }
}
