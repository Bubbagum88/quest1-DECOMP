package com.oculus.panelapp.controllersettings.views;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.databinding.BindingAdapter;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.controllersettings.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThumbstickPositionView extends View {
    private static final int ANDROID_TOP_CIRCLE_ANGLE = 270;
    private static final float MAX_THUMBSTICK_POSITION_MAGNITUDE = 1.0f;
    private static final float THUMBSTICK_NEUTRAL_POSITION_TOLERANCE = 0.1f;

    @Nullable
    private Float angleResult;
    private final Paint backgroundPaint;

    @Nullable
    private Integer deadzone;
    private final Paint deadzonePaint;
    private boolean isBackgroundCrosshairVisible;

    @Nullable
    private boolean[] rangeProgressIndicator;
    private final Paint rangeProgressIndicatorPaint;
    private final Paint shadePaint;
    private final Paint thumbstickCirclePaint;
    private final Paint thumbstickCrosshairPaint;
    private float thumbstickRenderSize;
    private ThumbstickRenderStyle thumbstickRenderStyle;
    private float thumbstickX;
    private float thumbstickY;

    private float mapThumbstickPositionToCanvas(float f, float f2) {
        return (f / MAX_THUMBSTICK_POSITION_MAGNITUDE) * f2;
    }

    public ThumbstickPositionView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        TypedArray typedArrayObtainStyledAttributes = context.getTheme().obtainStyledAttributes(attributeSet, R.styleable.ThumbstickPositionView, 0, 0);
        int color = typedArrayObtainStyledAttributes.getColor(R.styleable.ThumbstickPositionView_color, -1);
        int i = typedArrayObtainStyledAttributes.getInt(R.styleable.ThumbstickPositionView_shadeAlpha, 255);
        int i2 = typedArrayObtainStyledAttributes.getInt(R.styleable.ThumbstickPositionView_deadzoneAlpha, 255);
        float f = typedArrayObtainStyledAttributes.getFloat(R.styleable.ThumbstickPositionView_thumbstickRenderSize, MAX_THUMBSTICK_POSITION_MAGNITUDE);
        int i3 = typedArrayObtainStyledAttributes.getInt(R.styleable.ThumbstickPositionView_thumbstickCrosshairStrokeWidth, 1);
        int i4 = typedArrayObtainStyledAttributes.getInt(R.styleable.ThumbstickPositionView_rangeProgressIndicatorStrokeWidth, 1);
        Paint paint = new Paint();
        paint.setStyle(Paint.Style.STROKE);
        paint.setAntiAlias(true);
        paint.setColor(color);
        this.backgroundPaint = paint;
        Paint paint2 = new Paint();
        paint2.setStyle(Paint.Style.FILL_AND_STROKE);
        paint2.setAntiAlias(true);
        paint2.setColor(color);
        paint2.setAlpha(i2);
        this.deadzonePaint = paint2;
        Paint paint3 = new Paint();
        paint3.setStyle(Paint.Style.STROKE);
        paint3.setStrokeWidth(i4);
        paint3.setAntiAlias(true);
        paint3.setColor(color);
        this.rangeProgressIndicatorPaint = paint3;
        Paint paint4 = new Paint();
        paint4.setStyle(Paint.Style.FILL_AND_STROKE);
        paint4.setAntiAlias(true);
        paint4.setColor(color);
        this.thumbstickCirclePaint = paint4;
        Paint paint5 = new Paint();
        paint5.setStyle(Paint.Style.FILL_AND_STROKE);
        paint5.setStrokeWidth(i3);
        paint5.setAntiAlias(true);
        paint5.setColor(color);
        this.thumbstickCrosshairPaint = paint5;
        Paint paint6 = new Paint();
        paint6.setStyle(Paint.Style.FILL_AND_STROKE);
        paint6.setAntiAlias(true);
        paint6.setColor(color);
        paint6.setAlpha(i);
        this.shadePaint = paint6;
        this.isBackgroundCrosshairVisible = true;
        this.thumbstickRenderStyle = ThumbstickRenderStyle.CROSSHAIR;
        this.thumbstickRenderSize = f;
    }

    public void setIsBackgroundCrosshairVisible(boolean z) {
        this.isBackgroundCrosshairVisible = z;
    }

    public void setThumbstickPosition(float f, float f2) {
        ThumbstickRenderStyle thumbstickRenderStyle;
        this.thumbstickX = f;
        this.thumbstickY = f2;
        if (Math.hypot(f, f2) <= 0.10000000149011612d) {
            thumbstickRenderStyle = ThumbstickRenderStyle.CROSSHAIR;
        } else {
            thumbstickRenderStyle = ThumbstickRenderStyle.CIRCLE;
        }
        this.thumbstickRenderStyle = thumbstickRenderStyle;
        invalidate();
    }

    public void setThumbstickRenderStyle(ThumbstickRenderStyle thumbstickRenderStyle) {
        this.thumbstickRenderStyle = thumbstickRenderStyle;
        invalidate();
    }

    public void setAngleResult(@Nullable Float f) {
        this.angleResult = f;
    }

    public void setDeadzone(@Nullable Integer num) {
        this.deadzone = num;
    }

    public void setRangeProgressIndicator(@Nullable boolean[] zArr) {
        this.rangeProgressIndicator = zArr;
    }

    @BindingAdapter
    public static void setRangeProgressIndicatorBindingAdapter(ThumbstickPositionView thumbstickPositionView, @Nullable boolean[] zArr) {
        thumbstickPositionView.setRangeProgressIndicator(zArr);
    }

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        float width = getWidth();
        float height = getHeight();
        float f = width / 2.0f;
        float f2 = f - this.thumbstickRenderSize;
        canvas.translate(f, height / 2.0f);
        drawBackground(canvas, f2);
        drawDeadzone(canvas, f2);
        drawAngleResult(canvas, f2);
        drawRangeProgressIndicator(canvas, f2);
        drawThumbstick(canvas, f2);
    }

    private void drawBackground(Canvas canvas, float f) {
        canvas.drawCircle(0.0f, 0.0f, f, this.backgroundPaint);
        if (this.isBackgroundCrosshairVisible) {
            drawCrosshair(canvas, this.backgroundPaint, 0.0f, 0.0f, f);
        }
    }

    private void drawDeadzone(Canvas canvas, float f) {
        if (this.deadzone == null) {
            return;
        }
        canvas.drawCircle(0.0f, 0.0f, (r0.intValue() / 100.0f) * f, this.deadzonePaint);
    }

    private void drawAngleResult(Canvas canvas, float f) {
        if (this.angleResult == null) {
            return;
        }
        Path path = new Path();
        path.setFillType(Path.FillType.EVEN_ODD);
        float f2 = -f;
        path.lineTo(0.0f, f2);
        path.arcTo(f2, f2, f, f, 270.0f, this.angleResult.floatValue(), true);
        path.lineTo(0.0f, 0.0f);
        canvas.drawPath(path, this.shadePaint);
        canvas.drawPath(path, this.backgroundPaint);
    }

    private void drawRangeProgressIndicator(Canvas canvas, float f) {
        if (this.rangeProgressIndicator == null) {
            return;
        }
        int i = 0;
        while (true) {
            boolean[] zArr = this.rangeProgressIndicator;
            if (i >= zArr.length) {
                return;
            }
            if (zArr[i]) {
                Arc bucketArc = getBucketArc(zArr, i);
                float f2 = -f;
                canvas.drawArc(f2, f2, f, f, bucketArc.getStartAngle(), bucketArc.getSweepAngle(), false, this.rangeProgressIndicatorPaint);
            }
            i++;
        }
    }

    private void drawCrosshair(Canvas canvas, Paint paint, float f, float f2, float f3) {
        canvas.drawLine(f - f3, f2, f + f3, f2, paint);
        canvas.drawLine(f, f2 - f3, f, f2 + f3, paint);
    }

    private void drawThumbstick(Canvas canvas, float f) {
        float fMapThumbstickPositionToCanvas = mapThumbstickPositionToCanvas(this.thumbstickX, f);
        float f2 = -mapThumbstickPositionToCanvas(this.thumbstickY, f);
        if (this.thumbstickRenderStyle == ThumbstickRenderStyle.CIRCLE) {
            canvas.drawCircle(fMapThumbstickPositionToCanvas, f2, this.thumbstickRenderSize, this.thumbstickCirclePaint);
        } else {
            drawCrosshair(canvas, this.thumbstickCrosshairPaint, fMapThumbstickPositionToCanvas, f2, this.thumbstickRenderSize);
        }
    }

    private Arc getBucketArc(boolean[] zArr, int i) {
        float length = 360.0f / zArr.length;
        return new Arc(180.0f - (i * length), -length);
    }

    private class Arc {
        private float startAngle;
        private float sweepAngle;

        public Arc(float f, float f2) {
            this.startAngle = f;
            this.sweepAngle = f2;
        }

        public float getStartAngle() {
            return this.startAngle;
        }

        public float getSweepAngle() {
            return this.sweepAngle;
        }
    }
}
