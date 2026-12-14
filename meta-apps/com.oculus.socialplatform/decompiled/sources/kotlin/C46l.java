package kotlin;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Path;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.oculus.qplclient.Utils;
import java.util.Arrays;

/* renamed from: X.46l, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C46l extends Drawable implements InterfaceC14162xF, InterfaceC14402xe {

    @Nullable
    @VisibleForTesting
    public Matrix A00;

    @Nullable
    @VisibleForTesting
    public Matrix A01;

    @Nullable
    @VisibleForTesting
    public RectF A02;

    @Nullable
    @VisibleForTesting
    public float[] A03;

    @Nullable
    public InterfaceC14392xd A07;
    public final Drawable A0P;
    public boolean A0C = false;
    public boolean A0D = false;
    public float A0A = Utils.MEMORY_PRESSURE_0;
    public final Path A0S = new Path();
    public boolean A04 = true;
    public int A0B = 0;
    public final Path A0R = new Path();
    public final float[] A0Q = new float[8];

    @VisibleForTesting
    public final float[] A0N = new float[8];

    @VisibleForTesting
    public final RectF A0M = new RectF();

    @VisibleForTesting
    public final RectF A0L = new RectF();

    @VisibleForTesting
    public final RectF A0J = new RectF();

    @VisibleForTesting
    public final RectF A0K = new RectF();

    @VisibleForTesting
    public final Matrix A0E = new Matrix();

    @VisibleForTesting
    public final Matrix A0H = new Matrix();

    @VisibleForTesting
    public final Matrix A0G = new Matrix();

    @VisibleForTesting
    public final Matrix A0I = new Matrix();

    @VisibleForTesting
    public final Matrix A0F = new Matrix();

    @VisibleForTesting
    public final Matrix A0O = new Matrix();
    public float A06 = Utils.MEMORY_PRESSURE_0;
    public boolean A09 = false;
    public boolean A05 = false;
    public boolean A08 = true;

    @Override // kotlin.InterfaceC14162xF
    public final void A8t(float[] fArr) {
        boolean z = false;
        if (fArr == null) {
            Arrays.fill(this.A0Q, Utils.MEMORY_PRESSURE_0);
            this.A0D = false;
        } else {
            C0No.A05(AnonymousClass001.A1S(fArr.length, 8), "radii should have exactly 8 values");
            System.arraycopy(fArr, 0, this.A0Q, 0, 8);
            this.A0D = false;
            int i = 0;
            do {
                z |= AnonymousClass001.A1R((fArr[i] > Utils.MEMORY_PRESSURE_0 ? 1 : (fArr[i] == Utils.MEMORY_PRESSURE_0 ? 0 : -1)));
                this.A0D = z;
                i++;
            } while (i < 8);
        }
        this.A08 = true;
        invalidateSelf();
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8u(float f) {
        C0No.A04(AnonymousClass001.A1Q((f > Utils.MEMORY_PRESSURE_0 ? 1 : (f == Utils.MEMORY_PRESSURE_0 ? 0 : -1))));
        Arrays.fill(this.A0Q, f);
        this.A0D = f != Utils.MEMORY_PRESSURE_0;
        this.A08 = true;
        invalidateSelf();
    }

    public void A00() {
        RectF rectF;
        Matrix matrix;
        InterfaceC14392xd interfaceC14392xd = this.A07;
        Matrix matrix2 = this.A0G;
        if (interfaceC14392xd != null) {
            interfaceC14392xd.A4X(matrix2);
            InterfaceC14392xd interfaceC14392xd2 = this.A07;
            rectF = this.A0M;
            interfaceC14392xd2.A4F(rectF);
        } else {
            matrix2.reset();
            rectF = this.A0M;
            rectF.set(getBounds());
        }
        RectF rectF2 = this.A0J;
        Drawable drawable = this.A0P;
        rectF2.set(Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, drawable.getIntrinsicWidth(), drawable.getIntrinsicHeight());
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
                C1Gc.A1D(path, rectF);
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
            float f3 = this.A06 + (this.A09 ? this.A0A : Utils.MEMORY_PRESSURE_0);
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

    @VisibleForTesting
    public boolean A02() {
        return this.A0C || this.A0D || this.A0A > Utils.MEMORY_PRESSURE_0;
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8W(int i, float f) {
        if (this.A0B == i && this.A0A == f) {
            return;
        }
        this.A0B = i;
        this.A0A = f;
        this.A08 = true;
        invalidateSelf();
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8a(boolean z) {
        this.A0C = z;
        this.A08 = true;
        invalidateSelf();
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8o(float f) {
        if (this.A06 != f) {
            this.A06 = f;
            this.A08 = true;
            invalidateSelf();
        }
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8p(boolean z) {
        if (this.A05 != z) {
            this.A05 = z;
            invalidateSelf();
        }
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8v(boolean z) {
        if (this instanceof C46m) {
            ((C46m) this).A01 = z;
        }
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8y(boolean z) {
        if (this.A09 != z) {
            this.A09 = z;
            this.A08 = true;
            invalidateSelf();
        }
    }

    @Override // kotlin.InterfaceC14402xe
    public final void A95(@Nullable InterfaceC14392xd interfaceC14392xd) {
        this.A07 = interfaceC14392xd;
    }

    @Override // android.graphics.drawable.Drawable
    public final void clearColorFilter() {
        this.A0P.clearColorFilter();
    }

    @Override // android.graphics.drawable.Drawable
    @RequiresApi(api = 19)
    public final int getAlpha() {
        return this.A0P.getAlpha();
    }

    @Override // android.graphics.drawable.Drawable
    @Nullable
    @RequiresApi(api = 21)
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
    public final void setColorFilter(int i, @NonNull PorterDuff.Mode mode) {
        this.A0P.setColorFilter(i, mode);
    }

    public C46l(Drawable drawable) {
        this.A0P = drawable;
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(@NonNull Canvas canvas) {
        C47B.A00();
        this.A0P.draw(canvas);
        C47B.A00();
    }

    @Override // android.graphics.drawable.Drawable
    public void setColorFilter(@Nullable ColorFilter colorFilter) {
        this.A0P.setColorFilter(colorFilter);
    }
}
