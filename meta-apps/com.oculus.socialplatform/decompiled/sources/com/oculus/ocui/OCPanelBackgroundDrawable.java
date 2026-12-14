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
import com.oculus.qplclient.Utils;
import java.io.IOException;
import java.util.Arrays;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCPanelBackgroundDrawable extends Drawable {
    public PanelBackgroundState mDrawableState;
    public boolean mMutated;

    public static class PanelBackgroundState extends Drawable.ConstantState {
        public final Paint mBackgroundPaint;

        @Nullable
        public float[] mBorderRadii;
        public float mBorderRadius;

        @Nullable
        public ThemedAttribute mBorderRadiusAttr;
        public int mChangingConfigurations;
        public final Paint mGradientFillPaintBottom;
        public final Paint mGradientFillPaintLeft;
        public final Paint mGradientFillPaintRight;
        public boolean mIsControlBar;
        public boolean mIsControlBarEnabled;
        public boolean mIsQdsEnabled;
        public final Path mPath;
        public final RectF mRect;

        @Nullable
        public ThemedAttribute mSolidBgColorAttr;

        @Override // android.graphics.drawable.Drawable.ConstantState
        public boolean canApplyTheme() {
            return true;
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public int getChangingConfigurations() {
            return this.mChangingConfigurations;
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable(@Nullable Resources resources, @Nullable Resources.Theme theme) {
            OCPanelBackgroundDrawable oCPanelBackgroundDrawable = new OCPanelBackgroundDrawable(new PanelBackgroundState(this));
            if (theme != null) {
                oCPanelBackgroundDrawable.applyTheme(theme);
            }
            return oCPanelBackgroundDrawable;
        }

        public PanelBackgroundState(PanelBackgroundState panelBackgroundState) {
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

        public PanelBackgroundState() {
            this.mRect = new RectF();
            this.mPath = new Path();
            this.mBackgroundPaint = new Paint();
            this.mGradientFillPaintBottom = new Paint();
            this.mGradientFillPaintLeft = new Paint();
            this.mGradientFillPaintRight = new Paint();
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable(@Nullable Resources resources) {
            return new OCPanelBackgroundDrawable(new PanelBackgroundState(this));
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable() {
            return new OCPanelBackgroundDrawable(new PanelBackgroundState(this));
        }
    }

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

    private float[] getControlBarBorderRadii() {
        PanelBackgroundState panelBackgroundState = this.mDrawableState;
        float[] fArr = panelBackgroundState.mBorderRadii;
        if (fArr == null) {
            fArr = new float[8];
            panelBackgroundState.mBorderRadii = fArr;
        }
        if (panelBackgroundState.mIsControlBar) {
            Arrays.fill(fArr, 4, 8, panelBackgroundState.mBorderRadius);
        } else {
            Arrays.fill(fArr, 0, 4, panelBackgroundState.mBorderRadius);
        }
        return this.mDrawableState.mBorderRadii;
    }

    private void updateGradients() {
        PanelBackgroundState panelBackgroundState = this.mDrawableState;
        if (panelBackgroundState.mIsQdsEnabled) {
            float min = Math.min(panelBackgroundState.mRect.width(), this.mDrawableState.mRect.height());
            if (min > Utils.MEMORY_PRESSURE_0) {
                int[] iArr = {Color.argb(20, 255, 108, 92), 0};
                PanelBackgroundState panelBackgroundState2 = this.mDrawableState;
                Paint paint = panelBackgroundState2.mGradientFillPaintBottom;
                float centerX = panelBackgroundState2.mRect.centerX();
                float f = this.mDrawableState.mRect.bottom;
                Shader.TileMode tileMode = Shader.TileMode.CLAMP;
                paint.setShader(new RadialGradient(centerX, f, min, iArr, (float[]) null, tileMode));
                iArr[0] = Color.argb(20, 160, 51, 255);
                PanelBackgroundState panelBackgroundState3 = this.mDrawableState;
                Paint paint2 = panelBackgroundState3.mGradientFillPaintLeft;
                RectF rectF = panelBackgroundState3.mRect;
                paint2.setShader(new RadialGradient(rectF.left, rectF.top, min, iArr, (float[]) null, tileMode));
                iArr[0] = Color.argb(10, 37, 211, 102);
                PanelBackgroundState panelBackgroundState4 = this.mDrawableState;
                Paint paint3 = panelBackgroundState4.mGradientFillPaintRight;
                RectF rectF2 = panelBackgroundState4.mRect;
                paint3.setShader(new RadialGradient(rectF2.right, rectF2.top, min, iArr, (float[]) null, tileMode));
                invalidateSelf();
            }
        }
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        PanelBackgroundState panelBackgroundState = this.mDrawableState;
        canvas.drawPath(panelBackgroundState.mPath, panelBackgroundState.mBackgroundPaint);
        PanelBackgroundState panelBackgroundState2 = this.mDrawableState;
        if (panelBackgroundState2.mIsQdsEnabled) {
            canvas.drawPath(panelBackgroundState2.mPath, panelBackgroundState2.mGradientFillPaintBottom);
            PanelBackgroundState panelBackgroundState3 = this.mDrawableState;
            canvas.drawPath(panelBackgroundState3.mPath, panelBackgroundState3.mGradientFillPaintLeft);
            PanelBackgroundState panelBackgroundState4 = this.mDrawableState;
            canvas.drawPath(panelBackgroundState4.mPath, panelBackgroundState4.mGradientFillPaintRight);
        }
    }

    @Override // android.graphics.drawable.Drawable
    @Nullable
    public Drawable.ConstantState getConstantState() {
        this.mDrawableState.mChangingConfigurations = getChangingConfigurations();
        return this.mDrawableState;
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
    public void applyTheme(Resources.Theme theme) {
        super.applyTheme(theme);
        this.mDrawableState.mIsQdsEnabled = OCTheme.isQdsEnabled(theme);
        ThemedAttribute themedAttribute = this.mDrawableState.mBorderRadiusAttr;
        if (themedAttribute != null) {
            themedAttribute.applyTheme(theme);
            PanelBackgroundState panelBackgroundState = this.mDrawableState;
            panelBackgroundState.mBorderRadius = panelBackgroundState.mBorderRadiusAttr.getDimensionPixelSize(panelBackgroundState.mBorderRadius, theme.getResources().getDisplayMetrics());
        }
        ThemedAttribute themedAttribute2 = this.mDrawableState.mSolidBgColorAttr;
        if (themedAttribute2 != null) {
            themedAttribute2.applyTheme(theme);
            PanelBackgroundState panelBackgroundState2 = this.mDrawableState;
            Paint paint = panelBackgroundState2.mBackgroundPaint;
            paint.setColor(panelBackgroundState2.mSolidBgColorAttr.getColor(paint.getColor()));
        }
        updateGradients();
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, @Nullable Resources.Theme theme) throws XmlPullParserException, IOException {
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        int[] iArr = R.styleable.OCPanelBackgroundDrawable;
        TypedArray obtainAttributes = theme == null ? resources.obtainAttributes(attributeSet, iArr) : theme.obtainStyledAttributes(attributeSet, iArr, 0, 0);
        try {
            this.mDrawableState.mBorderRadiusAttr = new ThemedAttribute(obtainAttributes.peekValue(1));
            PanelBackgroundState panelBackgroundState = this.mDrawableState;
            panelBackgroundState.mBorderRadius = panelBackgroundState.mBorderRadiusAttr.getDimensionPixelSize(panelBackgroundState.mBorderRadius, resources.getDisplayMetrics());
            PanelBackgroundState panelBackgroundState2 = this.mDrawableState;
            panelBackgroundState2.mIsControlBarEnabled = obtainAttributes.getBoolean(0, panelBackgroundState2.mIsControlBarEnabled);
            PanelBackgroundState panelBackgroundState3 = this.mDrawableState;
            panelBackgroundState3.mIsControlBar = obtainAttributes.getBoolean(2, panelBackgroundState3.mIsControlBar);
            this.mDrawableState.mSolidBgColorAttr = new ThemedAttribute(obtainAttributes.peekValue(3));
            PanelBackgroundState panelBackgroundState4 = this.mDrawableState;
            Paint paint = panelBackgroundState4.mBackgroundPaint;
            paint.setColor(panelBackgroundState4.mSolidBgColorAttr.getColor(paint.getColor()));
        } finally {
            obtainAttributes.recycle();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mDrawableState.mRect.set(rect);
        this.mDrawableState.mPath.reset();
        PanelBackgroundState panelBackgroundState = this.mDrawableState;
        boolean z = panelBackgroundState.mIsControlBarEnabled;
        Path path = panelBackgroundState.mPath;
        RectF rectF = panelBackgroundState.mRect;
        if (z) {
            path.addRoundRect(rectF, getControlBarBorderRadii(), Path.Direction.CW);
        } else {
            float f = panelBackgroundState.mBorderRadius;
            path.addRoundRect(rectF, f, f, Path.Direction.CW);
        }
        updateGradients();
    }

    public OCPanelBackgroundDrawable(PanelBackgroundState panelBackgroundState) {
        this.mDrawableState = panelBackgroundState;
    }

    public OCPanelBackgroundDrawable() {
        this(new PanelBackgroundState());
    }
}
