package com.oculus.ocui;

import android.graphics.BlurMaskFilter;
import android.graphics.Canvas;
import android.graphics.Outline;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.util.Log;
import android.view.View;
import android.view.ViewOutlineProvider;
import androidx.annotation.ColorInt;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class GlowEffect {
    private static final float THRESHOLD = 1.0E-5f;

    @ColorInt
    private int mGlowColor;
    private float mGlowFactor;
    private Paint mGlowPaint;
    private final Path mPath = new Path();
    private View mView;

    public GlowEffect(View view, @ColorInt int i) {
        this.mView = view;
        this.mGlowColor = i;
        initPaint();
    }

    private void initPaint() {
        this.mGlowPaint = new Paint();
        this.mGlowPaint.setColor(this.mGlowColor);
        this.mGlowPaint.setAntiAlias(true);
        this.mGlowPaint.setStyle(Paint.Style.STROKE);
        this.mGlowPaint.setStrokeWidth(10.0f);
        this.mGlowPaint.setMaskFilter(new BlurMaskFilter(5.0f, BlurMaskFilter.Blur.NORMAL));
    }

    public boolean setGlowFactor(float f) {
        if (Math.abs(f - this.mGlowFactor) <= THRESHOLD) {
            return false;
        }
        this.mGlowFactor = f;
        return true;
    }

    public void draw(Canvas canvas) {
        if (Math.abs(this.mGlowFactor) < THRESHOLD) {
            return;
        }
        canvas.save();
        this.mPath.reset();
        float height = this.mView.getHeight();
        float width = this.mView.getWidth();
        Outline outline = new Outline();
        ViewOutlineProvider outlineProvider = this.mView.getOutlineProvider();
        if (outlineProvider != null) {
            outlineProvider.getOutline(this.mView, outline);
        }
        Rect clipBounds = canvas.getClipBounds();
        this.mPath.addRoundRect(new RectF(clipBounds), outline.getRadius(), outline.getRadius(), Path.Direction.CW);
        canvas.clipOutPath(this.mPath);
        canvas.drawRoundRect(new RectF(clipBounds), outline.getRadius(), outline.getRadius(), this.mGlowPaint);
        Log.d("GlowEffect", "glow effect ondraw" + clipBounds.toString() + " : " + width + "," + height);
        canvas.restore();
    }
}
