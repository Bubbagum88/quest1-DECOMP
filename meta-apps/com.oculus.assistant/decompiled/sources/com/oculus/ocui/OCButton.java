package com.oculus.ocui;

import X.AnonymousClass000;
import X.C06I;
import X.C0SA;
import X.C10f;
import X.C14521Fr;
import X.C14531Ft;
import X.ViewOnLayoutChangeListenerC14511Fp;
import android.animation.AnimatorInflater;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.BlendMode;
import android.graphics.Canvas;
import android.graphics.Outline;
import android.graphics.Path;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.AnimatedVectorDrawable;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewOutlineProvider;
import com.facebook.redex.IDxCListenerShape9S0100000_1;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.assistant.R;
import com.oculus.ocui.OCButton;

/* loaded from: classes2.dex */
public class OCButton extends OCTextView {
    public float defaultAlpha;
    public Drawable mDrawableCenter;
    public boolean mDrawableCenterBoundsSet;
    public int mDrawableCenterPaddingPx;
    public C06I mEventHandler;
    public C14531Ft mGlowEffect;
    public boolean mIgnoreNextHoverEnterExit;
    public boolean mLoading;
    public C10f mMode;
    public final ViewOnLayoutChangeListenerC14511Fp mOCViewHitSlopDelegate;
    public View.OnClickListener mOnClickListener;
    public View.OnHoverListener mOnHoverListener;
    public AnimatedVectorDrawable mSpinner;
    public boolean mSpinnerBoundsSet;
    public Rect mTempRect;

    private void setDrawableBounds(Drawable drawable, Canvas canvas) {
        Rect rect = this.mTempRect;
        if (rect == null) {
            rect = C0SA.A08();
            this.mTempRect = rect;
        }
        canvas.getClipBounds(rect);
        int max = Math.max(0, Math.min(getHeight() - (this.mDrawableCenterPaddingPx << 1), getWidth() - (this.mDrawableCenterPaddingPx << 1)) >> 1);
        int centerX = this.mTempRect.centerX();
        int centerY = this.mTempRect.centerY();
        drawable.setBounds(centerX - max, centerY - max, centerX + max, centerY + max);
    }

    public void enableGlowEffectForTesting(boolean z) {
        int i;
        switch (this.mMode) {
            case PRIMARY:
                i = R.attr.ocPrimaryButtonBackground;
                break;
            case SECONDARY:
            default:
                i = R.attr.ocSecondaryButtonBackground;
                break;
            case SECONDARY_ON_MEDIA:
                i = R.attr.ocSecondaryButtonBackgroundOnMedia;
                break;
            case BORDERLESS:
                i = R.attr.ocHoverOverlay;
                break;
            case BORDERLESS_ON_MEDIA:
                i = R.attr.ocHoverOverlayOnMedia;
                break;
            case DANGER:
                i = R.attr.ocNegativeBackground;
                break;
        }
        Resources.Theme theme = getContext().getTheme();
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(i, typedValue, true);
        if (z) {
            setOutlineAmbientShadowColor(typedValue.data);
        } else {
            this.mGlowEffect = new C14531Ft(this, typedValue.data);
        }
    }

    @Override // android.widget.TextView, android.view.View, android.graphics.drawable.Drawable.Callback
    public void invalidateDrawable(Drawable drawable) {
        if (drawable == this.mSpinner || drawable == this.mDrawableCenter) {
            invalidate();
        } else {
            super.invalidateDrawable(drawable);
        }
    }

