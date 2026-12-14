package com.oculus.ocui;

import android.animation.AnimatorInflater;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.BlendMode;
import android.graphics.Canvas;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.drawable.AnimatedVectorDrawable;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.touch.IOCHitSlop;
import com.oculus.ocui.touch.OCViewHitSlopDelegate;
import com.oculus.socialplatform.R;
import kotlin.C1Ge;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCButton extends OCTextView implements IOCHitSlop {
    public float defaultAlpha;

    @Nullable
    public Drawable mDrawableCenter;
    public boolean mDrawableCenterBoundsSet;
    public int mDrawableCenterPaddingPx;

    @Nullable
    public OCEventHandler mEventHandler;

    @Nullable
    public GlowEffect mGlowEffect;
    public boolean mIgnoreNextHoverEnterExit;
    public boolean mLoading;
    public Mode mMode;
    public final OCViewHitSlopDelegate mOCViewHitSlopDelegate;

    @Nullable
    public View.OnClickListener mOnClickListener;

    @Nullable
    public View.OnHoverListener mOnHoverListener;

    @Nullable
    public AnimatedVectorDrawable mSpinner;
    public boolean mSpinnerBoundsSet;

    @Nullable
    public Rect mTempRect;

    public enum Mode {
        PRIMARY,
        SECONDARY,
        SECONDARY_ON_MEDIA,
        BORDERLESS,
        BORDERLESS_ON_MEDIA,
        DANGER
    }

    /* renamed from: com.oculus.ocui.OCButton$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCButton$Mode;

        static {
            int[] iArr = new int[Mode.values().length];
            $SwitchMap$com$oculus$ocui$OCButton$Mode = iArr;
            try {
                iArr[Mode.PRIMARY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Mode.BORDERLESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[Mode.BORDERLESS_ON_MEDIA.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[Mode.DANGER.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[Mode.SECONDARY_ON_MEDIA.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[Mode.SECONDARY.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    private void setDrawableBounds(Drawable drawable, Canvas canvas) {
        Rect rect = this.mTempRect;
        if (rect == null) {
            rect = C1Ge.A0B();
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
        TypedValue A0G = C1Ge.A0G();
        theme.resolveAttribute(i, A0G, true);
        if (z) {
            setOutlineAmbientShadowColor(A0G.data);
        } else {
            this.mGlowEffect = new GlowEffect(this, A0G.data);
        }
    }

    @Nullable
    public OCEventHandler getEventHandler() {
        return this.mEventHandler;
    }

    public Mode getMode() {
        return this.mMode;
    }

    @Nullable
    public View.OnClickListener getOnClickListener() {
        return this.mOnClickListener;
    }

    @Nullable
    public View.OnHoverListener getOnHoverListener() {
        return this.mOnHoverListener;
    }

    @Override // android.widget.TextView, android.view.View, android.graphics.drawable.Drawable.Callback
    public void invalidateDrawable(Drawable drawable) {
        if (drawable == this.mSpinner || drawable == this.mDrawableCenter) {
            invalidate();
        } else {
            super.invalidateDrawable(drawable);
        }
    }

    public void onClickHaptics() {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
    }

    public void setDrawableCenter(@Nullable Drawable drawable) {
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

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setGlow(float f) {
        GlowEffect glowEffect = this.mGlowEffect;
        if (glowEffect == null || !glowEffect.setGlowFactor(f)) {
            return;
        }
        invalidate();
    }

    @Override // com.oculus.ocui.touch.IOCHitSlop
    public void setHitSlop(@Px int i, @Px int i2, @Px int i3, @Px int i4) {
        this.mOCViewHitSlopDelegate.setHitSlop(i, i2, i3, i4);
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
    public void setMode(Mode mode) {
        int i;
        int i2;
        int i3;
        this.mMode = mode;
        switch (mode) {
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
        TypedValue A0G = C1Ge.A0G();
        theme.resolveAttribute(i3, A0G, true);
        setTextColor(A0G.data);
        theme.resolveAttribute(i2, A0G, true);
        setCompoundDrawableTintList(ColorStateList.valueOf(A0G.data));
        setCompoundDrawableTintMode(PorterDuff.Mode.SRC_IN);
        setBackgroundResource(i);
        setupInteractionAnimations(mode);
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    public OCButton(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mSpinnerBoundsSet = false;
        this.mDrawableCenterBoundsSet = false;
        this.mMode = Mode.SECONDARY;
        this.mIgnoreNextHoverEnterExit = false;
        this.defaultAlpha = 0.2f;
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCButton$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCButton.this.m287lambda$new$0$comoculusocuiOCButton(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCButton$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCButton.this.m288lambda$new$1$comoculusocuiOCButton(view, motionEvent);
            }
        });
        this.mOCViewHitSlopDelegate = new OCViewHitSlopDelegate(this, attributeSet, i, i2);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCButton, i, i2);
        Drawable drawable = obtainStyledAttributes.getDrawable(1);
        int dimensionPixelSize = obtainStyledAttributes.getDimensionPixelSize(2, 0);
        Drawable background = getBackground();
        ColorStateList compoundDrawableTintList = getCompoundDrawableTintList();
        PorterDuff.Mode compoundDrawableTintMode = getCompoundDrawableTintMode();
        ColorStateList colorStateList = obtainStyledAttributes.getColorStateList(0);
        int integer = obtainStyledAttributes.getInteger(3, -1);
        setMode(integer != -1 ? Mode.values()[integer] : this.mMode);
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

    private void setupInteractionAnimations(Mode mode) {
        Context context = getContext();
        if (OCTheme.isQdsInteractionsEnabled(context) && mode.ordinal() == 0) {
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

    /* renamed from: lambda$new$0$com-oculus-ocui-OCButton, reason: not valid java name */
    public /* synthetic */ void m287lambda$new$0$comoculusocuiOCButton(View view) {
        onClickHaptics();
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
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
    public /* synthetic */ boolean m288lambda$new$1$comoculusocuiOCButton(android.view.View r7, android.view.MotionEvent r8) {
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
            if (r0 == r3) goto L5a
            if (r0 == r4) goto L5c
        L18:
            int r1 = r8.getActionMasked()
            r0 = 7
            if (r1 == r0) goto L54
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
            if (r0 == 0) goto L5c
            boolean r5 = r0.onHover(r7, r8)
        L38:
            return r5
        L39:
            boolean r0 = r6.isHovered()
            if (r0 == 0) goto L42
            r6.mIgnoreNextHoverEnterExit = r5
            return r2
        L42:
            com.oculus.ocui.OCEventHandler r0 = r6.mEventHandler
            if (r0 == 0) goto L49
            r0.onButtonEnter()
        L49:
            float r0 = super.getAlpha()
            r6.defaultAlpha = r0
            r0 = 1065353216(0x3f800000, float:1.0)
            super.setAlpha(r0)
        L54:
            super.setHovered(r5)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.MARQUEE
            goto L2d
        L5a:
            r6.mIgnoreNextHoverEnterExit = r2
        L5c:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCButton.m288lambda$new$1$comoculusocuiOCButton(android.view.View, android.view.MotionEvent):boolean");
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
        GlowEffect glowEffect = this.mGlowEffect;
        if (glowEffect != null) {
            glowEffect.draw(canvas);
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawableTintBlendMode(@Nullable BlendMode blendMode) {
        super.setCompoundDrawableTintBlendMode(blendMode);
        applyDrawableTint();
    }

    @Override // android.widget.TextView
    public void setCompoundDrawableTintList(@Nullable ColorStateList colorStateList) {
        super.setCompoundDrawableTintList(colorStateList);
        applyDrawableTint();
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    public OCButton(Context context) {
        this(context, null);
    }

    public OCButton(Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.ocButtonStyle);
    }

    public OCButton(Context context, @Nullable AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }
}
