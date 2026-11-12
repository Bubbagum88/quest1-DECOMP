package com.oculus.ocui.view.drawable;

import X.AbstractC45802Hw;
import X.AbstractC46452Kz;
import X.AbstractC47072Nv;
import X.C2JC;
import X.C30221cp;
import X.C46502Lf;
import android.animation.ValueAnimator;
import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Outline;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.Rect;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableWrapper;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.animation.Interpolator;
import com.facebook.perf.background.BackgroundStartupDetector;
import com.oculus.store.R;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public class OCInteractionOverlayDrawable extends DrawableWrapper {
    public static final int STATE_HOVERED = 1;
    public static final int STATE_NONE = 0;
    public static final int STATE_PRESSED = 2;
    public int mCurrentState;
    public C2JC mDrawableState;
    public int mLastState;
    public Bitmap mMaskBitmap;
    public Canvas mMaskCanvas;
    public boolean mMaskPrepared;
    public BitmapShader mMaskShader;
    public boolean mMutated;
    public int mOverlayAlpha;
    public ValueAnimator mOverlayAnimator;
    public final Path mOverlayMaskPath;
    public Paint mOverlayPaint;

    public OCInteractionOverlayDrawable(C2JC c2jc, Drawable drawable) {
        super(drawable);
        this.mLastState = 0;
        this.mCurrentState = 0;
        this.mOverlayMaskPath = new Path();
        this.mDrawableState = new C2JC(c2jc, drawable);
    }

    private void drawOverlayWithBitmapMasking(Canvas canvas) {
        updateOverlayShaderIfNeeded();
        if (!this.mMaskPrepared || this.mMaskBitmap == null) {
            return;
        }
        Paint overlayPaint = getOverlayPaint();
        Rect bounds = getBounds();
        overlayPaint.setAlpha(this.mOverlayAlpha);
        canvas.drawRect(bounds, overlayPaint);
    }

    private void drawOverlayWithShapeDetection(Canvas canvas) {
        if (getDrawable() != null) {
            updateOverlayMaskPathFromDrawableShapeIfNeeded();
            if (!this.mMaskPrepared) {
                if (this.mDrawableState.A06) {
                    drawOverlayWithBitmapMasking(canvas);
                }
            } else {
                Paint overlayPaint = getOverlayPaint();
                overlayPaint.setAlpha(this.mOverlayAlpha);
                if (this.mOverlayMaskPath.isEmpty()) {
                    return;
                }
                canvas.drawPath(this.mOverlayMaskPath, overlayPaint);
            }
        }
    }

    public static OCInteractionOverlayDrawable forSlider(Context context, Drawable drawable, boolean z) {
        OCInteractionOverlayDrawable oCInteractionOverlayDrawable = new OCInteractionOverlayDrawable(null, drawable);
        int i = R.attr.ocOverlayAccentPrimaryHover;
        int i2 = R.attr.ocOverlayAccentPrimaryPressed;
        if (z) {
            i = R.attr.ocOverlayOnMediaHover;
            i2 = R.attr.ocOverlayOnMediaPressed;
        }
        oCInteractionOverlayDrawable.setOverlayColors(context, i, i2);
        return oCInteractionOverlayDrawable;
    }

    private int getAlphaForState(int i) {
        int i2;
        if (i == 1) {
            i2 = this.mDrawableState.A00;
        } else {
            if (i != 2) {
                return 0;
            }
            i2 = this.mDrawableState.A01;
        }
        return Color.alpha(i2);
    }

    public static int getAnimationDuration(int i, int i2) {
        int i3;
        if (i != 0) {
            if (i == 1) {
                if (i2 == 2) {
                    return 100;
                }
            } else if (i == 2) {
                i3 = 70;
            }
            return 140;
        }
        i3 = BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS;
        if (i2 != 1) {
            return 140;
        }
        return i3;
    }

    public static int getInteractionsState(boolean z, boolean z2) {
        if (z) {
            return 2;
        }
        return z2 ? 1 : 0;
    }

    public static Interpolator getInterpolator(int i, int i2) {
        return (i == 0 || (i != 1 ? !(i == 2 && i2 == 1) : i2 != 2)) ? AbstractC47072Nv.A00 : AbstractC47072Nv.A01;
    }

    private Paint getOverlayPaint() {
        if (this.mOverlayPaint == null) {
            Paint paint = new Paint(1);
            this.mOverlayPaint = paint;
            paint.setStyle(Paint.Style.FILL);
            C2JC c2jc = this.mDrawableState;
            int i = c2jc.A00;
            if (i == 0) {
                i = c2jc.A01;
            }
            this.mOverlayPaint.setColorFilter(new PorterDuffColorFilter(i | (-16777216), PorterDuff.Mode.SRC_IN));
            this.mOverlayPaint.setColor(0);
        }
        return this.mOverlayPaint;
    }

    private void moveToOverlayState(int i, int i2, boolean z) {
        if (i != i2) {
            if (!z) {
                ValueAnimator valueAnimator = this.mOverlayAnimator;
                if (valueAnimator != null) {
                    valueAnimator.cancel();
                    this.mOverlayAnimator = null;
                }
                this.mOverlayAlpha = getAlphaForState(i2);
                super.invalidateSelf();
                return;
            }
            int alphaForState = getAlphaForState(i);
            ValueAnimator valueAnimator2 = this.mOverlayAnimator;
            if (valueAnimator2 != null && valueAnimator2.isStarted()) {
                this.mOverlayAnimator.cancel();
                alphaForState = this.mOverlayAlpha;
            }
            ValueAnimator valueAnimatorOfInt = ValueAnimator.ofInt(alphaForState, getAlphaForState(i2));
            this.mOverlayAnimator = valueAnimatorOfInt;
            valueAnimatorOfInt.setInterpolator(getInterpolator(i, i2));
            this.mOverlayAnimator.setDuration(getAnimationDuration(i, i2));
            this.mOverlayAnimator.addUpdateListener(new C30221cp(this, 1));
            this.mOverlayAnimator.start();
        }
    }

    private void setOverlayColors(Context context, int i, int i2) {
        this.mDrawableState.A00 = AbstractC45802Hw.A00(context, i, 0);
        this.mDrawableState.A01 = AbstractC45802Hw.A00(context, i2, 0);
    }

    private void updateOverlayMaskPathFromDrawableShapeIfNeeded() {
        if (this.mMaskPrepared) {
            return;
        }
        this.mMaskPrepared = true;
        this.mOverlayMaskPath.reset();
        if (getBounds().isEmpty() || getDrawable() == null) {
            return;
        }
        Drawable drawable = getDrawable();
        Outline outline = new Outline();
        drawable.getOutline(outline);
        float radius = outline.getRadius();
        boolean rect = outline.getRect(new Rect());
        if (radius >= 0.0f || rect) {
            this.mOverlayMaskPath.addRoundRect(r2.left, r2.top, r2.right, r2.bottom, radius, radius, Path.Direction.CW);
        } else {
            this.mMaskPrepared = false;
            this.mDrawableState.A06 = true;
        }
    }

    private void updateOverlayShaderIfNeeded() {
        BitmapShader bitmapShader;
        if (this.mMaskPrepared) {
            return;
        }
        this.mMaskPrepared = true;
        Paint overlayPaint = getOverlayPaint();
        Rect bounds = getBounds();
        if (bounds.isEmpty() || getDrawable() == null) {
            Bitmap bitmap = this.mMaskBitmap;
            if (bitmap == null) {
                return;
            }
            bitmap.recycle();
            bitmapShader = null;
            this.mMaskBitmap = null;
            this.mMaskCanvas = null;
            this.mMaskShader = null;
        } else {
            Bitmap bitmap2 = this.mMaskBitmap;
            if (bitmap2 != null && bitmap2.getWidth() == bounds.width() && this.mMaskBitmap.getHeight() == bounds.height()) {
                this.mMaskBitmap.eraseColor(0);
            } else {
                Bitmap bitmap3 = this.mMaskBitmap;
                if (bitmap3 != null) {
                    bitmap3.recycle();
                }
                Bitmap bitmapCreateBitmap = Bitmap.createBitmap(bounds.width(), bounds.height(), Bitmap.Config.ALPHA_8);
                this.mMaskBitmap = bitmapCreateBitmap;
                Shader.TileMode tileMode = Shader.TileMode.CLAMP;
                this.mMaskShader = new BitmapShader(bitmapCreateBitmap, tileMode, tileMode);
                this.mMaskCanvas = new Canvas(this.mMaskBitmap);
            }
            Canvas canvas = this.mMaskCanvas;
            if (canvas != null) {
                int i = bounds.left;
                int i2 = bounds.top;
                canvas.translate(-i, -i2);
                getDrawable().draw(this.mMaskCanvas);
                this.mMaskCanvas.translate(i, i2);
            }
            bitmapShader = this.mMaskShader;
        }
        overlayPaint.setShader(bitmapShader);
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void applyTheme(Resources.Theme theme) throws Resources.NotFoundException {
        super.applyTheme(theme);
        TypedArray typedArrayObtainStyledAttributes = theme.obtainStyledAttributes(R.style._name_removed__res_0x7f11007c, AbstractC46452Kz.A05);
        try {
            C46502Lf c46502Lf = this.mDrawableState.A03;
            if (c46502Lf != null) {
                c46502Lf.A01(theme);
                C2JC c2jc = this.mDrawableState;
                c2jc.A00 = c2jc.A03.A00(typedArrayObtainStyledAttributes.getColor(0, c2jc.A00));
            }
            C46502Lf c46502Lf2 = this.mDrawableState.A04;
            if (c46502Lf2 != null) {
                c46502Lf2.A01(theme);
                C2JC c2jc2 = this.mDrawableState;
                c2jc2.A01 = c2jc2.A04.A00(typedArrayObtainStyledAttributes.getColor(1, c2jc2.A01));
            }
            C46502Lf c46502Lf3 = this.mDrawableState.A05;
            if (c46502Lf3 != null) {
                c46502Lf3.A01(theme);
                C2JC c2jc3 = this.mDrawableState;
                C46502Lf c46502Lf4 = c2jc3.A05;
                boolean z = typedArrayObtainStyledAttributes.getBoolean(2, c2jc3.A06);
                TypedValue typedValue = c46502Lf4.A00;
                int i = typedValue.type;
                if (i >= 16 && i <= 31) {
                    z = false;
                    if (typedValue.data != 0) {
                        z = true;
                    }
                }
                c2jc3.A06 = z;
            }
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        super.draw(canvas);
        if (this.mOverlayAlpha > 0) {
            if (this.mDrawableState.A06) {
                drawOverlayWithBitmapMasking(canvas);
            } else {
                drawOverlayWithShapeDetection(canvas);
            }
        }
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public Drawable.ConstantState getConstantState() {
        C2JC c2jc = this.mDrawableState;
        if (c2jc == null || c2jc.A02 == null) {
            return null;
        }
        return c2jc;
    }

    public int getHoverOverlayColor() {
        return this.mDrawableState.A00;
    }

    public int getOverlayAlphaForTest() {
        return this.mOverlayAlpha;
    }

    public ValueAnimator getOverlayAnimatorForTest() {
        return this.mOverlayAnimator;
    }

    public int getPressOverlayColor() {
        return this.mDrawableState.A01;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) throws XmlPullParserException, IOException {
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        TypedArray typedArrayObtainAttributes = theme == null ? resources.obtainAttributes(attributeSet, AbstractC46452Kz.A05) : theme.obtainStyledAttributes(attributeSet, AbstractC46452Kz.A05, 0, R.style._name_removed__res_0x7f11007c);
        try {
            this.mDrawableState.A03 = new C46502Lf(typedArrayObtainAttributes.peekValue(0));
            C2JC c2jc = this.mDrawableState;
            c2jc.A00 = c2jc.A03.A00(c2jc.A00);
            c2jc.A04 = new C46502Lf(typedArrayObtainAttributes.peekValue(1));
            C2JC c2jc2 = this.mDrawableState;
            c2jc2.A01 = c2jc2.A04.A00(c2jc2.A01);
            c2jc2.A05 = new C46502Lf(typedArrayObtainAttributes.peekValue(2));
            C2JC c2jc3 = this.mDrawableState;
            c2jc3.A06 = typedArrayObtainAttributes.getBoolean(2, c2jc3.A06);
            typedArrayObtainAttributes.recycle();
            int depth = xmlPullParser.getDepth();
            Drawable drawableCreateFromXmlInner = null;
            while (true) {
                int next = xmlPullParser.next();
                if (next == 1) {
                    break;
                }
                if (next == 3) {
                    if (xmlPullParser.getDepth() <= depth) {
                        break;
                    }
                } else if (next == 2) {
                    drawableCreateFromXmlInner = Drawable.createFromXmlInner(resources, xmlPullParser, attributeSet);
                }
            }
            if (drawableCreateFromXmlInner == null) {
                throw new IllegalArgumentException("No drawable specified for <com.oculus.ocui.view.drawable.OCInteractionOverlayDrawable");
            }
            setDrawable(drawableCreateFromXmlInner);
        } catch (Throwable th) {
            typedArrayObtainAttributes.recycle();
            throw th;
        }
    }

    public void invalidateSelf(boolean z) {
        super.invalidateSelf();
        if (z) {
            this.mMaskPrepared = false;
        }
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public boolean isStateful() {
        return true;
    }

    public boolean isUseBitmapMasking() {
        return this.mDrawableState.A06;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void jumpToCurrentState() {
        super.jumpToCurrentState();
        moveToOverlayState(this.mLastState, this.mCurrentState, false);
    }

    /* renamed from: lambda$moveToOverlayState$0$com-oculus-ocui-view-drawable-OCInteractionOverlayDrawable, reason: not valid java name */
    public /* synthetic */ void m43x38a356f2(ValueAnimator valueAnimator) {
        this.mOverlayAlpha = ((Number) valueAnimator.getAnimatedValue()).intValue();
        super.invalidateSelf();
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public Drawable mutate() {
        if (!this.mMutated && super.mutate() == this) {
            Drawable drawable = getDrawable();
            if (drawable != null) {
                drawable = drawable.mutate();
            }
            this.mDrawableState = new C2JC(this.mDrawableState, drawable);
            this.mMutated = true;
        }
        return this;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        invalidateSelf(true);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0025  */
    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onStateChange(int[] r11) {
        /*
            r10 = this;
            boolean r9 = super.onStateChange(r11)
            int r8 = r10.mCurrentState
            r10.mLastState = r8
            int r7 = r11.length
            r6 = 0
            r5 = 0
            r4 = 0
            r3 = 0
        Ld:
            r2 = 1
            if (r5 >= r7) goto L27
            r1 = r11[r5]
            r0 = 16843623(0x1010367, float:2.3696E-38)
            if (r1 == r0) goto L25
            r0 = 16842919(0x10100a7, float:2.3694026E-38)
            if (r1 != r0) goto L20
            r4 = 1
        L1d:
            int r5 = r5 + 1
            goto Ld
        L20:
            r0 = 16842908(0x101009c, float:2.3693995E-38)
            if (r1 != r0) goto L1d
        L25:
            r3 = 1
            goto L1d
        L27:
            int r1 = getInteractionsState(r4, r3)
            r10.mCurrentState = r1
            r0 = 0
            if (r1 == r8) goto L34
            r0 = 1
            r10.moveToOverlayState(r8, r1, r2)
        L34:
            if (r9 != 0) goto L39
            if (r0 != 0) goto L39
            return r6
        L39:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.view.drawable.OCInteractionOverlayDrawable.onStateChange(int[]):boolean");
    }

    @Override // android.graphics.drawable.DrawableWrapper
    public void setDrawable(Drawable drawable) {
        super.setDrawable(drawable);
        C2JC c2jc = this.mDrawableState;
        if (c2jc == null || drawable == null) {
            return;
        }
        c2jc.A02 = drawable.getConstantState();
    }

    public void setHoverOverlayColor(int i) {
        this.mDrawableState.A00 = i;
    }

    public void setPressOverlayColor(int i) {
        this.mDrawableState.A01 = i;
    }

    public void setUseBitmapMasking(boolean z) {
        this.mDrawableState.A06 = z;
    }

    public OCInteractionOverlayDrawable(Drawable drawable) {
        this(null, drawable);
    }

    @Override // android.graphics.drawable.Drawable
    public void invalidateSelf() {
        invalidateSelf(true);
    }

    public OCInteractionOverlayDrawable() {
        this(null, null);
    }
}
