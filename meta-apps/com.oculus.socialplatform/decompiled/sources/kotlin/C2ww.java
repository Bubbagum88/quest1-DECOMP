package kotlin;

import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import androidx.annotation.VisibleForTesting;

/* renamed from: X.2ww, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2ww extends C14362xa {
    public int A00;
    public int A01;

    @VisibleForTesting
    public final Matrix A02;
    public final Matrix A03;
    public final RectF A04;

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        int i;
        if (this.A01 <= 0 && ((i = this.A00) == 0 || i == 1)) {
            super.draw(canvas);
            return;
        }
        int save = canvas.save();
        canvas.concat(this.A02);
        super.draw(canvas);
        canvas.restoreToCount(save);
    }

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        int i = this.A00;
        return (i == 5 || i == 7 || this.A01 % 180 != 0) ? super.getIntrinsicWidth() : super.getIntrinsicHeight();
    }

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        int i = this.A00;
        return (i == 5 || i == 7 || this.A01 % 180 != 0) ? super.getIntrinsicHeight() : super.getIntrinsicWidth();
    }

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        Matrix matrix;
        int i;
        Drawable drawable = super.A00;
        int i2 = this.A01;
        if (i2 <= 0 && ((i = this.A00) == 0 || i == 1)) {
            drawable.setBounds(rect);
            return;
        }
        int i3 = this.A00;
        if (i3 == 2) {
            matrix = this.A02;
            matrix.setScale(-1.0f, 1.0f);
        } else if (i3 == 7) {
            matrix = this.A02;
            matrix.setRotate(270.0f, rect.centerX(), rect.centerY());
            matrix.postScale(-1.0f, 1.0f);
        } else if (i3 != 4) {
            matrix = this.A02;
            if (i3 != 5) {
                matrix.setRotate(i2, rect.centerX(), rect.centerY());
            } else {
                matrix.setRotate(270.0f, rect.centerX(), rect.centerY());
                matrix.postScale(1.0f, -1.0f);
            }
        } else {
            matrix = this.A02;
            matrix.setScale(1.0f, -1.0f);
        }
        Matrix matrix2 = this.A03;
        matrix2.reset();
        matrix.invert(matrix2);
        RectF rectF = this.A04;
        rectF.set(rect);
        matrix2.mapRect(rectF);
        drawable.setBounds((int) rectF.left, (int) rectF.top, (int) rectF.right, (int) rectF.bottom);
    }

    public C2ww(Drawable drawable, int i, int i2) {
        super(drawable);
        this.A03 = new Matrix();
        this.A04 = new RectF();
        this.A02 = new Matrix();
        this.A01 = i - (i % 90);
        this.A00 = (i2 < 0 || i2 > 8) ? 0 : i2;
    }
}
