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

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CircularProgressBar extends View {
    private final Path mArcPath;
    private float mBarWidth;
    private double mBarWidthPercent;
    private final RectF mBounds;

    @Nullable
    private int[] mColors;
    private float mInnerRadius;
    private final Paint mPaint;
    private double mProgress;

    public CircularProgressBar(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mArcPath = new Path();
        this.mPaint = new Paint(1);
        this.mBarWidth = 0.0f;
        this.mInnerRadius = 0.0f;
        this.mBarWidthPercent = 0.0d;
        this.mProgress = 0.0d;
        this.mBounds = new RectF();
    }

    public void setBarColor(int i) {
        this.mColors = new int[]{i, i};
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

    public void setBarWidth(int i) {
        this.mBarWidthPercent = 0.0d;
        this.mBarWidth = toPixelFromDIP(i);
        invalidate();
    }

    public void setBarWidthPercent(double d) {
        this.mBarWidth = 0.0f;
        this.mBarWidthPercent = d / 100.0d;
        invalidate();
    }

    public void setProgress(double d) {
        this.mProgress = d;
        invalidate();
    }

    public void setRadius(int i) {
        this.mBarWidth = 0.0f;
        this.mBarWidthPercent = 0.0d;
        this.mInnerRadius = toPixelFromDIP(i);
        invalidate();
    }

    private void calculateClippingPath(int i) {
        this.mArcPath.reset();
        float f = ((float) ((this.mProgress * 100.0d) * 360.0d)) / 100.0f;
        float f2 = this.mBarWidth;
        if (f2 == 0.0f) {
            double d = this.mBarWidthPercent;
            f2 = d != 0.0d ? ((float) d) * i : i - this.mInnerRadius;
        }
        float f3 = i;
        this.mBounds.set(0.0f, 0.0f, f3, f3);
        if (f >= 360.0f) {
            this.mArcPath.setFillType(Path.FillType.EVEN_ODD);
            float f4 = i / 2;
            this.mArcPath.addCircle(f4, f4, f4, Path.Direction.CW);
            this.mArcPath.addCircle(f4, f4, f4 - f2, Path.Direction.CW);
            return;
        }
        this.mArcPath.arcTo(this.mBounds, 0.0f, f);
        float f5 = f3 - f2;
        this.mBounds.set(f2, f2, f5, f5);
        this.mArcPath.arcTo(this.mBounds, 0.0f + f, -f);
    }

    private float toPixelFromDIP(float f) {
        return TypedValue.applyDimension(1, f, getResources().getDisplayMetrics());
    }

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        canvas.save();
        int width = getWidth();
        float f = width / 2;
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
    protected void onMeasure(int i, int i2) {
        int size = View.MeasureSpec.getSize(i);
        int size2 = View.MeasureSpec.getSize(i2);
        if (size == 0 && size2 == 0) {
            super.onMeasure(i, i2);
            return;
        }
        if (size <= size2) {
            size = size2;
        }
        int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(size, 1073741824);
        super.onMeasure(iMakeMeasureSpec, iMakeMeasureSpec);
    }
}
