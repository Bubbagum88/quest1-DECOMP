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
import com.oculus.qplclient.Utils;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCAnimatedGradientDrawable extends Drawable implements Animatable {
    public static final int ANIM_DURATION_IN_MILLISEC = 3000;
    public static final float[] REL_POS = {Utils.MEMORY_PRESSURE_0, 0.33f, 0.66f, 0.91f};
    public int[] mColors;
    public int mCornerRadius;
    public final Paint mGradientPaint;
    public boolean mIsAnimationRunning;
    public boolean mRectDirty;
    public long mStartUpTimeInMillis;
    public boolean mStopAnimationForTest;
    public RectF mTempDrawBounds;

    @Override // android.graphics.drawable.Drawable
    public int getOpacity() {
        return -1;
    }

    @VisibleForTesting
    public void stopAnimationForTest() {
        this.mStopAnimationForTest = true;
    }

    private void setupGradientIfNeeded() {
        if (this.mRectDirty) {
            this.mRectDirty = false;
            Rect bounds = getBounds();
            this.mGradientPaint.setShader(new LinearGradient(bounds.left, bounds.top, bounds.right, bounds.bottom, this.mColors, REL_POS, Shader.TileMode.REPEAT));
        }
    }

    @Override // android.graphics.drawable.Animatable
    public boolean isRunning() {
        return this.mIsAnimationRunning;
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

    public OCAnimatedGradientDrawable(@ColorInt int i, @ColorInt int i2, @ColorInt int i3, int i4) {
        this.mGradientPaint = new Paint(1);
        this.mRectDirty = true;
        this.mTempDrawBounds = new RectF();
        this.mColors = new int[]{i, i2, i3, i};
        this.mCornerRadius = i4;
        start();
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        setupGradientIfNeeded();
        Rect bounds = getBounds();
        canvas.save();
        float uptimeMillis = this.mStopAnimationForTest ? Utils.MEMORY_PRESSURE_0 : (((SystemClock.uptimeMillis() - this.mStartUpTimeInMillis) % 3000) / 3000.0f) * bounds.width();
        canvas.translate(-uptimeMillis, Utils.MEMORY_PRESSURE_0);
        RectF rectF = this.mTempDrawBounds;
        rectF.left = bounds.left + uptimeMillis;
        rectF.top = bounds.top;
        rectF.right = bounds.right + uptimeMillis;
        rectF.bottom = bounds.bottom;
        float f = this.mCornerRadius;
        canvas.drawRoundRect(rectF, f, f, this.mGradientPaint);
        canvas.restore();
        if (this.mIsAnimationRunning) {
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    @Nullable
    public Drawable.ConstantState getConstantState() {
        return super.getConstantState();
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, @Nullable Resources.Theme theme) throws IOException, XmlPullParserException {
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        int[] iArr = R.styleable.OCAnimatedGradientDrawable;
        TypedArray obtainAttributes = theme == null ? resources.obtainAttributes(attributeSet, iArr) : theme.obtainStyledAttributes(attributeSet, iArr, 0, 0);
        try {
            int color = obtainAttributes.getColor(0, 0);
            this.mColors = new int[]{color, obtainAttributes.getColor(1, 0), obtainAttributes.getColor(2, 0), color};
            this.mCornerRadius = obtainAttributes.getDimensionPixelSize(3, 0);
            this.mRectDirty = true;
        } finally {
            obtainAttributes.recycle();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mRectDirty = true;
    }

    @Override // android.graphics.drawable.Drawable
    public boolean setVisible(boolean z, boolean z2) {
        boolean visible = super.setVisible(z, z2);
        if (z) {
            start();
            return visible;
        }
        stop();
        return visible;
    }

    public OCAnimatedGradientDrawable() {
        this(0, 0, 0, 0);
    }
}
