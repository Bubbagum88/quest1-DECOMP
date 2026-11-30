package com.oculus.ocui;

import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RadialGradient;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.TypedValue;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.oculus.common.ocui.R;
import java.io.IOException;
import java.util.Arrays;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCPanelBackgroundDrawable extends Drawable {
    private PanelBackgroundState mDrawableState;
    private boolean mMutated;

    @Override // android.graphics.drawable.Drawable
    public boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.Drawable
    public int getOpacity() {
        return -1;
    }

    @Override // android.graphics.drawable.Drawable
    public void setAlpha(int i) {
    }

    @Override // android.graphics.drawable.Drawable
    public void setColorFilter(ColorFilter colorFilter) {
    }

    public OCPanelBackgroundDrawable() {
        this(new PanelBackgroundState());
    }

    private OCPanelBackgroundDrawable(PanelBackgroundState panelBackgroundState) {
        this.mDrawableState = panelBackgroundState;
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) throws XmlPullParserException, IOException {
        TypedArray typedArrayObtainStyledAttributes;
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        if (theme == null) {
            typedArrayObtainStyledAttributes = resources.obtainAttributes(attributeSet, R.styleable.OCPanelBackgroundDrawable);
        } else {
            typedArrayObtainStyledAttributes = theme.obtainStyledAttributes(attributeSet, R.styleable.OCPanelBackgroundDrawable, 0, 0);
        }
        try {
            this.mDrawableState.mBorderRadiusAttr = new ThemedAttribute(typedArrayObtainStyledAttributes.peekValue(R.styleable.OCPanelBackgroundDrawable_cornerRadius));
            this.mDrawableState.mBorderRadius = this.mDrawableState.mBorderRadiusAttr.getDimensionPixelSize(this.mDrawableState.mBorderRadius, resources.getDisplayMetrics());
            this.mDrawableState.mIsControlBarEnabled = typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCPanelBackgroundDrawable_controlBar, this.mDrawableState.mIsControlBarEnabled);
            this.mDrawableState.mIsControlBar = typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCPanelBackgroundDrawable_isControlBar, this.mDrawableState.mIsControlBar);
            this.mDrawableState.mSolidBgColorAttr = new ThemedAttribute(typedArrayObtainStyledAttributes.peekValue(R.styleable.OCPanelBackgroundDrawable_solidBgColor));
            this.mDrawableState.mBackgroundPaint.setColor(this.mDrawableState.mSolidBgColorAttr.getColor(this.mDrawableState.mBackgroundPaint.getColor()));
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        canvas.drawPath(this.mDrawableState.mPath, this.mDrawableState.mBackgroundPaint);
        if (this.mDrawableState.mIsQdsEnabled) {
            canvas.drawPath(this.mDrawableState.mPath, this.mDrawableState.mGradientFillPaintBottom);
            canvas.drawPath(this.mDrawableState.mPath, this.mDrawableState.mGradientFillPaintLeft);
            canvas.drawPath(this.mDrawableState.mPath, this.mDrawableState.mGradientFillPaintRight);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable mutate() {
        if (!this.mMutated && super.mutate() == this) {
            this.mDrawableState = new PanelBackgroundState(this.mDrawableState);
            updateGradients();
            this.mMutated = true;
        }
        return this;
    }

    @Override // android.graphics.drawable.Drawable
    protected void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mDrawableState.mRect.set(rect);
        this.mDrawableState.mPath.reset();
        if (this.mDrawableState.mIsControlBarEnabled) {
            this.mDrawableState.mPath.addRoundRect(this.mDrawableState.mRect, getControlBarBorderRadii(), Path.Direction.CW);
        } else {
            this.mDrawableState.mPath.addRoundRect(this.mDrawableState.mRect, this.mDrawableState.mBorderRadius, this.mDrawableState.mBorderRadius, Path.Direction.CW);
        }
        updateGradients();
    }

    @Override // android.graphics.drawable.Drawable
    public void applyTheme(Resources.Theme theme) {
        super.applyTheme(theme);
        PanelBackgroundState panelBackgroundState = this.mDrawableState;
        TypedValue typedValue = new TypedValue();
        panelBackgroundState.mIsQdsEnabled = (theme.resolveAttribute(R.attr.ocQdsVersion, typedValue, true) ? typedValue.data : 1) >= 2;
        if (this.mDrawableState.mBorderRadiusAttr != null) {
            this.mDrawableState.mBorderRadiusAttr.applyTheme(theme);
            PanelBackgroundState panelBackgroundState2 = this.mDrawableState;
            panelBackgroundState2.mBorderRadius = panelBackgroundState2.mBorderRadiusAttr.getDimensionPixelSize(this.mDrawableState.mBorderRadius, theme.getResources().getDisplayMetrics());
        }
        if (this.mDrawableState.mSolidBgColorAttr != null) {
            this.mDrawableState.mSolidBgColorAttr.applyTheme(theme);
            this.mDrawableState.mBackgroundPaint.setColor(this.mDrawableState.mSolidBgColorAttr.getColor(this.mDrawableState.mBackgroundPaint.getColor()));
        }
        updateGradients();
    }

    private void updateGradients() {
        if (this.mDrawableState.mIsQdsEnabled) {
            float fMin = Math.min(this.mDrawableState.mRect.width(), this.mDrawableState.mRect.height());
            if (fMin <= 0.0f) {
                return;
            }
            int[] iArr = {Color.argb(20, iWnnEngine.KeyboardType.KEY_TYPE_NONE, 108, 92), 0};
            this.mDrawableState.mGradientFillPaintBottom.setShader(new RadialGradient(this.mDrawableState.mRect.centerX(), this.mDrawableState.mRect.bottom, fMin, iArr, (float[]) null, Shader.TileMode.CLAMP));
            iArr[0] = Color.argb(20, 160, 51, iWnnEngine.KeyboardType.KEY_TYPE_NONE);
            this.mDrawableState.mGradientFillPaintLeft.setShader(new RadialGradient(this.mDrawableState.mRect.left, this.mDrawableState.mRect.top, fMin, iArr, (float[]) null, Shader.TileMode.CLAMP));
            iArr[0] = Color.argb(10, 37, 211, 102);
            this.mDrawableState.mGradientFillPaintRight.setShader(new RadialGradient(this.mDrawableState.mRect.right, this.mDrawableState.mRect.top, fMin, iArr, (float[]) null, Shader.TileMode.CLAMP));
            invalidateSelf();
        }
    }

    private float[] getControlBarBorderRadii() {
        if (this.mDrawableState.mBorderRadii == null) {
            this.mDrawableState.mBorderRadii = new float[8];
        }
        if (this.mDrawableState.mIsControlBar) {
            Arrays.fill(this.mDrawableState.mBorderRadii, 4, 8, this.mDrawableState.mBorderRadius);
        } else {
            Arrays.fill(this.mDrawableState.mBorderRadii, 0, 4, this.mDrawableState.mBorderRadius);
        }
        return this.mDrawableState.mBorderRadii;
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable.ConstantState getConstantState() {
        this.mDrawableState.mChangingConfigurations = getChangingConfigurations();
        return this.mDrawableState;
    }

    static class PanelBackgroundState extends Drawable.ConstantState {
        final Paint mBackgroundPaint;
        float[] mBorderRadii;
        float mBorderRadius;
        ThemedAttribute mBorderRadiusAttr;
        int mChangingConfigurations;
        final Paint mGradientFillPaintBottom;
        final Paint mGradientFillPaintLeft;
        final Paint mGradientFillPaintRight;
        boolean mIsControlBar;
        boolean mIsControlBarEnabled;
        boolean mIsQdsEnabled;
        final Path mPath;
        final RectF mRect;
        ThemedAttribute mSolidBgColorAttr;

        @Override // android.graphics.drawable.Drawable.ConstantState
        public boolean canApplyTheme() {
            return true;
        }

        PanelBackgroundState() {
            this.mRect = new RectF();
            this.mPath = new Path();
            this.mBackgroundPaint = new Paint();
            this.mGradientFillPaintBottom = new Paint();
            this.mGradientFillPaintLeft = new Paint();
            this.mGradientFillPaintRight = new Paint();
        }

        PanelBackgroundState(PanelBackgroundState panelBackgroundState) {
            this.mChangingConfigurations = panelBackgroundState.mChangingConfigurations;
            this.mIsQdsEnabled = panelBackgroundState.mIsQdsEnabled;
            this.mIsControlBarEnabled = panelBackgroundState.mIsControlBarEnabled;
            this.mIsControlBar = panelBackgroundState.mIsControlBar;
            this.mBorderRadius = panelBackgroundState.mBorderRadius;
            this.mSolidBgColorAttr = panelBackgroundState.mSolidBgColorAttr;
            this.mBorderRadiusAttr = panelBackgroundState.mBorderRadiusAttr;
            this.mBorderRadii = panelBackgroundState.mBorderRadii;
            this.mRect = new RectF(panelBackgroundState.mRect);
            this.mPath = new Path(panelBackgroundState.mPath);
            this.mBackgroundPaint = new Paint(panelBackgroundState.mBackgroundPaint);
            this.mGradientFillPaintBottom = new Paint(panelBackgroundState.mGradientFillPaintBottom);
            this.mGradientFillPaintLeft = new Paint(panelBackgroundState.mGradientFillPaintLeft);
            this.mGradientFillPaintRight = new Paint(panelBackgroundState.mGradientFillPaintRight);
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public int getChangingConfigurations() {
            return this.mChangingConfigurations;
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable() {
            return new OCPanelBackgroundDrawable(new PanelBackgroundState(this));
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable(Resources resources) {
            return new OCPanelBackgroundDrawable(new PanelBackgroundState(this));
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable(Resources resources, Resources.Theme theme) {
            OCPanelBackgroundDrawable oCPanelBackgroundDrawable = new OCPanelBackgroundDrawable(new PanelBackgroundState(this));
            if (theme != null) {
                oCPanelBackgroundDrawable.applyTheme(theme);
            }
            return oCPanelBackgroundDrawable;
        }
    }
}