    /* renamed from: lambda$new$0$com-oculus-ocui-OCButton, reason: not valid java name */
    public /* synthetic */ void m7lambda$new$0$comoculusocuiOCButton(View view) {
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public void setDrawableCenter(Drawable drawable) {
        this.mDrawableCenter = drawable;
        if (drawable != null) {
            setText((CharSequence) null);
            this.mDrawableCenterBoundsSet = false;
        }
        applyDrawableTint();
        invalidate();
    }

    public void setDrawableCenterPadding(int i) {
        this.mDrawableCenterPaddingPx = i;
        this.mDrawableCenterBoundsSet = false;
        invalidate();
    }

    public void setEventHandler(C06I c06i) {
        this.mEventHandler = c06i;
    }

    public void setGlow(float f) {
        C14531Ft c14531Ft = this.mGlowEffect;
        if (c14531Ft == null || Math.abs(f - c14531Ft.A00) <= 1.0E-5f) {
            return;
        }
        c14531Ft.A00 = f;
        invalidate();
    }

    public void setHitSlop(int i, int i2, int i3, int i4) {
        ViewOnLayoutChangeListenerC14511Fp viewOnLayoutChangeListenerC14511Fp = this.mOCViewHitSlopDelegate;
        viewOnLayoutChangeListenerC14511Fp.A01 = i;
        viewOnLayoutChangeListenerC14511Fp.A03 = i2;
        viewOnLayoutChangeListenerC14511Fp.A02 = i3;
        viewOnLayoutChangeListenerC14511Fp.A00 = i4;
        ViewOnLayoutChangeListenerC14511Fp.A01(viewOnLayoutChangeListenerC14511Fp, true);
    }

    public void setLoading(boolean z) {
        this.mLoading = z;
        setEnabled(!z);
        if (this.mSpinner == null) {
            initializeSpinner();
        }
        AnimatedVectorDrawable animatedVectorDrawable = this.mSpinner;
        if (animatedVectorDrawable != null) {
            if (this.mLoading) {
                animatedVectorDrawable.start();
            } else {
                animatedVectorDrawable.stop();
                this.mSpinnerBoundsSet = false;
            }
        }
        invalidate();
    }

    /* JADX WARN: Failed to find 'out' block for switch in B:2:0x0007. Please report as an issue. */
    public void setMode(C10f c10f) {
        int i;
        int i2;
        int i3;
        this.mMode = c10f;
        switch (c10f) {
            case PRIMARY:
                i = R.drawable.ocbutton_primary;
                i2 = R.attr.ocControlIcon;
                i3 = R.attr.ocPrimaryButtonText;
                break;
            case SECONDARY:
            default:
                i = R.drawable.ocbutton_secondary;
                i2 = R.attr.ocPrimaryIcon;
                i3 = R.attr.ocSecondaryButtonText;
                break;
            case SECONDARY_ON_MEDIA:
                i = R.drawable.ocbutton_secondary_on_media;
                i2 = R.attr.ocControlIcon;
                i3 = R.attr.ocPrimaryButtonText;
                break;
            case BORDERLESS:
                i = R.drawable.ocbutton_borderless;
                i2 = R.attr.ocPrimaryIcon;
                i3 = R.attr.ocSecondaryButtonText;
                break;
            case BORDERLESS_ON_MEDIA:
                i = R.drawable.ocbutton_borderless_on_media;
                i2 = R.attr.ocControlIcon;
                i3 = R.attr.ocPrimaryButtonText;
                break;
            case DANGER:
                i = R.drawable.ocbutton_danger;
                i2 = R.attr.ocControlIcon;
                i3 = R.attr.ocPrimaryButtonText;
                break;
        }
        Resources.Theme theme = getContext().getTheme();
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(i3, typedValue, true);
        setTextColor(typedValue.data);
        theme.resolveAttribute(i2, typedValue, true);
        setCompoundDrawableTintList(ColorStateList.valueOf(typedValue.data));
        setCompoundDrawableTintMode(PorterDuff.Mode.SRC_IN);
        setBackgroundResource(i);
        setupInteractionAnimations(c10f);
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    public OCButton(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mSpinnerBoundsSet = false;
        this.mDrawableCenterBoundsSet = false;
        this.mMode = C10f.SECONDARY;
        this.mIgnoreNextHoverEnterExit = false;
        this.defaultAlpha = 0.2f;
        super.setOnClickListener(new IDxCListenerShape9S0100000_1(this, 3));
        super.setOnHoverListener(new View.OnHoverListener() { // from class: X.1Fv
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCButton.this.m8lambda$new$1$comoculusocuiOCButton(view, motionEvent);
            }
        });
        this.mOCViewHitSlopDelegate = new ViewOnLayoutChangeListenerC14511Fp(attributeSet, this, i, i2);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C14521Fr.A00, i, i2);
        Drawable drawable = obtainStyledAttributes.getDrawable(1);
        int dimensionPixelSize = obtainStyledAttributes.getDimensionPixelSize(2, 0);
        Drawable background = getBackground();
        ColorStateList compoundDrawableTintList = getCompoundDrawableTintList();
        PorterDuff.Mode compoundDrawableTintMode = getCompoundDrawableTintMode();
        ColorStateList colorStateList = obtainStyledAttributes.getColorStateList(0);
        int integer = obtainStyledAttributes.getInteger(3, -1);
        setMode(integer != -1 ? C10f.values()[integer] : this.mMode);
        obtainStyledAttributes.recycle();
        if (background != null) {
            setBackground(background);
        }
        if (drawable != null) {
            setDrawableCenter(drawable);
        }
        setDrawableCenterPadding(dimensionPixelSize);
        if (compoundDrawableTintList != null) {
            setCompoundDrawableTintList(compoundDrawableTintList);
        }
        if (compoundDrawableTintMode != null) {
            setCompoundDrawableTintMode(compoundDrawableTintMode);
        }
        if (colorStateList != null) {
            setTextColor(colorStateList);
        }
    }

