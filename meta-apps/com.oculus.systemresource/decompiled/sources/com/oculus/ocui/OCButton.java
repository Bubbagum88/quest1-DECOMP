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
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.touch.OCViewHitSlopDelegate;
import com.oculus.systemresource.R;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCButton extends OCTextView {
    private float defaultAlpha;

    @Nullable
    private Drawable mDrawableCenter;
    private boolean mDrawableCenterBoundsSet;
    private int mDrawableCenterPaddingPx;
    private boolean mIgnoreNextHoverEnterExit;
    private Mode mMode;

    @Nullable
    private View.OnClickListener mOnClickListener;

    @Nullable
    private View.OnHoverListener mOnHoverListener;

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
        int i3;
        this.mDrawableCenterBoundsSet = false;
        this.mMode = Mode.SECONDARY;
        this.mIgnoreNextHoverEnterExit = false;
        this.defaultAlpha = 0.2f;
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCButton$lDO-ezPsweQaS6mvfH87JAMcEo8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCButton.this.lambda$new$0$OCButton(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCButton$RR3LKI7iz1GRoweKgorrtaSKcYc
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCButton.this.lambda$new$1$OCButton(view, motionEvent);
            }
        });
        new OCViewHitSlopDelegate(this, attributeSet, i, i2);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCButton, i, i2);
        Drawable drawable = obtainStyledAttributes.getDrawable(com.oculus.common.ocui.R.styleable.OCButton_drawableCenter);
        int dimensionPixelSize = obtainStyledAttributes.getDimensionPixelSize(com.oculus.common.ocui.R.styleable.OCButton_drawableCenterPadding, 0);
        Drawable background = getBackground();
        ColorStateList compoundDrawableTintList = getCompoundDrawableTintList();
        PorterDuff.Mode compoundDrawableTintMode = getCompoundDrawableTintMode();
        ColorStateList colorStateList = obtainStyledAttributes.getColorStateList(com.oculus.common.ocui.R.styleable.OCButton_android_textColor);
        int integer = obtainStyledAttributes.getInteger(com.oculus.common.ocui.R.styleable.OCButton_mode, -1);
        Mode mode = integer != -1 ? Mode.values()[integer] : this.mMode;
        this.mMode = mode;
        int i4 = AnonymousClass1.$SwitchMap$com$oculus$ocui$OCButton$Mode[mode.ordinal()];
        int i5 = R.attr.ocPrimaryButtonText;
        int i6 = R.attr.ocControlIcon;
        if (i4 != 1) {
            if (i4 == 2) {
                i3 = R.drawable.ocbutton_borderless;
            } else if (i4 == 3) {
                i3 = R.drawable.ocbutton_borderless_on_media;
            } else if (i4 == 4) {
                i3 = R.drawable.ocbutton_danger;
            } else if (i4 != 5) {
                i3 = R.drawable.ocbutton_secondary;
            } else {
                i3 = R.drawable.ocbutton_secondary_on_media;
            }
            i5 = R.attr.ocSecondaryButtonText;
            i6 = R.attr.ocPrimaryIcon;
        } else {
            i3 = R.drawable.ocbutton_primary;
        }
        Resources.Theme theme = getContext().getTheme();
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(i5, typedValue, true);
        setTextColor(typedValue.data);
        theme.resolveAttribute(i6, typedValue, true);
        setCompoundDrawableTintList(ColorStateList.valueOf(typedValue.data));
        setCompoundDrawableTintMode(PorterDuff.Mode.SRC_IN);
        setBackgroundResource(i3);
        if (OCTheme.isQdsInteractionsEnabled(getContext()) && AnonymousClass1.$SwitchMap$com$oculus$ocui$OCButton$Mode[mode.ordinal()] == 1) {
            setStateListAnimator(AnimatorInflater.loadStateListAnimator(getContext(), R.animator.ocbutton_primary_statelist_animator));
        }
        obtainStyledAttributes.recycle();
        if (background != null) {
            setBackground(background);
        }
        if (drawable != null) {
            this.mDrawableCenter = drawable;
            setText((CharSequence) null);
            this.mDrawableCenterBoundsSet = false;
            applyDrawableTint();
            invalidate();
        }
        this.mDrawableCenterPaddingPx = dimensionPixelSize;
        this.mDrawableCenterBoundsSet = false;
        invalidate();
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
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0017, code lost:
    
        if (r0 != 10) goto L13;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0057  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x005c A[RETURN] */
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
            if (r0 == r5) goto L4b
            if (r0 == r3) goto L37
            if (r0 == r2) goto L29
            goto L53
        L29:
            float r0 = r6.defaultAlpha
            super.setAlpha(r0)
            super.setHovered(r4)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.END
            super.setEllipsize(r0)
            goto L53
        L37:
            boolean r0 = r6.isHovered()
            if (r0 == 0) goto L40
            r6.mIgnoreNextHoverEnterExit = r1
            return r4
        L40:
            float r0 = super.getAlpha()
            r6.defaultAlpha = r0
            r0 = 1065353216(0x3f800000, float:1.0)
            super.setAlpha(r0)
        L4b:
            super.setHovered(r1)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.MARQUEE
            super.setEllipsize(r0)
        L53:
            android.view.View$OnHoverListener r0 = r6.mOnHoverListener
            if (r0 == 0) goto L5c
            boolean r7 = r0.onHover(r7, r8)
            return r7
        L5c:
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

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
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

    @Override // android.widget.TextView, android.view.View
    public void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        Drawable drawable = this.mDrawableCenter;
        if (drawable != null) {
            if (!this.mDrawableCenterBoundsSet) {
                if (this.mTempRect == null) {
                    this.mTempRect = new Rect();
                }
                canvas.getClipBounds(this.mTempRect);
                int max = Math.max(0, Math.min(getHeight() - (this.mDrawableCenterPaddingPx * 2), getWidth() - (this.mDrawableCenterPaddingPx * 2)) >> 1);
                int centerX = this.mTempRect.centerX();
                int centerY = this.mTempRect.centerY();
                drawable.setBounds(centerX - max, centerY - max, centerX + max, centerY + max);
                this.mDrawableCenterBoundsSet = true;
            }
            this.mDrawableCenter.draw(canvas);
        }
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
        if (drawable == null || drawable == this.mDrawableCenter) {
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
}
