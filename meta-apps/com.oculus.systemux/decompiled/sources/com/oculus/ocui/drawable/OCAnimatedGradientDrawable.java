package com.oculus.ocui.drawable;

import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.Shader;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import android.os.SystemClock;
import android.util.AttributeSet;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCAnimatedGradientDrawable extends Drawable implements Animatable {
    private static final int ANIM_DURATION_IN_MILLISEC = 3000;
    private static final float[] REL_POS = {0.0f, 0.33f, 0.66f, 0.91f};
    private int[] mColors;
    private int mCornerRadius;
    private final Paint mGradientPaint;
    private boolean mIsAnimationRunning;
    private boolean mRectDirty;
    private long mStartUpTimeInMillis;
    private boolean mStopAnimationForTest;
    private RectF mTempDrawBounds;

    @Override // android.graphics.drawable.Drawable
    public int getOpacity() {
        return -1;
    }

    public OCAnimatedGradientDrawable() {
        this(0, 0, 0, 0);
    }

    public OCAnimatedGradientDrawable(@ColorInt int i, @ColorInt int i2, @ColorInt int i3, int i4) {
        this.mGradientPaint = new Paint(1);
        this.mRectDirty = true;
        this.mTempDrawBounds = new RectF();
        this.mColors = new int[]{i, i2, i3, i};
        this.mCornerRadius = i4;
        start();
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, @Nullable Resources.Theme theme) throws XmlPullParserException, IOException {
        TypedArray typedArrayObtainStyledAttributes;
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        if (theme == null) {
            typedArrayObtainStyledAttributes = resources.obtainAttributes(attributeSet, R.styleable.OCAnimatedGradientDrawable);
        } else {
            typedArrayObtainStyledAttributes = theme.obtainStyledAttributes(attributeSet, R.styleable.OCAnimatedGradientDrawable, 0, 0);
        }
        try {
            int color = typedArrayObtainStyledAttributes.getColor(R.styleable.OCAnimatedGradientDrawable_colorA, 0);
            this.mColors = new int[]{color, typedArrayObtainStyledAttributes.getColor(R.styleable.OCAnimatedGradientDrawable_colorB, 0), typedArrayObtainStyledAttributes.getColor(R.styleable.OCAnimatedGradientDrawable_colorC, 0), color};
            this.mCornerRadius = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCAnimatedGradientDrawable_cornerRadius, 0);
            this.mRectDirty = true;
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    private void setupGradientIfNeeded() {
        if (this.mRectDirty) {
            this.mRectDirty = false;
            Rect bounds = getBounds();
            this.mGradientPaint.setShader(new LinearGradient(bounds.left, bounds.top, bounds.right, bounds.bottom, this.mColors, REL_POS, Shader.TileMode.REPEAT));
        }
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        setupGradientIfNeeded();
        Rect bounds = getBounds();
        canvas.save();
        float fUptimeMillis = this.mStopAnimationForTest ? 0.0f : (((SystemClock.uptimeMillis() - this.mStartUpTimeInMillis) % 3000) / 3000.0f) * bounds.width();
        canvas.translate(-fUptimeMillis, 0.0f);
        this.mTempDrawBounds.left = bounds.left + fUptimeMillis;
        this.mTempDrawBounds.top = bounds.top;
        this.mTempDrawBounds.right = bounds.right + fUptimeMillis;
        this.mTempDrawBounds.bottom = bounds.bottom;
        RectF rectF = this.mTempDrawBounds;
        int i = this.mCornerRadius;
        canvas.drawRoundRect(rectF, i, i, this.mGradientPaint);
        canvas.restore();
        if (this.mIsAnimationRunning) {
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public boolean setVisible(boolean z, boolean z2) {
        boolean visible = super.setVisible(z, z2);
        if (z) {
            start();
        } else {
            stop();
        }
        return visible;
    }

    @Override // android.graphics.drawable.Drawable
    protected void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mRectDirty = true;
    }

    @Override // android.graphics.drawable.Drawable
    public void setAlpha(int i) {
        this.mGradientPaint.setAlpha(i);
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public void setColorFilter(@Nullable ColorFilter colorFilter) {
        this.mGradientPaint.setColorFilter(colorFilter);
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    @Nullable
    public Drawable.ConstantState getConstantState() {
        return super.getConstantState();
    }

    @Override // android.graphics.drawable.Animatable
    public void start() {
        if (this.mIsAnimationRunning) {
            return;
        }
        this.mIsAnimationRunning = true;
        this.mStartUpTimeInMillis = SystemClock.uptimeMillis();
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Animatable
    public void stop() {
        if (this.mIsAnimationRunning) {
            this.mIsAnimationRunning = false;
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Animatable
    public boolean isRunning() {
        return this.mIsAnimationRunning;
    }

    @VisibleForTesting
    public void stopAnimationForTest() {
        this.mStopAnimationForTest = true;
    }
}
