package com.oculus.ocui;

import X.C14521Fr;
import X.C14691Gq;
import X.C1H0;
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
import android.util.DisplayMetrics;
import android.util.TypedValue;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.assistant.R;
import java.util.Arrays;
import org.xmlpull.v1.XmlPullParser;

/* loaded from: classes2.dex */
public class OCPanelBackgroundDrawable extends Drawable {
    public C14691Gq mDrawableState;
    public boolean mMutated;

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

    private float[] getControlBarBorderRadii() {
        C14691Gq c14691Gq = this.mDrawableState;
        float[] fArr = c14691Gq.A07;
        if (fArr == null) {
            fArr = new float[8];
            c14691Gq.A07 = fArr;
        }
        if (c14691Gq.A04) {
            Arrays.fill(fArr, 4, 8, c14691Gq.A00);
        } else {
            Arrays.fill(fArr, 0, 4, c14691Gq.A00);
        }
        return this.mDrawableState.A07;
    }

    private void updateGradients() {
        C14691Gq c14691Gq = this.mDrawableState;
        if (c14691Gq.A06) {
            float min = Math.min(c14691Gq.A0D.width(), this.mDrawableState.A0D.height());
            if (min > RecyclerView.DECELERATION_RATE) {
                int[] iArr = {Color.argb(20, 255, 108, 92), 0};
                C14691Gq c14691Gq2 = this.mDrawableState;
                Paint paint = c14691Gq2.A09;
                float centerX = c14691Gq2.A0D.centerX();
                float f = this.mDrawableState.A0D.bottom;
                Shader.TileMode tileMode = Shader.TileMode.CLAMP;
                paint.setShader(new RadialGradient(centerX, f, min, iArr, (float[]) null, tileMode));
                iArr[0] = Color.argb(20, 160, 51, 255);
                C14691Gq c14691Gq3 = this.mDrawableState;
                Paint paint2 = c14691Gq3.A0A;
                RectF rectF = c14691Gq3.A0D;
                paint2.setShader(new RadialGradient(rectF.left, rectF.top, min, iArr, (float[]) null, tileMode));
                iArr[0] = Color.argb(10, 37, 211, 102);
                C14691Gq c14691Gq4 = this.mDrawableState;
                Paint paint3 = c14691Gq4.A0B;
                RectF rectF2 = c14691Gq4.A0D;
                paint3.setShader(new RadialGradient(rectF2.right, rectF2.top, min, iArr, (float[]) null, tileMode));
                invalidateSelf();
            }
        }
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        C14691Gq c14691Gq = this.mDrawableState;
        canvas.drawPath(c14691Gq.A0C, c14691Gq.A08);
        C14691Gq c14691Gq2 = this.mDrawableState;
        if (c14691Gq2.A06) {
            canvas.drawPath(c14691Gq2.A0C, c14691Gq2.A09);
            C14691Gq c14691Gq3 = this.mDrawableState;
            canvas.drawPath(c14691Gq3.A0C, c14691Gq3.A0A);
            C14691Gq c14691Gq4 = this.mDrawableState;
            canvas.drawPath(c14691Gq4.A0C, c14691Gq4.A0B);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable.ConstantState getConstantState() {
        this.mDrawableState.A01 = getChangingConfigurations();
        return this.mDrawableState;
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable mutate() {
        if (!this.mMutated && super.mutate() == this) {
            this.mDrawableState = new C14691Gq(this.mDrawableState);
            updateGradients();
            this.mMutated = true;
        }
        return this;
    }

    @Override // android.graphics.drawable.Drawable
    public void applyTheme(Resources.Theme theme) {
        super.applyTheme(theme);
        C14691Gq c14691Gq = this.mDrawableState;
        TypedValue typedValue = new TypedValue();
        c14691Gq.A06 = theme.resolveAttribute(R.attr.ocQdsVersion, typedValue, true) && typedValue.data >= 2;
        C1H0 c1h0 = this.mDrawableState.A02;
        if (c1h0 != null) {
            TypedValue typedValue2 = c1h0.A00;
            if (typedValue2.type == 2) {
                theme.resolveAttribute(typedValue2.data, typedValue2, true);
            }
            C14691Gq c14691Gq2 = this.mDrawableState;
            C1H0 c1h02 = c14691Gq2.A02;
            float f = c14691Gq2.A00;
            DisplayMetrics displayMetrics = theme.getResources().getDisplayMetrics();
            TypedValue typedValue3 = c1h02.A00;
            if (typedValue3.type == 5) {
                f = TypedValue.complexToDimensionPixelSize(typedValue3.data, displayMetrics);
            }
            c14691Gq2.A00 = f;
        }
        C1H0 c1h03 = this.mDrawableState.A03;
        if (c1h03 != null) {
            TypedValue typedValue4 = c1h03.A00;
            if (typedValue4.type == 2) {
                theme.resolveAttribute(typedValue4.data, typedValue4, true);
            }
            C14691Gq c14691Gq3 = this.mDrawableState;
            Paint paint = c14691Gq3.A08;
            C1H0 c1h04 = c14691Gq3.A03;
            int color = paint.getColor();
            TypedValue typedValue5 = c1h04.A00;
            int i = typedValue5.type;
            if (i >= 16 && i <= 31) {
                color = typedValue5.data;
            }
            paint.setColor(color);
        }
        updateGradients();
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) {
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        int[] iArr = C14521Fr.A02;
        TypedArray obtainAttributes = theme == null ? resources.obtainAttributes(attributeSet, iArr) : theme.obtainStyledAttributes(attributeSet, iArr, 0, 0);
        try {
            this.mDrawableState.A02 = new C1H0(obtainAttributes.peekValue(1));
            C14691Gq c14691Gq = this.mDrawableState;
            C1H0 c1h0 = c14691Gq.A02;
            float f = c14691Gq.A00;
            DisplayMetrics displayMetrics = resources.getDisplayMetrics();
            TypedValue typedValue = c1h0.A00;
            if (typedValue.type == 5) {
                f = TypedValue.complexToDimensionPixelSize(typedValue.data, displayMetrics);
            }
            c14691Gq.A00 = f;
            C14691Gq c14691Gq2 = this.mDrawableState;
            c14691Gq2.A05 = obtainAttributes.getBoolean(0, c14691Gq2.A05);
            C14691Gq c14691Gq3 = this.mDrawableState;
            c14691Gq3.A04 = obtainAttributes.getBoolean(2, c14691Gq3.A04);
            this.mDrawableState.A03 = new C1H0(obtainAttributes.peekValue(3));
            C14691Gq c14691Gq4 = this.mDrawableState;
            Paint paint = c14691Gq4.A08;
            C1H0 c1h02 = c14691Gq4.A03;
            int color = paint.getColor();
            TypedValue typedValue2 = c1h02.A00;
            int i = typedValue2.type;
            if (i >= 16 && i <= 31) {
                color = typedValue2.data;
            }
            paint.setColor(color);
        } finally {
            obtainAttributes.recycle();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mDrawableState.A0D.set(rect);
        this.mDrawableState.A0C.reset();
        C14691Gq c14691Gq = this.mDrawableState;
        boolean z = c14691Gq.A05;
        Path path = c14691Gq.A0C;
        RectF rectF = c14691Gq.A0D;
        if (z) {
            path.addRoundRect(rectF, getControlBarBorderRadii(), Path.Direction.CW);
        } else {
            float f = c14691Gq.A00;
            path.addRoundRect(rectF, f, f, Path.Direction.CW);
        }
        updateGradients();
    }

    public OCPanelBackgroundDrawable(C14691Gq c14691Gq) {
        this.mDrawableState = c14691Gq;
    }

    public OCPanelBackgroundDrawable() {
        this(new C14691Gq());
    }
}
