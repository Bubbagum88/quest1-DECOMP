package X;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Path;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;

/* renamed from: X.0mi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC08380mi extends Drawable implements InterfaceC08820ne, InterfaceC08420mm {
    public Matrix A00;
    public Matrix A01;
    public RectF A02;
    public float[] A03;
    public InterfaceC08410ml A07;
    public final Drawable A0P;
    public boolean A0C = false;
    public boolean A0D = false;
    public float A0A = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    public final Path A0S = new Path();
    public boolean A04 = true;
    public int A0B = 0;
    public final Path A0R = new Path();
    public final float[] A0Q = new float[8];
    public final float[] A0N = new float[8];
    public final RectF A0M = new RectF();
    public final RectF A0L = new RectF();
    public final RectF A0J = new RectF();
    public final RectF A0K = new RectF();
    public final Matrix A0E = new Matrix();
    public final Matrix A0H = new Matrix();
    public final Matrix A0G = new Matrix();
    public final Matrix A0I = new Matrix();
    public final Matrix A0F = new Matrix();
    public final Matrix A0O = new Matrix();
    public float A06 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    public boolean A09 = false;
    public boolean A05 = false;
    public boolean A08 = true;

    @Override // X.InterfaceC08820ne
    public final void A7n(float[] fArr) {
        boolean z = false;
        if (fArr == null) {
            Arrays.fill(this.A0Q, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            this.A0D = false;
        } else {
            C0G7.A03("radii should have exactly 8 values", AnonymousClass000.A1S(fArr.length, 8));
            System.arraycopy(fArr, 0, this.A0Q, 0, 8);
            this.A0D = false;
            int i = 0;
            do {
                z |= AnonymousClass000.A1R((fArr[i] > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1 : (fArr[i] == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 0 : -1)));
                this.A0D = z;
                i++;
            } while (i < 8);
        }
        this.A08 = true;
        invalidateSelf();
    }

    @Override // X.InterfaceC08820ne
    public final void A7o(float f) {
        C0G7.A05(AnonymousClass001.A0h((f > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1 : (f == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 0 : -1))));
        Arrays.fill(this.A0Q, f);
        this.A0D = f != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A08 = true;
        invalidateSelf();
    }

    public void A00() {
        RectF rectF;
        Matrix matrix;
        InterfaceC08410ml interfaceC08410ml = this.A07;
        Matrix matrix2 = this.A0G;
        if (interfaceC08410ml != null) {
            interfaceC08410ml.A3s(matrix2);
            InterfaceC08410ml interfaceC08410ml2 = this.A07;
            rectF = this.A0M;
            interfaceC08410ml2.A3Z(rectF);
        } else {
            matrix2.reset();
            rectF = this.A0M;
            rectF.set(getBounds());
        }
        RectF rectF2 = this.A0J;
        Drawable drawable = this.A0P;
        rectF2.set(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, drawable.getIntrinsicWidth(), drawable.getIntrinsicHeight());
        RectF rectF3 = this.A0K;
        rectF3.set(drawable.getBounds());
        Matrix matrix3 = this.A0E;
        Matrix.ScaleToFit scaleToFit = Matrix.ScaleToFit.FILL;
        matrix3.setRectToRect(rectF2, rectF3, scaleToFit);
        if (this.A09) {
            RectF rectF4 = this.A02;
            if (rectF4 == null) {
                this.A02 = new RectF(rectF);
            } else {
                rectF4.set(rectF);
            }
            RectF rectF5 = this.A02;
            float f = this.A0A;
            rectF5.inset(f, f);
            Matrix matrix4 = this.A00;
            if (matrix4 == null) {
                matrix4 = new Matrix();
                this.A00 = matrix4;
            }
            matrix4.setRectToRect(rectF, this.A02, scaleToFit);
        } else {
            Matrix matrix5 = this.A00;
            if (matrix5 != null) {
                matrix5.reset();
            }
        }
        Matrix matrix6 = this.A0I;
        if (!matrix2.equals(matrix6) || !matrix3.equals(this.A0H) || ((matrix = this.A00) != null && !matrix.equals(this.A01))) {
            this.A04 = true;
            matrix2.invert(this.A0F);
            Matrix matrix7 = this.A0O;
            matrix7.set(matrix2);
            if (this.A09) {
                matrix7.postConcat(this.A00);
            }
            matrix7.preConcat(matrix3);
            matrix6.set(matrix2);
            this.A0H.set(matrix3);
            boolean z = this.A09;
            Matrix matrix8 = this.A01;
            if (z) {
                Matrix matrix9 = this.A00;
                if (matrix8 == null) {
                    this.A01 = new Matrix(matrix9);
                } else {
                    matrix8.set(matrix9);
                }
            } else if (matrix8 != null) {
                matrix8.reset();
            }
        }
        RectF rectF6 = this.A0L;
        if (rectF.equals(rectF6)) {
            return;
        }
        this.A08 = true;
        rectF6.set(rectF);
    }

    public final void A01() {
        float[] fArr;
        float[] fArr2;
        if (this.A08) {
            Path path = this.A0R;
            path.reset();
            RectF rectF = this.A0M;
            float f = this.A0A / 2.0f;
            rectF.inset(f, f);
            if (this.A0C) {
                C06910gm.A10(path, rectF);
            } else {
                int i = 0;
                while (true) {
                    fArr = this.A0N;
                    if (i >= fArr.length) {
                        break;
                    }
                    fArr[i] = (this.A0Q[i] + this.A06) - (this.A0A / 2.0f);
                    i++;
                }
                path.addRoundRect(rectF, fArr, Path.Direction.CW);
            }
            float f2 = (-this.A0A) / 2.0f;
            rectF.inset(f2, f2);
            Path path2 = this.A0S;
            path2.reset();
            float f3 = this.A06 + (this.A09 ? this.A0A : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            rectF.inset(f3, f3);
            if (this.A0C) {
                path2.addCircle(rectF.centerX(), rectF.centerY(), Math.min(rectF.width(), rectF.height()) / 2.0f, Path.Direction.CW);
            } else {
                if (this.A09) {
                    fArr2 = this.A03;
                    if (fArr2 == null) {
                        fArr2 = new float[8];
                        this.A03 = fArr2;
                    }
                    for (int i2 = 0; i2 < this.A0N.length; i2++) {
                        fArr2[i2] = this.A0Q[i2] - this.A0A;
                    }
                } else {
                    fArr2 = this.A0Q;
                }
                path2.addRoundRect(rectF, fArr2, Path.Direction.CW);
            }
            float f4 = -f3;
            rectF.inset(f4, f4);
            path2.setFillType(Path.FillType.WINDING);
            this.A08 = false;
        }
    }

    public boolean A02() {
        return this.A0C || this.A0D || this.A0A > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    @Override // X.InterfaceC08820ne
    public final void A7O(int i, float f) {
        if (this.A0B == i && this.A0A == f) {
            return;
        }
        this.A0B = i;
        this.A0A = f;
        this.A08 = true;
        invalidateSelf();
    }

    @Override // X.InterfaceC08820ne
    public final void A7Q(boolean z) {
        this.A0C = z;
        this.A08 = true;
        invalidateSelf();
    }

    @Override // X.InterfaceC08820ne
    public final void A7h(float f) {
        if (this.A06 != f) {
            this.A06 = f;
            this.A08 = true;
            invalidateSelf();
        }
    }

    @Override // X.InterfaceC08820ne
    public final void A7j(boolean z) {
        if (this.A05 != z) {
            this.A05 = z;
            invalidateSelf();
        }
    }

    @Override // X.InterfaceC08820ne
    public final void A7p(boolean z) {
        if (this instanceof C08390mj) {
            ((C08390mj) this).A01 = z;
        }
    }

    @Override // X.InterfaceC08820ne
    public final void A7q(boolean z) {
        if (this.A09 != z) {
            this.A09 = z;
            this.A08 = true;
            invalidateSelf();
        }
    }

    @Override // X.InterfaceC08420mm
    public final void A7v(InterfaceC08410ml interfaceC08410ml) {
        this.A07 = interfaceC08410ml;
    }

    @Override // android.graphics.drawable.Drawable
    public final void clearColorFilter() {
        this.A0P.clearColorFilter();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getAlpha() {
        return this.A0P.getAlpha();
    }

    @Override // android.graphics.drawable.Drawable
    public final ColorFilter getColorFilter() {
        return this.A0P.getColorFilter();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        return this.A0P.getIntrinsicHeight();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        return this.A0P.getIntrinsicWidth();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return this.A0P.getOpacity();
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        this.A0P.setBounds(rect);
    }

    @Override // android.graphics.drawable.Drawable
    public void setAlpha(int i) {
        this.A0P.setAlpha(i);
    }

    @Override // android.graphics.drawable.Drawable
    public void setColorFilter(ColorFilter colorFilter) {
        this.A0P.setColorFilter(colorFilter);
    }

    public AbstractC08380mi(Drawable drawable) {
        this.A0P = drawable;
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        AnonymousClass148.A00();
        this.A0P.draw(canvas);
        AnonymousClass148.A00();
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(int i, PorterDuff.Mode mode) {
        this.A0P.setColorFilter(i, mode);
    }
}
