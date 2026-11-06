package com.oculus.ocui.view.drawable;

import X.AbstractC45802Hw;
import X.AbstractC46452Kz;
import X.AnonymousClass000;
import X.AnonymousClass035;
import X.C12060fs;
import X.C45742Hp;
import X.C46502Lf;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.BlurMaskFilter;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Outline;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.DisplayMetrics;
import android.util.TypedValue;
import com.oculus.store.R;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public final class OCDropShadowDrawable extends Drawable {
    public C45742Hp drawableState;
    public boolean mutated;
    public final RectF tempRectF;

    public /* synthetic */ OCDropShadowDrawable(C45742Hp c45742Hp, AnonymousClass035 anonymousClass035) {
        this(c45742Hp);
    }

    private final float toPx(float f, Resources resources) {
        return TypedValue.applyDimension(1, f, resources.getDisplayMetrics());
    }

    private final void updateShadowPaths() {
        this.tempRectF.set(getBounds());
        this.drawableState.A04.reset();
        C45742Hp c45742Hp = this.drawableState;
        Path path = c45742Hp.A04;
        RectF rectF = this.tempRectF;
        float f = c45742Hp.A00;
        Path.Direction direction = Path.Direction.CW;
        path.addRoundRect(rectF, f, f, direction);
        this.tempRectF.offset(0.0f, this.drawableState.A01);
        this.drawableState.A09.reset();
        C45742Hp c45742Hp2 = this.drawableState;
        Path path2 = c45742Hp2.A09;
        RectF rectF2 = this.tempRectF;
        float f2 = c45742Hp2.A00;
        path2.addRoundRect(rectF2, f2, f2, direction);
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public void applyTheme(Resources.Theme theme) {
        C12060fs.A0P(theme, 0);
        super.applyTheme(theme);
        C46502Lf c46502Lf = this.drawableState.A05;
        if (c46502Lf != null) {
            c46502Lf.A01(theme);
            C45742Hp c45742Hp = this.drawableState;
            float fComplexToDimensionPixelSize = c45742Hp.A00;
            DisplayMetrics displayMetrics = theme.getResources().getDisplayMetrics();
            TypedValue typedValue = c46502Lf.A00;
            if (typedValue.type == 5) {
                fComplexToDimensionPixelSize = TypedValue.complexToDimensionPixelSize(typedValue.data, displayMetrics);
            }
            c45742Hp.A00 = fComplexToDimensionPixelSize;
        }
        this.drawableState.A03.setColor(AbstractC45802Hw.A02(theme, R.attr.ocShadowDropShadowOuterShadowTop, 0));
        C45742Hp c45742Hp2 = this.drawableState;
        c45742Hp2.A03.setMaskFilter(new BlurMaskFilter(c45742Hp2.A07, BlurMaskFilter.Blur.OUTER));
        this.drawableState.A08.setColor(AbstractC45802Hw.A02(theme, R.attr.ocShadowDropShadowOuterShadowBottom, 0));
        C45742Hp c45742Hp3 = this.drawableState;
        c45742Hp3.A08.setMaskFilter(new BlurMaskFilter(c45742Hp3.A06, BlurMaskFilter.Blur.NORMAL));
        C45742Hp c45742Hp4 = this.drawableState;
        Resources resources = theme.getResources();
        C12060fs.A0L(resources);
        c45742Hp4.A01 = TypedValue.applyDimension(1, 16.0f, resources.getDisplayMetrics());
    }

    @Override // android.graphics.drawable.Drawable
    public boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        C45742Hp c45742Hp = this.drawableState;
        canvas.drawPath(c45742Hp.A04, c45742Hp.A03);
        C45742Hp c45742Hp2 = this.drawableState;
        canvas.drawPath(c45742Hp2.A09, c45742Hp2.A08);
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable.ConstantState getConstantState() {
        this.drawableState.A02 = getChangingConfigurations();
        return this.drawableState;
    }

    @Override // android.graphics.drawable.Drawable
    public Rect getDirtyBounds() {
        Rect rectCopyBounds = copyBounds();
        C12060fs.A0L(rectCopyBounds);
        this.tempRectF.set(rectCopyBounds);
        RectF rectF = this.tempRectF;
        float f = -this.drawableState.A07;
        rectF.inset(f, f);
        RectF rectF2 = new RectF(rectCopyBounds);
        rectF2.offset(0.0f, this.drawableState.A01);
        float f2 = -this.drawableState.A06;
        rectF2.inset(f2, f2);
        this.tempRectF.union(rectF2);
        this.tempRectF.roundOut(rectCopyBounds);
        return rectCopyBounds;
    }

    @Override // android.graphics.drawable.Drawable
    public int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.Drawable
    public void getOutline(Outline outline) {
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) throws XmlPullParserException, IOException {
        TypedArray typedArrayObtainAttributes;
        C12060fs.A0P(resources, 0);
        C12060fs.A0V(xmlPullParser, attributeSet);
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        if (theme == null || (typedArrayObtainAttributes = theme.obtainStyledAttributes(attributeSet, AbstractC46452Kz.A03, 0, 0)) == null) {
            typedArrayObtainAttributes = resources.obtainAttributes(attributeSet, AbstractC46452Kz.A03);
        }
        try {
            C46502Lf c46502Lf = new C46502Lf(typedArrayObtainAttributes.peekValue(0));
            C45742Hp c45742Hp = this.drawableState;
            c45742Hp.A05 = c46502Lf;
            float fComplexToDimensionPixelSize = c45742Hp.A00;
            DisplayMetrics displayMetrics = resources.getDisplayMetrics();
            TypedValue typedValue = c46502Lf.A00;
            if (typedValue.type == 5) {
                fComplexToDimensionPixelSize = TypedValue.complexToDimensionPixelSize(typedValue.data, displayMetrics);
            }
            c45742Hp.A00 = fComplexToDimensionPixelSize;
            if (theme != null) {
                applyTheme(theme);
            }
        } finally {
            typedArrayObtainAttributes.recycle();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable mutate() {
        if (!this.mutated && super.mutate() == this) {
            this.drawableState = new C45742Hp(this.drawableState);
            this.mutated = true;
        }
        return this;
    }

    @Override // android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        super.onBoundsChange(rect);
        updateShadowPaths();
    }

    @Override // android.graphics.drawable.Drawable
    public void setAlpha(int i) {
    }

    public final void setBorderRadius(float f) {
        this.drawableState.A00 = f;
        updateShadowPaths();
    }

    @Override // android.graphics.drawable.Drawable
    public void setColorFilter(ColorFilter colorFilter) {
    }

    public OCDropShadowDrawable(C45742Hp c45742Hp) {
        this.drawableState = c45742Hp;
        this.tempRectF = AnonymousClass000.A0H();
    }

    public OCDropShadowDrawable() {
        this(new C45742Hp(null, null, null, null, null, null, 0.0f, 0.0f, 0.0f, 0.0f, 0, 1023));
    }
}
