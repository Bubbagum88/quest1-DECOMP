package com.oculus.ocui;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.SweepGradient;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.qplclient.Utils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CircularProgressBar extends View {
    public final Path mArcPath;
    public float mBarWidth;
    public double mBarWidthPercent;
    public final RectF mBounds;

    @Nullable
    public int[] mColors;
    public float mInnerRadius;
    public final Paint mPaint;
    public double mProgress;

    public void setBarWidthPercent(double d) {
        this.mBarWidth = Utils.MEMORY_PRESSURE_0;
        this.mBarWidthPercent = d / 100.0d;
        invalidate();
    }

    public void setRadius(int i) {
        this.mBarWidth = Utils.MEMORY_PRESSURE_0;
        this.mBarWidthPercent = 0.0d;
        this.mInnerRadius = toPixelFromDIP(i);
        invalidate();
    }

    private void calculateClippingPath(int i) {
        this.mArcPath.reset();
        float f = ((float) ((this.mProgress * 100.0d) * 360.0d)) / 100.0f;
        float f2 = this.mBarWidth;
        if (f2 == Utils.MEMORY_PRESSURE_0) {
            double d = this.mBarWidthPercent;
            f2 = d != 0.0d ? ((float) d) * i : i - this.mInnerRadius;
        }
        float f3 = i;
        this.mBounds.set(Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, f3, f3);
        Path path = this.mArcPath;
        if (f < 360.0f) {
            path.arcTo(this.mBounds, Utils.MEMORY_PRESSURE_0, f);
            float f4 = f3 - f2;
            this.mBounds.set(f2, f2, f4, f4);
            this.mArcPath.arcTo(this.mBounds, Utils.MEMORY_PRESSURE_0 + f, -f);
            return;
        }
        path.setFillType(Path.FillType.EVEN_ODD);
        Path path2 = this.mArcPath;
        float f5 = i >> 1;
        Path.Direction direction = Path.Direction.CW;
        path2.addCircle(f5, f5, f5, direction);
        this.mArcPath.addCircle(f5, f5, f5 - f2, direction);
    }

    public void setBarWidth(int i) {
        this.mBarWidthPercent = 0.0d;
        this.mBarWidth = toPixelFromDIP(i);
        invalidate();
    }

    public void setGradientColorA(int i) {
        int[] iArr = this.mColors;
        if (iArr == null) {
            setBarColor(i);
        } else {
            iArr[0] = i;
            invalidate();
        }
    }

    public void setGradientColorB(int i) {
        int[] iArr = this.mColors;
        if (iArr == null) {
            setBarColor(i);
        } else {
            iArr[iArr.length - 1] = i;
            invalidate();
        }
    }

    public void setProgress(double d) {
        this.mProgress = d;
        invalidate();
    }

    public CircularProgressBar(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mArcPath = new Path();
        this.mPaint = new Paint(1);
        this.mBarWidth = Utils.MEMORY_PRESSURE_0;
        this.mInnerRadius = Utils.MEMORY_PRESSURE_0;
        this.mBarWidthPercent = 0.0d;
        this.mProgress = 0.0d;
        this.mBounds = new RectF();
    }

    private float toPixelFromDIP(float f) {
        return TypedValue.applyDimension(1, f, getResources().getDisplayMetrics());
    }

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        canvas.save();
        int width = getWidth();
        float f = width >> 1;
        canvas.rotate(270.0f, f, f);
        super.onDraw(canvas);
        int[] iArr = this.mColors;
        if (iArr != null) {
            this.mPaint.setShader(new SweepGradient(f, f, iArr[0], iArr[1]));
        }
        calculateClippingPath(width);
        canvas.drawPath(this.mArcPath, this.mPaint);
        canvas.restore();
    }

    @Override // android.view.View
    public void onMeasure(int i, int i2) {
        int size = View.MeasureSpec.getSize(i);
        int size2 = View.MeasureSpec.getSize(i2);
        if (size == 0 && size2 == 0) {
            super.onMeasure(i, i2);
            return;
        }
        if (size <= size2) {
            size = size2;
        }
        int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(size, 1073741824);
        super.onMeasure(makeMeasureSpec, makeMeasureSpec);
    }

    public void setBarColor(int i) {
        this.mColors = new int[]{i, i};
        invalidate();
    }
}