    private void applyDrawableTint() {
        ColorStateList compoundDrawableTintList = getCompoundDrawableTintList();
        PorterDuff.Mode compoundDrawableTintMode = getCompoundDrawableTintMode();
        AnimatedVectorDrawable animatedVectorDrawable = this.mSpinner;
        if (animatedVectorDrawable != null) {
            animatedVectorDrawable.mutate();
            this.mSpinner.setTintList(compoundDrawableTintList);
            this.mSpinner.setTintMode(compoundDrawableTintMode);
        }
        Drawable drawable = this.mDrawableCenter;
        if (drawable != null) {
            drawable.mutate();
            this.mDrawableCenter.setTintList(compoundDrawableTintList);
            this.mDrawableCenter.setTintMode(compoundDrawableTintMode);
            if (this.mDrawableCenter.isStateful()) {
                this.mDrawableCenter.setState(getDrawableState());
            }
        }
    }

    private void initializeSpinner() {
        AnimatedVectorDrawable animatedVectorDrawable = (AnimatedVectorDrawable) getContext().getDrawable(R.drawable.ocspinner_indeterminate_circle_large);
        this.mSpinner = animatedVectorDrawable;
        if (animatedVectorDrawable != null) {
            animatedVectorDrawable.setCallback(this);
        }
        applyDrawableTint();
    }

    private void setupInteractionAnimations(C10f c10f) {
        Context context = getContext();
        Resources.Theme theme = context.getTheme();
        TypedValue typedValue = new TypedValue();
        if (theme.resolveAttribute(R.attr.ocQdsVersion, typedValue, true) && typedValue.data >= 3 && c10f.ordinal() == 0) {
            getContext();
            setStateListAnimator(AnimatorInflater.loadStateListAnimator(context, R.animator.ocbutton_primary_statelist_animator));
        }
    }

    @Override // android.widget.TextView, android.view.View
    public void drawableStateChanged() {
        super.drawableStateChanged();
        Drawable drawable = this.mDrawableCenter;
        if (drawable != null && drawable.isStateful() && this.mDrawableCenter.setState(getDrawableState())) {
            invalidateDrawable(this.mDrawableCenter);
        }
    }

    public C06I getEventHandler() {
        return null;
    }

    public C10f getMode() {
        return this.mMode;
    }

    public View.OnClickListener getOnClickListener() {
        return this.mOnClickListener;
    }

    public View.OnHoverListener getOnHoverListener() {
        return this.mOnHoverListener;
    }

    @Override // android.view.View
    public boolean isFocused() {
        return super.isHovered() || super.isFocused();
    }

