package com.oculus.ocui.view.drawable;

import X.AbstractC46452Kz;
import X.AnonymousClass035;
import X.C12060fs;
import X.C2IH;
import X.C45582Gw;
import X.C46502Lf;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.BlendMode;
import android.graphics.BlurMaskFilter;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.ColorFilter;
import android.graphics.ColorSpace;
import android.graphics.ComposeShader;
import android.graphics.LinearGradient;
import android.graphics.Matrix;
import android.graphics.Outline;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.DisplayMetrics;
import android.util.TypedValue;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public final class OCPanelBackgroundDrawable extends Drawable {
    public C45582Gw drawableState;
    public boolean mutated;
    public final Matrix tempMatrix;

    public /* synthetic */ OCPanelBackgroundDrawable(C45582Gw c45582Gw, AnonymousClass035 anonymousClass035) {
        this(c45582Gw);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0044  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void applyThemeColors(android.content.res.Resources.Theme r6) {
        /*
            r5 = this;
            X.2Gw r2 = r5.drawableState
            X.2Lf r0 = r2.A0A
            if (r0 == 0) goto L80
            int r0 = r2.A05
            r2.A04 = r0
        La:
            X.2Gw r2 = r5.drawableState
            X.2Lf r0 = r2.A0A
            if (r0 != 0) goto L1f
            X.2Lf r0 = r2.A08
            if (r0 != 0) goto L1f
            r1 = 2130969034(0x7f0401ca, float:1.7546738E38)
            int r0 = r2.A04
            int r0 = X.AbstractC45802Hw.A02(r6, r1, r0)
            r2.A04 = r0
        L1f:
            X.2Gw r1 = r5.drawableState
            X.2Lf r0 = r1.A0A
            if (r0 != 0) goto L4a
            X.2Lf r0 = r1.A09
            if (r0 != 0) goto L4a
            X.2Lf r0 = r1.A08
            if (r0 != 0) goto L4a
            r4 = 0
            X.C12060fs.A0P(r6, r4)
            android.util.TypedValue r2 = new android.util.TypedValue
            r2.<init>()
            r1 = 2130968888(0x7f040138, float:1.7546442E38)
            r0 = 1
            boolean r0 = r6.resolveAttribute(r1, r2, r0)
            if (r0 == 0) goto L65
            int r0 = r2.data
            if (r0 == 0) goto L65
        L44:
            X.2Gw r0 = r5.drawableState
            r0.A05 = r4
            r0.A04 = r4
        L4a:
            X.2Gw r2 = r5.drawableState
            r1 = 2130969260(0x7f0402ac, float:1.7547197E38)
            int r0 = r2.A01
            int r0 = X.AbstractC45802Hw.A02(r6, r1, r0)
            r2.A01 = r0
            X.2Gw r2 = r5.drawableState
            r1 = 2130969261(0x7f0402ad, float:1.7547199E38)
            int r0 = r2.A02
            int r0 = X.AbstractC45802Hw.A02(r6, r1, r0)
            r2.A02 = r0
            return
        L65:
            X.1Ga r0 = X.AbstractC24981Gb.A00
            X.1GY r3 = X.C1GY.A04
            X.1Ga r2 = X.AbstractC24981Gb.A00
            java.util.concurrent.ConcurrentHashMap<X.1GY, java.lang.Boolean> r1 = r2.A00
            X.1GX r0 = new X.1GX
            r0.<init>(r2, r3)
            java.lang.Object r0 = r1.computeIfAbsent(r3, r0)
            X.C12060fs.A0L(r0)
            boolean r0 = X.AnonymousClass000.A1W(r0)
            if (r0 == 0) goto L4a
            goto L44
        L80:
            X.2Lf r0 = r2.A09
            if (r0 != 0) goto La
            r1 = 2130969033(0x7f0401c9, float:1.7546736E38)
            int r0 = r2.A05
            int r0 = X.AbstractC45802Hw.A02(r6, r1, r0)
            r2.A05 = r0
            goto La
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.view.drawable.OCPanelBackgroundDrawable.applyThemeColors(android.content.res.Resources$Theme):void");
    }

    private final float[] getBorderRadii() {
        float[] fArr = this.drawableState.A0B;
        return fArr == null ? getUpdatedBorderRadii() : fArr;
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0041 A[PHI: r2
  0x0041: PHI (r2v1 int) = (r2v0 int), (r2v2 int) binds: [B:7:0x0013, B:11:0x0019] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final float[] getUpdatedBorderRadii() {
        /*
            r7 = this;
            r5 = 8
            float[] r3 = new float[r5]
            X.2Gw r6 = r7.drawableState
            X.2IH r1 = r6.A06
            r0 = -1
            if (r1 == 0) goto L26
            int r4 = r1.ordinal()
            if (r4 == r0) goto L26
            r2 = 4
            r1 = 1
            if (r4 == r2) goto L41
            r0 = 3
            if (r4 == r0) goto L3a
            r2 = 0
            if (r4 == r2) goto L41
            if (r4 == r1) goto L2b
            r2 = 2
            if (r4 != r2) goto L47
            float r1 = r6.A00
            r0 = 6
            java.util.Arrays.fill(r3, r2, r0, r1)
        L26:
            X.2Gw r0 = r7.drawableState
            r0.A0B = r3
            return r3
        L2b:
            float r1 = r6.A00
            r0 = 2
            java.util.Arrays.fill(r3, r2, r0, r1)
            X.2Gw r0 = r7.drawableState
            float r1 = r0.A00
            r0 = 6
            java.util.Arrays.fill(r3, r0, r5, r1)
            goto L26
        L3a:
            float r1 = r6.A00
            r0 = 0
            java.util.Arrays.fill(r3, r0, r2, r1)
            goto L26
        L41:
            float r0 = r6.A00
            java.util.Arrays.fill(r3, r2, r5, r0)
            goto L26
        L47:
            X.0Fe r0 = X.C03580Fe.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.view.drawable.OCPanelBackgroundDrawable.getUpdatedBorderRadii():float[]");
    }

    private final void updateGradients() {
        updateLinearGradient();
    }

    private final void updateLinearGradient() {
        if (this.drawableState.A0G.isEmpty()) {
            return;
        }
        ColorSpace colorSpace = ColorSpace.get(ColorSpace.Named.EXTENDED_SRGB);
        C12060fs.A0L(colorSpace);
        long[] jArr = {Color.convert(this.drawableState.A05, colorSpace), Color.convert(this.drawableState.A04, colorSpace)};
        RectF rectF = this.drawableState.A0G;
        LinearGradient linearGradient = new LinearGradient(0.0f, rectF.top, 0.0f, rectF.bottom, jArr, (float[]) null, Shader.TileMode.CLAMP);
        Paint paint = this.drawableState.A0D;
        paint.setShader(linearGradient);
        paint.setMaskFilter(new BlurMaskFilter(1.0f, BlurMaskFilter.Blur.INNER));
        C45582Gw c45582Gw = this.drawableState;
        Paint paint2 = c45582Gw.A0C;
        float fHeight = c45582Gw.A0G.height();
        float fWidth = this.drawableState.A0G.width();
        C45582Gw c45582Gw2 = this.drawableState;
        float f = c45582Gw2.A00;
        float fMin = Math.min(fHeight, fWidth) / 2.0f;
        if (f > fMin) {
            f = fMin;
        }
        float f2 = fHeight - f;
        float f3 = fWidth - f;
        float fPow = ((float) Math.pow(f2, 2.0d)) + ((float) Math.pow(f3, 2.0d));
        float f4 = f2 * f3;
        float fPow2 = (fHeight * fWidth) - ((float) Math.pow(f, 2.0d));
        paint2.setShader(new ComposeShader(new LinearGradient((f2 * f4) / fPow, (f4 * f3) / fPow, (f2 * fPow2) / fPow, (f3 * fPow2) / fPow, new long[]{Color.convert(c45582Gw2.A01, colorSpace), Color.convert(0, colorSpace), Color.convert(this.drawableState.A02, colorSpace)}, new float[]{0.0f, 0.5f, 1.0f}, Shader.TileMode.CLAMP), linearGradient, BlendMode.DST_OVER));
        invalidateSelf();
    }

    private final void updatePaths() {
        this.drawableState.A0F.reset();
        C45582Gw c45582Gw = this.drawableState;
        boolean z = c45582Gw.A00 == 0.0f;
        Path path = c45582Gw.A0F;
        RectF rectF = c45582Gw.A0G;
        if (z) {
            path.addRect(rectF, Path.Direction.CW);
        } else {
            path.addRoundRect(rectF, getBorderRadii(), Path.Direction.CW);
        }
        float fWidth = this.drawableState.A0G.width();
        float fHeight = this.drawableState.A0G.height();
        this.tempMatrix.reset();
        this.tempMatrix.postScale((fWidth - 2.0f) / fWidth, (fHeight - 2.0f) / fHeight, fWidth / 2.0f, fHeight / 2.0f);
        C45582Gw c45582Gw2 = this.drawableState;
        c45582Gw2.A0F.transform(this.tempMatrix, c45582Gw2.A0E);
    }

    @Override // android.graphics.drawable.Drawable
    public void applyTheme(Resources.Theme theme) {
        C12060fs.A0P(theme, 0);
        super.applyTheme(theme);
        C46502Lf c46502Lf = this.drawableState.A07;
        if (c46502Lf != null) {
            c46502Lf.A01(theme);
            C45582Gw c45582Gw = this.drawableState;
            float fComplexToDimensionPixelSize = c45582Gw.A00;
            DisplayMetrics displayMetrics = theme.getResources().getDisplayMetrics();
            TypedValue typedValue = c46502Lf.A00;
            if (typedValue.type == 5) {
                fComplexToDimensionPixelSize = TypedValue.complexToDimensionPixelSize(typedValue.data, displayMetrics);
            }
            c45582Gw.A00 = fComplexToDimensionPixelSize;
        }
        C45582Gw c45582Gw2 = this.drawableState;
        C46502Lf c46502Lf2 = c45582Gw2.A0A;
        if (c46502Lf2 != null) {
            c46502Lf2.A01(theme);
            c45582Gw2 = this.drawableState;
            c45582Gw2.A05 = c46502Lf2.A00(c45582Gw2.A05);
        }
        C46502Lf c46502Lf3 = c45582Gw2.A09;
        if (c46502Lf3 != null) {
            c46502Lf3.A01(theme);
            c45582Gw2 = this.drawableState;
            c45582Gw2.A05 = c46502Lf3.A00(c45582Gw2.A05);
        }
        C46502Lf c46502Lf4 = c45582Gw2.A08;
        if (c46502Lf4 != null) {
            c46502Lf4.A01(theme);
            C45582Gw c45582Gw3 = this.drawableState;
            c45582Gw3.A04 = c46502Lf4.A00(c45582Gw3.A04);
        }
        applyThemeColors(theme);
        updateLinearGradient();
    }

    @Override // android.graphics.drawable.Drawable
    public boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        C45582Gw c45582Gw = this.drawableState;
        canvas.drawPath(c45582Gw.A0F, c45582Gw.A0C);
        C45582Gw c45582Gw2 = this.drawableState;
        canvas.drawPath(c45582Gw2.A0E, c45582Gw2.A0D);
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable.ConstantState getConstantState() {
        this.drawableState.A03 = getChangingConfigurations();
        return this.drawableState;
    }

    @Override // android.graphics.drawable.Drawable
    public int getOpacity() {
        return -1;
    }

    @Override // android.graphics.drawable.Drawable
    public void getOutline(Outline outline) {
        C12060fs.A0P(outline, 0);
        outline.setRoundRect(getBounds(), this.drawableState.A00);
        outline.setAlpha(0.0f);
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) throws XmlPullParserException, IOException {
        TypedArray typedArrayObtainAttributes;
        C12060fs.A0P(resources, 0);
        C12060fs.A0P(xmlPullParser, 1);
        C12060fs.A0P(attributeSet, 2);
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        if (theme == null || (typedArrayObtainAttributes = theme.obtainStyledAttributes(attributeSet, AbstractC46452Kz.A06, 0, 0)) == null) {
            typedArrayObtainAttributes = resources.obtainAttributes(attributeSet, AbstractC46452Kz.A06);
        }
        try {
            C46502Lf c46502Lf = new C46502Lf(typedArrayObtainAttributes.peekValue(0));
            C45582Gw c45582Gw = this.drawableState;
            c45582Gw.A07 = c46502Lf;
            float fComplexToDimensionPixelSize = c45582Gw.A00;
            DisplayMetrics displayMetrics = resources.getDisplayMetrics();
            TypedValue typedValue = c46502Lf.A00;
            if (typedValue.type == 5) {
                fComplexToDimensionPixelSize = TypedValue.complexToDimensionPixelSize(typedValue.data, displayMetrics);
            }
            c45582Gw.A00 = fComplexToDimensionPixelSize;
            TypedValue typedValuePeekValue = typedArrayObtainAttributes.peekValue(3);
            C46502Lf c46502Lf2 = new C46502Lf(typedValuePeekValue);
            C45582Gw c45582Gw2 = this.drawableState;
            c45582Gw2.A05 = c46502Lf2.A00(c45582Gw2.A05);
            if (typedValuePeekValue != null) {
                c45582Gw2.A0A = c46502Lf2;
            }
            TypedValue typedValuePeekValue2 = typedArrayObtainAttributes.peekValue(2);
            if (typedValuePeekValue2 != null) {
                C46502Lf c46502Lf3 = new C46502Lf(typedValuePeekValue2);
                C45582Gw c45582Gw3 = this.drawableState;
                c45582Gw3.A05 = c46502Lf3.A00(c45582Gw3.A05);
                c45582Gw3.A09 = c46502Lf3;
            }
            TypedValue typedValuePeekValue3 = typedArrayObtainAttributes.peekValue(1);
            if (typedValuePeekValue3 != null) {
                C46502Lf c46502Lf4 = new C46502Lf(typedValuePeekValue3);
                C45582Gw c45582Gw4 = this.drawableState;
                c45582Gw4.A04 = c46502Lf4.A00(c45582Gw4.A04);
                c45582Gw4.A08 = c46502Lf4;
            }
            if (theme != null) {
                applyThemeColors(theme);
            }
        } finally {
            typedArrayObtainAttributes.recycle();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable mutate() {
        if (!this.mutated && super.mutate() == this) {
            this.drawableState = new C45582Gw(this.drawableState);
            updateLinearGradient();
            this.mutated = true;
        }
        return this;
    }

    @Override // android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        super.onBoundsChange(rect);
        this.drawableState.A0G.set(rect);
        updatePaths();
        updateLinearGradient();
    }

    @Override // android.graphics.drawable.Drawable
    public void setAlpha(int i) {
    }

    public final void setBackgroundPaintColor(int i) {
        this.drawableState.A05 = i;
        updateLinearGradient();
    }

    public final void setBorderRadii(C2IH c2ih, int i) {
        C45582Gw c45582Gw = this.drawableState;
        c45582Gw.A06 = c2ih;
        c45582Gw.A00 = i;
        c45582Gw.A0B = getUpdatedBorderRadii();
        updatePaths();
        updateLinearGradient();
    }

    @Override // android.graphics.drawable.Drawable
    public void setColorFilter(ColorFilter colorFilter) {
    }

    public final void setGradientEndColor(int i) {
        this.drawableState.A04 = i;
        updateLinearGradient();
    }

    public final void setGradientStartColor(int i) {
        this.drawableState.A05 = i;
        updateLinearGradient();
    }

    public OCPanelBackgroundDrawable(C45582Gw c45582Gw) {
        this.drawableState = c45582Gw;
        this.tempMatrix = new Matrix();
    }

    public OCPanelBackgroundDrawable() {
        this(new C45582Gw(null, null, null, null, null, null, null, null, null, null, null, null, 0.0f, 0, 0, 0, 0, 0, 131071));
    }
}
