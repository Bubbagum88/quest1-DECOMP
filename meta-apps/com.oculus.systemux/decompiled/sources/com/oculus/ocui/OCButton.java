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
import com.oculus.common.ocui.R;
import com.oculus.ocui.touch.IOCHitSlop;
import com.oculus.ocui.touch.OCViewHitSlopDelegate;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCButton extends OCTextView implements IOCHitSlop {
    private float defaultAlpha;

    @Nullable
    private Drawable mDrawableCenter;
    private boolean mDrawableCenterBoundsSet;
    private int mDrawableCenterPaddingPx;

    @Nullable
    private OCEventHandler mEventHandler;

    @Nullable
    private GlowEffect mGlowEffect;
    private boolean mIgnoreNextHoverEnterExit;
    private boolean mLoading;
    private Mode mMode;
    private final OCViewHitSlopDelegate mOCViewHitSlopDelegate;

    @Nullable
    private View.OnClickListener mOnClickListener;

    @Nullable
    private View.OnHoverListener mOnHoverListener;

    @Nullable
    private AnimatedVectorDrawable mSpinner;
    private boolean mSpinnerBoundsSet;

    @Nullable
    private Rect mTempRect;

    public enum Mode {
        PRIMARY,
        SECONDARY,
        SECONDARY_ON_MEDIA,
        BORDERLESS,
        BORDERLESS_ON_MEDIA,
        DANGER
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

    public OCButton(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mSpinnerBoundsSet = false;
        this.mDrawableCenterBoundsSet = false;
        this.mMode = Mode.SECONDARY;
        this.mIgnoreNextHoverEnterExit = false;
        this.defaultAlpha = 0.2f;
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCButton$lDO-ezPsweQaS6mvfH87JAMcEo8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$new$0$OCButton(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCButton$RR3LKI7iz1GRoweKgorrtaSKcYc
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$new$1$OCButton(view, motionEvent);
            }
        });
        this.mOCViewHitSlopDelegate = new OCViewHitSlopDelegate(this, attributeSet, i, i2);
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCButton, i, i2);
        Drawable drawable = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCButton_drawableCenter);
        int dimensionPixelSize = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCButton_drawableCenterPadding, 0);
        Drawable background = getBackground();
        ColorStateList compoundDrawableTintList = getCompoundDrawableTintList();
        PorterDuff.Mode compoundDrawableTintMode = getCompoundDrawableTintMode();
        ColorStateList colorStateList = typedArrayObtainStyledAttributes.getColorStateList(R.styleable.OCButton_android_textColor);
        int integer = typedArrayObtainStyledAttributes.getInteger(R.styleable.OCButton_mode, -1);
        setMode(integer != -1 ? Mode.values()[integer] : this.mMode);
        typedArrayObtainStyledAttributes.recycle();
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

    public /* synthetic */ void lambda$new$0$OCButton(View view) {
        onClickHaptics();
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0017, code lost:
    
        if (r0 != 10) goto L13;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$new$1$OCButton(android.view.View r7, android.view.MotionEvent r8) {
        /*
            r6 = this;
            boolean r0 = r6.isClickable()
            r1 = 1
            if (r0 != 0) goto L8
            return r1
        L8:
            boolean r0 = r6.mIgnoreNextHoverEnterExit
            r2 = 10
            r3 = 9
            r4 = 0
            if (r0 == 0) goto L1d
            int r0 = r8.getActionMasked()
            if (r0 == r3) goto L1a
            if (r0 == r2) goto L1c
            goto L1d
        L1a:
            r6.mIgnoreNextHoverEnterExit = r4
        L1c:
            return r4
        L1d:
            int r0 = r8.getActionMasked()
            r5 = 7
            if (r0 == r5) goto L52
            if (r0 == r3) goto L37
            if (r0 == r2) goto L29
            goto L5a
        L29:
            float r0 = r6.defaultAlpha
            super.setAlpha(r0)
            super.setHovered(r4)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.END
            super.setEllipsize(r0)
            goto L5a
        L37:
            boolean r0 = r6.isHovered()
            if (r0 == 0) goto L40
            r6.mIgnoreNextHoverEnterExit = r1
            return r4
        L40:
            com.oculus.ocui.OCEventHandler r0 = r6.mEventHandler
            if (r0 == 0) goto L47
            r0.onButtonEnter()
        L47:
            float r0 = super.getAlpha()
            r6.defaultAlpha = r0
            r0 = 1065353216(0x3f800000, float:1.0)
            super.setAlpha(r0)
        L52:
            super.setHovered(r1)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.MARQUEE
            super.setEllipsize(r0)
        L5a:
            android.view.View$OnHoverListener r0 = r6.mOnHoverListener
            if (r0 == 0) goto L63
            boolean r7 = r0.onHover(r7, r8)
            return r7
        L63:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCButton.lambda$new$1$OCButton(android.view.View, android.view.MotionEvent):boolean");
    }

    /* renamed from: com.oculus.ocui.OCButton$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCButton$Mode = new int[Mode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$ocui$OCButton$Mode[Mode.PRIMARY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCButton$Mode[Mode.BORDERLESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCButton$Mode[Mode.BORDERLESS_ON_MEDIA.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCButton$Mode[Mode.DANGER.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCButton$Mode[Mode.SECONDARY_ON_MEDIA.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCButton$Mode[Mode.SECONDARY.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    public void enableGlowEffectForTesting(boolean z) {
        int i;
        int i2 = AnonymousClass1.$SwitchMap$com$oculus$ocui$OCButton$Mode[this.mMode.ordinal()];
        if (i2 == 1) {
            i = R.attr.ocPrimaryButtonBackground;
        } else if (i2 == 2) {
            i = R.attr.ocHoverOverlay;
        } else if (i2 == 3) {
            i = R.attr.ocHoverOverlayOnMedia;
        } else if (i2 == 4) {
            i = R.attr.ocNegativeBackground;
        } else if (i2 == 5) {
            i = R.attr.ocSecondaryButtonBackgroundOnMedia;
        } else {
            i = R.attr.ocSecondaryButtonBackground;
        }
        Resources.Theme theme = getContext().getTheme();
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(i, typedValue, true);
        if (z) {
            setOutlineAmbientShadowColor(typedValue.data);
        } else {
            this.mGlowEffect = new GlowEffect(this, typedValue.data);
        }
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    @Nullable
    public OCEventHandler getEventHandler() {
        return this.mEventHandler;
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Nullable
    public View.OnClickListener getOnClickListener() {
        return this.mOnClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    @Nullable
    public View.OnHoverListener getOnHoverListener() {
        return this.mOnHoverListener;
    }

    @Override // android.view.View
    public boolean isFocused() {
        return super.isHovered() || super.isFocused();
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    public void setGlow(float f) {
        GlowEffect glowEffect = this.mGlowEffect;
        if (glowEffect == null || !glowEffect.setGlowFactor(f)) {
            return;
        }
        invalidate();
    }

    @Override // android.widget.TextView, android.view.View
    public void onDraw(Canvas canvas) {
        AnimatedVectorDrawable animatedVectorDrawable;
        super.onDraw(canvas);
        if (this.mLoading && (animatedVectorDrawable = this.mSpinner) != null) {
            if (!this.mSpinnerBoundsSet) {
                setDrawableBounds(animatedVectorDrawable, canvas);
                this.mSpinnerBoundsSet = true;
            }
            this.mSpinner.draw(canvas);
        } else {
            Drawable drawable = this.mDrawableCenter;
            if (drawable != null) {
                if (!this.mDrawableCenterBoundsSet) {
                    setDrawableBounds(drawable, canvas);
                    this.mDrawableCenterBoundsSet = true;
                }
                this.mDrawableCenter.draw(canvas);
            }
        }
        GlowEffect glowEffect = this.mGlowEffect;
        if (glowEffect != null) {
            glowEffect.draw(canvas);
        }
    }

    public void setMode(Mode mode) {
        int i;
        int i2;
        int i3;
        this.mMode = mode;
        int i4 = AnonymousClass1.$SwitchMap$com$oculus$ocui$OCButton$Mode[mode.ordinal()];
        if (i4 == 1) {
            i = R.drawable.ocbutton_primary;
            i2 = R.attr.ocControlIcon;
            i3 = R.attr.ocPrimaryButtonText;
        } else if (i4 == 2) {
            i = R.drawable.ocbutton_borderless;
            i2 = R.attr.ocPrimaryIcon;
            i3 = R.attr.ocSecondaryButtonText;
        } else if (i4 == 3) {
            i = R.drawable.ocbutton_borderless_on_media;
            i2 = R.attr.ocControlIcon;
            i3 = R.attr.ocPrimaryButtonText;
        } else if (i4 == 4) {
            i = R.drawable.ocbutton_danger;
            i2 = R.attr.ocControlIcon;
            i3 = R.attr.ocPrimaryButtonText;
        } else if (i4 == 5) {
            i = R.drawable.ocbutton_secondary_on_media;
            i2 = R.attr.ocControlIcon;
            i3 = R.attr.ocPrimaryButtonText;
        } else {
            i = R.drawable.ocbutton_secondary;
            i2 = R.attr.ocPrimaryIcon;
            i3 = R.attr.ocSecondaryButtonText;
        }
        Resources.Theme theme = getContext().getTheme();
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(i3, typedValue, true);
        setTextColor(typedValue.data);
        theme.resolveAttribute(i2, typedValue, true);
        setCompoundDrawableTintList(ColorStateList.valueOf(typedValue.data));
        setCompoundDrawableTintMode(PorterDuff.Mode.SRC_IN);
        setBackgroundResource(i);
        setupInteractionAnimations(mode);
    }

    private void setupInteractionAnimations(Mode mode) {
        if (OCTheme.isQdsInteractionsEnabled(getContext()) && AnonymousClass1.$SwitchMap$com$oculus$ocui$OCButton$Mode[mode.ordinal()] == 1) {
            setStateListAnimator(AnimatorInflater.loadStateListAnimator(getContext(), R.animator.ocbutton_primary_statelist_animator));
        }
    }

    public Mode getMode() {
        return this.mMode;
    }

    public void setLoading(boolean z) {
        this.mLoading = z;
        setEnabled(!z);
        if (this.mSpinner == null) {
            initializeSpinner();
        }
        AnimatedVectorDrawable animatedVectorDrawable = this.mSpinner;
        if (animatedVectorDrawable != null) {
            if (!this.mLoading) {
                animatedVectorDrawable.stop();
                this.mSpinnerBoundsSet = false;
            } else {
                animatedVectorDrawable.start();
            }
        }
        invalidate();
    }

    private void initializeSpinner() {
        this.mSpinner = (AnimatedVectorDrawable) getContext().getDrawable(R.drawable.ocspinner_indeterminate_circle_large);
        AnimatedVectorDrawable animatedVectorDrawable = this.mSpinner;
        if (animatedVectorDrawable != null) {
            animatedVectorDrawable.setCallback(this);
        }
        applyDrawableTint();
    }

    @Override // android.widget.TextView
    public void setCompoundDrawableTintList(@Nullable ColorStateList colorStateList) {
        super.setCompoundDrawableTintList(colorStateList);
        applyDrawableTint();
    }

    @Override // android.widget.TextView
    public void setCompoundDrawableTintBlendMode(@Nullable BlendMode blendMode) {
        super.setCompoundDrawableTintBlendMode(blendMode);
        applyDrawableTint();
    }

    @Override // android.widget.TextView, android.view.View
    public void jumpDrawablesToCurrentState() {
        super.jumpDrawablesToCurrentState();
        Drawable drawable = this.mDrawableCenter;
        if (drawable != null) {
            drawable.jumpToCurrentState();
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

    @Override // android.widget.TextView, android.view.View
    protected void drawableStateChanged() {
        super.drawableStateChanged();
        Drawable drawable = this.mDrawableCenter;
        if (drawable != null && drawable.isStateful() && this.mDrawableCenter.setState(getDrawableState())) {
            invalidateDrawable(this.mDrawableCenter);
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

    private void setDrawableBounds(Drawable drawable, Canvas canvas) {
        if (this.mTempRect == null) {
            this.mTempRect = new Rect();
        }
        canvas.getClipBounds(this.mTempRect);
        int iMax = Math.max(0, Math.min(getHeight() - (this.mDrawableCenterPaddingPx * 2), getWidth() - (this.mDrawableCenterPaddingPx * 2)) >> 1);
        int iCenterX = this.mTempRect.centerX();
        int iCenterY = this.mTempRect.centerY();
        drawable.setBounds(iCenterX - iMax, iCenterY - iMax, iCenterX + iMax, iCenterY + iMax);
    }

    protected void onClickHaptics() {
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

    @Override // com.oculus.ocui.touch.IOCHitSlop
    public void setHitSlop(@Px int i, @Px int i2, @Px int i3, @Px int i4) {
        this.mOCViewHitSlopDelegate.setHitSlop(i, i2, i3, i4);
    }
}