    @Override // android.widget.TextView, android.view.View
    public void jumpDrawablesToCurrentState() {
        super.jumpDrawablesToCurrentState();
        Drawable drawable = this.mDrawableCenter;
        if (drawable != null) {
            drawable.jumpToCurrentState();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0016, code lost:
    
        if (r0 != 10) goto L9;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0034  */
    /* renamed from: lambda$new$1$com-oculus-ocui-OCButton, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean m8lambda$new$1$comoculusocuiOCButton(android.view.View r7, android.view.MotionEvent r8) {
        /*
            r6 = this;
            boolean r0 = r6.isClickable()
            r5 = 1
            if (r0 == 0) goto L38
            boolean r0 = r6.mIgnoreNextHoverEnterExit
            r4 = 10
            r3 = 9
            r2 = 0
            if (r0 == 0) goto L18
            int r0 = r8.getActionMasked()
            if (r0 == r3) goto L53
            if (r0 == r4) goto L55
        L18:
            int r1 = r8.getActionMasked()
            r0 = 7
            if (r1 == r0) goto L4d
            if (r1 == r3) goto L39
            if (r1 != r4) goto L30
            float r0 = r6.defaultAlpha
            super.setAlpha(r0)
            super.setHovered(r2)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.END
        L2d:
            super.setEllipsize(r0)
        L30:
            android.view.View$OnHoverListener r0 = r6.mOnHoverListener
            if (r0 == 0) goto L55
            boolean r5 = r0.onHover(r7, r8)
        L38:
            return r5
        L39:
            boolean r0 = r6.isHovered()
            if (r0 == 0) goto L42
            r6.mIgnoreNextHoverEnterExit = r5
            return r2
        L42:
            float r0 = super.getAlpha()
            r6.defaultAlpha = r0
            r0 = 1065353216(0x3f800000, float:1.0)
            super.setAlpha(r0)
        L4d:
            super.setHovered(r5)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.MARQUEE
            goto L2d
        L53:
            r6.mIgnoreNextHoverEnterExit = r2
        L55:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCButton.m8lambda$new$1$comoculusocuiOCButton(android.view.View, android.view.MotionEvent):boolean");
    }

    public void onClickHaptics() {
    }

    @Override // android.widget.TextView, android.view.View
    public void onDraw(Canvas canvas) {
        AnimatedVectorDrawable animatedVectorDrawable;
        super.onDraw(canvas);
        if (!this.mLoading || (animatedVectorDrawable = this.mSpinner) == null) {
            Drawable drawable = this.mDrawableCenter;
            if (drawable != null) {
                if (!this.mDrawableCenterBoundsSet) {
                    setDrawableBounds(drawable, canvas);
                    this.mDrawableCenterBoundsSet = true;
                }
                this.mDrawableCenter.draw(canvas);
            }
        } else {
            if (!this.mSpinnerBoundsSet) {
                setDrawableBounds(animatedVectorDrawable, canvas);
                this.mSpinnerBoundsSet = true;
            }
            this.mSpinner.draw(canvas);
        }
        C14531Ft c14531Ft = this.mGlowEffect;
        if (c14531Ft == null || Math.abs(c14531Ft.A00) < 1.0E-5f) {
            return;
        }
        canvas.save();
        Path path = c14531Ft.A04;
        path.reset();
        View view = c14531Ft.A03;
        float height = view.getHeight();
        float width = view.getWidth();
        Outline outline = new Outline();
        ViewOutlineProvider outlineProvider = view.getOutlineProvider();
        if (outlineProvider != null) {
            outlineProvider.getOutline(view, outline);
        }
        Rect clipBounds = canvas.getClipBounds();
        path.addRoundRect(new RectF(clipBounds), outline.getRadius(), outline.getRadius(), Path.Direction.CW);
        canvas.clipOutPath(path);
        canvas.drawRoundRect(new RectF(clipBounds), outline.getRadius(), outline.getRadius(), c14531Ft.A02);
        StringBuilder A0O = AnonymousClass000.A0O("glow effect ondraw");
        A0O.append(clipBounds.toString());
        A0O.append(" : ");
        A0O.append(width);
        A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        A0O.append(height);
        Log.d("GlowEffect", A0O.toString());
        canvas.restore();
    }

    @Override // android.widget.TextView
    public void setCompoundDrawableTintBlendMode(BlendMode blendMode) {
        super.setCompoundDrawableTintBlendMode(blendMode);
        applyDrawableTint();
    }

    @Override // android.widget.TextView
    public void setCompoundDrawableTintList(ColorStateList colorStateList) {
        super.setCompoundDrawableTintList(colorStateList);
        applyDrawableTint();
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        Resources resources = getResources();
        TypedValue typedValue = new TypedValue();
        int i = R.dimen.ocopacity_disabled_opacity;
        if (z) {
            i = R.dimen.ocinteractions_opacity_100;
        }
        resources.getValue(i, typedValue, true);
        setAlpha(typedValue.getFloat());
    }

    public OCButton(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.ocButtonStyle);
    }

    public OCButton(Context context) {
        this(context, null);
    }

    public OCButton(Context context, AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }
}
