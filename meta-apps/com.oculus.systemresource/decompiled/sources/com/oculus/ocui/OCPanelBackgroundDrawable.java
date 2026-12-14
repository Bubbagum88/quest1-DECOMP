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
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.oculus.common.ocui.R;
import com.oculus.systemresource.ui.memory.MemoryProcessView;
import java.io.IOException;
import java.util.Arrays;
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
    public void setColorFilter(@Nullable ColorFilter colorFilter) {
    }

    public OCPanelBackgroundDrawable() {
        this(new PanelBackgroundState());
    }

    private OCPanelBackgroundDrawable(PanelBackgroundState panelBackgroundState) {
        this.mDrawableState = panelBackgroundState;
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, @Nullable Resources.Theme theme) throws XmlPullParserException, IOException {
        TypedArray obtainStyledAttributes;
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        if (theme == null) {
            obtainStyledAttributes = resources.obtainAttributes(attributeSet, R.styleable.OCPanelBackgroundDrawable);
        } else {
            obtainStyledAttributes = theme.obtainStyledAttributes(attributeSet, R.styleable.OCPanelBackgroundDrawable, 0, 0);
        }
        try {
            this.mDrawableState.mBorderRadiusAttr = new ThemedAttribute(obtainStyledAttributes.peekValue(R.styleable.OCPanelBackgroundDrawable_cornerRadius));
            this.mDrawableState.mBorderRadius = this.mDrawableState.mBorderRadiusAttr.getDimensionPixelSize(this.mDrawableState.mBorderRadius, resources.getDisplayMetrics());
            this.mDrawableState.mIsControlBarEnabled = obtainStyledAttributes.getBoolean(R.styleable.OCPanelBackgroundDrawable_controlBar, this.mDrawableState.mIsControlBarEnabled);
            this.mDrawableState.mIsControlBar = obtainStyledAttributes.getBoolean(R.styleable.OCPanelBackgroundDrawable_isControlBar, this.mDrawableState.mIsControlBar);
            this.mDrawableState.mSolidBgColorAttr = new ThemedAttribute(obtainStyledAttributes.peekValue(R.styleable.OCPanelBackgroundDrawable_solidBgColor));
            this.mDrawableState.mBackgroundPaint.setColor(this.mDrawableState.mSolidBgColorAttr.getColor(this.mDrawableState.mBackgroundPaint.getColor()));
        } finally {
            obtainStyledAttributes.recycle();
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
        this.mDrawableState.mIsQdsEnabled = OCTheme.isQdsEnabled(theme);
        if (this.mDrawableState.mBorderRadiusAttr != null) {
            this.mDrawableState.mBorderRadiusAttr.applyTheme(theme);
            PanelBackgroundState panelBackgroundState = this.mDrawableState;
            panelBackgroundState.mBorderRadius = panelBackgroundState.mBorderRadiusAttr.getDimensionPixelSize(this.mDrawableState.mBorderRadius, theme.getResources().getDisplayMetrics());
        }
        if (this.mDrawableState.mSolidBgColorAttr != null) {
            this.mDrawableState.mSolidBgColorAttr.applyTheme(theme);
            this.mDrawableState.mBackgroundPaint.setColor(this.mDrawableState.mSolidBgColorAttr.getColor(this.mDrawableState.mBackgroundPaint.getColor()));
        }
        updateGradients();
    }

    private void updateGradients() {
        if (this.mDrawableState.mIsQdsEnabled) {
            float min = Math.min(this.mDrawableState.mRect.width(), this.mDrawableState.mRect.height());
            if (min <= MemoryProcessView.INVISIBLE_ALPHA) {
                return;
            }
            int[] iArr = {Color.argb(20, 255, 108, 92), 0};
            this.mDrawableState.mGradientFillPaintBottom.setShader(new RadialGradient(this.mDrawableState.mRect.centerX(), this.mDrawableState.mRect.bottom, min, iArr, (float[]) null, Shader.TileMode.CLAMP));
            iArr[0] = Color.argb(20, 160, 51, 255);
            this.mDrawableState.mGradientFillPaintLeft.setShader(new RadialGradient(this.mDrawableState.mRect.left, this.mDrawableState.mRect.top, min, iArr, (float[]) null, Shader.TileMode.CLAMP));
            iArr[0] = Color.argb(10, 37, 211, 102);
            this.mDrawableState.mGradientFillPaintRight.setShader(new RadialGradient(this.mDrawableState.mRect.right, this.mDrawableState.mRect.top, min, iArr, (float[]) null, Shader.TileMode.CLAMP));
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
    @Nullable
    public Drawable.ConstantState getConstantState() {
        this.mDrawableState.mChangingConfigurations = getChangingConfigurations();
        return this.mDrawableState;
    }

    private static class PanelBackgroundState extends Drawable.ConstantState {
        final Paint mBackgroundPaint;

        @Nullable
        float[] mBorderRadii;
        float mBorderRadius;

        @Nullable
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

        @Nullable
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
        public Drawable newDrawable(@Nullable Resources resources) {
            return new OCPanelBackgroundDrawable(new PanelBackgroundState(this));
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable(@Nullable Resources resources, @Nullable Resources.Theme theme) {
            OCPanelBackgroundDrawable oCPanelBackgroundDrawable = new OCPanelBackgroundDrawable(new PanelBackgroundState(this));
            if (theme != null) {
                oCPanelBackgroundDrawable.applyTheme(theme);
            }
            return oCPanelBackgroundDrawable;
        }
    }
}
