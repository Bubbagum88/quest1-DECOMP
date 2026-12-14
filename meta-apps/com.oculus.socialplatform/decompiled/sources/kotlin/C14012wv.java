package kotlin;

import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.PointF;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2wv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14012wv extends C14362xa {

    @VisibleForTesting
    public int A00;

    @VisibleForTesting
    public int A01;

    @Nullable
    @VisibleForTesting
    public Matrix A02;

    @Nullable
    @VisibleForTesting
    public PointF A03;

    @VisibleForTesting
    public C59X A04;
    public Matrix A05;

    @VisibleForTesting
    public static final void A00(C14012wv c14012wv) {
        float f;
        float f2;
        Drawable drawable = ((C14362xa) c14012wv).A00;
        if (drawable == null) {
            c14012wv.A00 = 0;
            c14012wv.A01 = 0;
        } else {
            Rect bounds = c14012wv.getBounds();
            int width = bounds.width();
            int height = bounds.height();
            int intrinsicWidth = drawable.getIntrinsicWidth();
            c14012wv.A01 = intrinsicWidth;
            int intrinsicHeight = drawable.getIntrinsicHeight();
            c14012wv.A00 = intrinsicHeight;
            if (intrinsicWidth > 0 && intrinsicHeight > 0 && ((intrinsicWidth != width || intrinsicHeight != height) && c14012wv.A04 != C59X.A08)) {
                drawable.setBounds(0, 0, intrinsicWidth, intrinsicHeight);
                C59X c59x = c14012wv.A04;
                Matrix matrix = c14012wv.A05;
                PointF pointF = c14012wv.A03;
                if (pointF != null) {
                    f = pointF.x;
                    f2 = pointF.y;
                } else {
                    f = 0.5f;
                    f2 = 0.5f;
                }
                ((C59R) c59x).A02(matrix, bounds, f, f2, bounds.width() / intrinsicWidth, bounds.height() / intrinsicHeight, intrinsicWidth, intrinsicHeight);
                c14012wv.A02 = matrix;
                return;
            }
            drawable.setBounds(bounds);
        }
        c14012wv.A02 = null;
    }

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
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

    public C14012wv(@Nullable PointF pointF, Drawable drawable, @Nullable C59X c59x) {
        super(drawable);
        this.A03 = null;
        this.A01 = 0;
        this.A00 = 0;
        this.A05 = new Matrix();
        this.A04 = c59x;
        this.A03 = pointF;
    }

    @Override // kotlin.C14362xa
    @Nullable
    public final Drawable A01(@Nullable Drawable drawable) {
        Drawable A01 = super.A01(drawable);
        A00(this);
        return A01;
    }

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        A00(this);
    }

    public C14012wv(@Nullable Drawable drawable, C59X c59x) {
        super(drawable);
        this.A03 = null;
        this.A01 = 0;
        this.A00 = 0;
        this.A05 = new Matrix();
        this.A04 = c59x;
    }
}
