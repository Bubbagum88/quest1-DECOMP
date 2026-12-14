package kotlin;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import androidx.annotation.VisibleForTesting;
import com.oculus.qplclient.Utils;
import java.util.Arrays;
import javax.annotation.Nullable;

/* renamed from: X.46o, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C46o extends Drawable implements InterfaceC14162xF {

    @Nullable
    @VisibleForTesting
    public float[] A00;
    public int A01;
    public final float[] A0E = new float[8];

    @VisibleForTesting
    public final float[] A0C = new float[8];

    @VisibleForTesting
    public final Paint A09 = new Paint(1);
    public boolean A07 = false;
    public float A03 = Utils.MEMORY_PRESSURE_0;
    public float A04 = Utils.MEMORY_PRESSURE_0;
    public int A06 = 0;
    public boolean A08 = false;
    public boolean A02 = false;

    @VisibleForTesting
    public final Path A0B = new Path();

    @VisibleForTesting
    public final Path A0A = new Path();
    public final RectF A0D = new RectF();
    public int A05 = 255;

    @Override // kotlin.InterfaceC14162xF
    public final void A8u(float f) {
        C0No.A05(AnonymousClass001.A1Q((f > Utils.MEMORY_PRESSURE_0 ? 1 : (f == Utils.MEMORY_PRESSURE_0 ? 0 : -1))), "radius should be non negative");
        Arrays.fill(this.A0E, f);
        A00();
        invalidateSelf();
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8v(boolean z) {
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
    }

    private void A00() {
        float[] fArr;
        float[] fArr2;
        Path path = this.A0B;
        path.reset();
        Path path2 = this.A0A;
        path2.reset();
        RectF rectF = this.A0D;
        rectF.set(getBounds());
        float f = this.A03 / 2.0f;
        rectF.inset(f, f);
        if (this.A07) {
            C1Gc.A1D(path2, rectF);
        } else {
            int i = 0;
            while (true) {
                fArr = this.A0C;
                if (i >= fArr.length) {
                    break;
                }
                fArr[i] = (this.A0E[i] + this.A04) - (this.A03 / 2.0f);
                i++;
            }
            path2.addRoundRect(rectF, fArr, Path.Direction.CW);
        }
        float f2 = (-this.A03) / 2.0f;
        rectF.inset(f2, f2);
        float f3 = this.A04 + (this.A08 ? this.A03 : Utils.MEMORY_PRESSURE_0);
        rectF.inset(f3, f3);
        if (this.A07) {
            C1Gc.A1D(path, rectF);
        } else {
            if (this.A08) {
                fArr2 = this.A00;
                if (fArr2 == null) {
                    fArr2 = new float[8];
                    this.A00 = fArr2;
                }
                for (int i2 = 0; i2 < fArr2.length; i2++) {
                    fArr2[i2] = this.A0E[i2] - this.A03;
                }
            } else {
                fArr2 = this.A0E;
            }
            path.addRoundRect(rectF, fArr2, Path.Direction.CW);
        }
        float f4 = -f3;
        rectF.inset(f4, f4);
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8W(int i, float f) {
        if (this.A06 != i) {
            this.A06 = i;
            invalidateSelf();
        }
        if (this.A03 != f) {
            this.A03 = f;
            A00();
            invalidateSelf();
        }
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8a(boolean z) {
        this.A07 = z;
        A00();
        invalidateSelf();
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8o(float f) {
        if (this.A04 != f) {
            this.A04 = f;
            A00();
            invalidateSelf();
        }
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8p(boolean z) {
        if (this.A02 != z) {
            this.A02 = z;
            invalidateSelf();
        }
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8t(float[] fArr) {
        if (fArr == null) {
            Arrays.fill(this.A0E, Utils.MEMORY_PRESSURE_0);
        } else {
            C0No.A05(AnonymousClass001.A1S(fArr.length, 8), "radii should have exactly 8 values");
            System.arraycopy(fArr, 0, this.A0E, 0, 8);
        }
        A00();
        invalidateSelf();
    }

    @Override // kotlin.InterfaceC14162xF
    public final void A8y(boolean z) {
        if (this.A08 != z) {
            this.A08 = z;
            A00();
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        Paint paint = this.A09;
        paint.setColor(C14372xb.A00(this.A01, this.A05));
        paint.setStyle(Paint.Style.FILL);
        paint.setFilterBitmap(this.A02);
        canvas.drawPath(this.A0B, paint);
        if (this.A03 != Utils.MEMORY_PRESSURE_0) {
            paint.setColor(C14372xb.A00(this.A06, this.A05));
            paint.setStyle(Paint.Style.STROKE);
            paint.setStrokeWidth(this.A03);
            canvas.drawPath(this.A0A, paint);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final int getAlpha() {
        return this.A05;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        int A00 = C14372xb.A00(this.A01, this.A05) >>> 24;
        if (A00 == 255) {
            return -1;
        }
        return A00 == 0 ? -2 : -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        if (i != this.A05) {
            this.A05 = i;
            invalidateSelf();
        }
    }

    public C46o(int i) {
        this.A01 = 0;
        if (this.A01 != i) {
            this.A01 = i;
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        A00();
    }
}
