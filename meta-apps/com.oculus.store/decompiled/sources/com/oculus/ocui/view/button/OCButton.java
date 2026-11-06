package com.oculus.ocui.view.button;

import X.AbstractC25331Ii;
import X.AbstractC45802Hw;
import X.AbstractC46452Kz;
import X.AbstractC46762Mk;
import X.AbstractC47072Nv;
import X.C12060fs;
import X.C2FB;
import X.C2T8;
import X.C46042Jb;
import X.EnumC12090fx;
import X.EnumC25321Ih;
import X.ViewOnClickListenerC52312fe;
import android.animation.AnimatorInflater;
import android.animation.StateListAnimator;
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
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.animation.PathInterpolator;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.TextView;
import com.oculus.ocui.view.text.OCTextView;
import com.oculus.store.R;

/* loaded from: classes.dex */
public class OCButton extends OCTextView implements C2T8 {
    public AnimatedVectorDrawable A00;
    public View.OnClickListener A01;
    public View.OnHoverListener A02;
    public EnumC25321Ih A03;
    public EnumC12090fx A04;
    public boolean A05;
    public float A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public Rect A0C;
    public Rect A0D;
    public Drawable A0E;
    public AttributeSet A0F;
    public View.OnHoverListener A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public final int A0L;

    public OCButton(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr._name_removed__res_0x7f0401d2);
    }

    private void A00() {
        ColorStateList compoundDrawableTintList = getCompoundDrawableTintList();
        PorterDuff.Mode compoundDrawableTintMode = getCompoundDrawableTintMode();
        AnimatedVectorDrawable animatedVectorDrawable = this.A00;
        if (animatedVectorDrawable != null) {
            animatedVectorDrawable.mutate();
            this.A00.setTintList(compoundDrawableTintList);
            this.A00.setTintMode(compoundDrawableTintMode);
        }
        Drawable drawable = this.A0E;
        if (drawable != null) {
            drawable.mutate();
            this.A0E.setTintList(compoundDrawableTintList);
            this.A0E.setTintMode(compoundDrawableTintMode);
            if (this.A0E.isStateful()) {
                this.A0E.setState(getDrawableState());
            }
        }
    }

    private void A01() throws Resources.NotFoundException {
        if (TextUtils.isEmpty(getText())) {
            setStateListAnimator(null);
            return;
        }
        if (getStateListAnimator() == null) {
            Context context = getContext();
            PathInterpolator pathInterpolator = AbstractC47072Nv.A01;
            C12060fs.A0P(context, 0);
            StateListAnimator stateListAnimatorLoadStateListAnimator = AnimatorInflater.loadStateListAnimator(context, R.animator._name_removed__res_0x7f020006);
            C12060fs.A0L(stateListAnimatorLoadStateListAnimator);
            setStateListAnimator(stateListAnimatorLoadStateListAnimator);
        }
    }

    private void A02(Canvas canvas, Drawable drawable, int i) {
        Rect rect = this.A0D;
        if (rect == null) {
            rect = new Rect();
            this.A0D = rect;
        }
        canvas.getClipBounds(rect);
        int iMax = Math.max(0, Math.min(i, Math.min(getHeight() - (this.A07 * 2), getWidth() - (this.A07 * 2)))) >> 1;
        int iCenterX = this.A0D.centerX();
        int iCenterY = this.A0D.centerY();
        drawable.setBounds(iCenterX - iMax, iCenterY - iMax, iCenterX + iMax, iCenterY + iMax);
    }

    private boolean A03(Canvas canvas) {
        if (this.A0D == null) {
            this.A0D = new Rect();
        }
        if (this.A0C == null) {
            this.A0C = new Rect();
        }
        canvas.getClipBounds(this.A0D);
        boolean zEquals = this.A0C.equals(this.A0D);
        boolean z = !zEquals;
        if (!zEquals) {
            this.A0C.set(this.A0D);
        }
        return z;
    }

    private void setDrawableBounds(Drawable drawable, Canvas canvas) {
        A02(canvas, drawable, Integer.MAX_VALUE);
    }

    public final /* synthetic */ boolean A04(View view, MotionEvent motionEvent) {
        if (!isClickable()) {
            return true;
        }
        if (!this.A05) {
            int actionMasked = motionEvent.getActionMasked();
            if (actionMasked == 7) {
                super.setHovered(true);
                super.setSelected(true);
            } else if (actionMasked == 9) {
                Context context = getContext();
                EnumC25321Ih enumC25321Ih = this.A03;
                C12060fs.A0P(context, 0);
                C12060fs.A0P(enumC25321Ih, 1);
                AbstractC25331Ii.A00(context, enumC25321Ih.audioName);
                this.A0H = true;
                this.A06 = super.getAlpha();
                super.setAlpha(1.0f);
                super.setHovered(true);
                super.setSelected(true);
            } else if (actionMasked == 10) {
                if (this.A0H) {
                    super.setAlpha(this.A06);
                }
                this.A0H = false;
                super.setHovered(false);
                super.setSelected(false);
            }
        }
        View.OnHoverListener onHoverListener = this.A0G;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        Drawable drawable = this.A0E;
        if (drawable != null && drawable.isStateful() && this.A0E.setState(getDrawableState())) {
            invalidateDrawable(this.A0E);
        }
    }

    @Override // android.widget.TextView, android.view.View
    public CharSequence getAccessibilityClassName() {
        return Button.class.getName();
    }

    public Drawable getDrawableCenter() {
        return this.A0E;
    }

    public EnumC25321Ih getHoverSoundType() {
        return this.A03;
    }

    public boolean getIsSoftDisabled() {
        return this.A05;
    }

    public EnumC12090fx getMode() {
        return this.A04;
    }

    public View.OnClickListener getOnClickListener() {
        return this.A01;
    }

    public View.OnHoverListener getOnHitSlopOnHoverListener() {
        return this.A02;
    }

    public View.OnHoverListener getOnHoverListener() {
        return this.A0G;
    }

    public /* synthetic */ C2FB getParentHitSlopLayout() {
        ViewParent parent = getParent();
        if (parent instanceof C2FB) {
            return (C2FB) parent;
        }
        return null;
    }

    public boolean getTryAutoInsertHitSlop() {
        return this.A0K;
    }

    @Override // android.widget.TextView, android.view.View, android.graphics.drawable.Drawable.Callback
    public final void invalidateDrawable(Drawable drawable) {
        if (drawable == this.A00 || drawable == this.A0E) {
            invalidate();
        } else {
            super.invalidateDrawable(drawable);
        }
    }

    @Override // android.view.View
    public final boolean isFocused() {
        return super.isHovered() || super.isFocused();
    }

    @Override // android.widget.TextView, android.view.View
    public final void jumpDrawablesToCurrentState() {
        super.jumpDrawablesToCurrentState();
        Drawable drawable = this.A0E;
        if (drawable != null) {
            drawable.jumpToCurrentState();
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final void onAttachedToWindow() {
        C2FB c2fb;
        ViewGroup.MarginLayoutParams marginLayoutParams;
        ViewGroup.MarginLayoutParams marginLayoutParams2;
        ViewGroup.MarginLayoutParams marginLayoutParams3;
        ViewGroup.MarginLayoutParams marginLayoutParams4;
        ViewGroup.MarginLayoutParams marginLayoutParams5;
        super.onAttachedToWindow();
        if (!this.A0K || (getParent() instanceof C2FB)) {
            return;
        }
        AttributeSet attributeSet = this.A0F;
        int i = this.A0A;
        int i2 = this.A0B;
        int i3 = this.A09;
        int i4 = this.A08;
        if (getParent() == null || !(getParent() instanceof ViewGroup) || getLayoutParams() == null) {
            throw new IllegalStateException("The view either is not attached to a ViewGroup parent or is a root view");
        }
        if (getParent() instanceof C2FB) {
            ViewParent parent = getParent();
            C12060fs.A0Y(parent, "null cannot be cast to non-null type com.oculus.ocui.view.button.OCHitSlopLayout");
            c2fb = (C2FB) parent;
        } else {
            FrameLayout.LayoutParams layoutParams = new FrameLayout.LayoutParams(getLayoutParams().width, getLayoutParams().height);
            ViewGroup.LayoutParams layoutParams2 = getLayoutParams();
            int i5 = 0;
            layoutParams.setMarginStart(layoutParams2 instanceof ViewGroup.MarginLayoutParams ? ((ViewGroup.MarginLayoutParams) layoutParams2).getMarginStart() : 0);
            ViewGroup.LayoutParams layoutParams3 = getLayoutParams();
            ((ViewGroup.MarginLayoutParams) layoutParams).leftMargin = (!(layoutParams3 instanceof ViewGroup.MarginLayoutParams) || (marginLayoutParams5 = (ViewGroup.MarginLayoutParams) layoutParams3) == null) ? 0 : marginLayoutParams5.leftMargin;
            ViewGroup.LayoutParams layoutParams4 = getLayoutParams();
            ((ViewGroup.MarginLayoutParams) layoutParams).topMargin = (!(layoutParams4 instanceof ViewGroup.MarginLayoutParams) || (marginLayoutParams4 = (ViewGroup.MarginLayoutParams) layoutParams4) == null) ? 0 : marginLayoutParams4.topMargin;
            ViewGroup.LayoutParams layoutParams5 = getLayoutParams();
            layoutParams.setMarginEnd(layoutParams5 instanceof ViewGroup.MarginLayoutParams ? ((ViewGroup.MarginLayoutParams) layoutParams5).getMarginEnd() : 0);
            ViewGroup.LayoutParams layoutParams6 = getLayoutParams();
            ((ViewGroup.MarginLayoutParams) layoutParams).rightMargin = (!(layoutParams6 instanceof ViewGroup.MarginLayoutParams) || (marginLayoutParams3 = (ViewGroup.MarginLayoutParams) layoutParams6) == null) ? 0 : marginLayoutParams3.rightMargin;
            ViewGroup.LayoutParams layoutParams7 = getLayoutParams();
            if ((layoutParams7 instanceof ViewGroup.MarginLayoutParams) && (marginLayoutParams2 = (ViewGroup.MarginLayoutParams) layoutParams7) != null) {
                i5 = marginLayoutParams2.bottomMargin;
            }
            ((ViewGroup.MarginLayoutParams) layoutParams).bottomMargin = i5;
            Context context = getContext();
            C12060fs.A0L(context);
            c2fb = new C2FB(context, attributeSet);
            ViewParent parent2 = getParent();
            C12060fs.A0Y(parent2, "null cannot be cast to non-null type android.view.ViewGroup");
            ViewGroup viewGroup = (ViewGroup) parent2;
            viewGroup.addView(c2fb, viewGroup.indexOfChild(this));
            c2fb.setId(getId());
            c2fb.setLayoutParams(getLayoutParams());
            viewGroup.removeView(this);
            setId(View.generateViewId());
            c2fb.addView(this);
            getLayoutParams().width = ((ViewGroup.LayoutParams) layoutParams).width;
            getLayoutParams().height = ((ViewGroup.LayoutParams) layoutParams).height;
            ViewGroup.LayoutParams layoutParams8 = getLayoutParams();
            if ((layoutParams8 instanceof ViewGroup.MarginLayoutParams) && (marginLayoutParams = (ViewGroup.MarginLayoutParams) layoutParams8) != null) {
                marginLayoutParams.setMarginStart(layoutParams.getMarginStart());
                marginLayoutParams.leftMargin = ((ViewGroup.MarginLayoutParams) layoutParams).leftMargin;
                marginLayoutParams.topMargin = ((ViewGroup.MarginLayoutParams) layoutParams).topMargin;
                marginLayoutParams.setMarginEnd(layoutParams.getMarginEnd());
                marginLayoutParams.rightMargin = ((ViewGroup.MarginLayoutParams) layoutParams).rightMargin;
                marginLayoutParams.bottomMargin = ((ViewGroup.MarginLayoutParams) layoutParams).bottomMargin;
            }
            c2fb.getLayoutParams().width = -2;
            c2fb.getLayoutParams().height = -2;
            c2fb.A02 = i;
            c2fb.A03 = i2;
            c2fb.A01 = i3;
            c2fb.A00 = i4;
            c2fb.setMargins(this);
        }
        c2fb.setMaintainMinimumSize(this.A0I);
    }

    @Override // android.widget.TextView, android.view.View
    public final void onDraw(Canvas canvas) {
        Drawable drawable;
        super.onDraw(canvas);
        if (this.A0J && this.A00 != null) {
            if (A03(canvas)) {
                A02(canvas, this.A00, this.A0L);
            }
            drawable = this.A00;
        } else {
            if (this.A0E == null) {
                return;
            }
            if (A03(canvas)) {
                setDrawableBounds(this.A0E, canvas);
            }
            drawable = this.A0E;
        }
        drawable.draw(canvas);
    }

    @Override // android.widget.TextView
    public void setCompoundDrawableTintBlendMode(BlendMode blendMode) {
        super.setCompoundDrawableTintBlendMode(blendMode);
        A00();
    }

    @Override // android.widget.TextView
    public void setCompoundDrawableTintList(ColorStateList colorStateList) {
        super.setCompoundDrawableTintList(colorStateList);
        A00();
    }

    public void setDrawableCenter(Drawable drawable) {
        this.A0E = drawable;
        if (drawable != null) {
            setText((CharSequence) null);
            A01();
            Rect rect = this.A0C;
            if (rect != null) {
                rect.setEmpty();
            }
        }
        A00();
        invalidate();
    }

    public void setDrawableCenterPadding(int i) {
        this.A07 = i;
        Rect rect = this.A0C;
        if (rect != null) {
            rect.setEmpty();
        }
        invalidate();
    }

    @Override // com.oculus.ocui.view.text.OCTextView, android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(AbstractC46762Mk.A00(getResources(), z));
    }

    public /* synthetic */ void setHitSlopDebug(boolean z) {
        C2FB parentHitSlopLayout = getParentHitSlopLayout();
        if (parentHitSlopLayout != null) {
            parentHitSlopLayout.setDebug(z);
        }
    }

    public /* synthetic */ void setHitSlopMaintainMinimumSize(boolean z) {
        C2FB parentHitSlopLayout = getParentHitSlopLayout();
        if (parentHitSlopLayout != null) {
            parentHitSlopLayout.setMaintainMinimumSize(z);
        }
    }

    public /* synthetic */ void setHitSlopVisibility(int i) {
        C2FB parentHitSlopLayout = getParentHitSlopLayout();
        if (parentHitSlopLayout != null) {
            parentHitSlopLayout.setVisibility(i);
        }
    }

    public void setHoverSoundType(EnumC25321Ih enumC25321Ih) {
        this.A03 = enumC25321Ih;
    }

    public void setIsSoftDisabled(boolean z) {
        setAlpha(AbstractC46762Mk.A00(getResources(), !z));
        this.A05 = z;
    }

    public void setLoading(boolean z) {
        this.A0J = z;
        setEnabled(!z);
        if (this.A00 == null) {
            AnimatedVectorDrawable animatedVectorDrawable = (AnimatedVectorDrawable) getContext().getDrawable(R.drawable.ocspinner_indeterminate_circle_large);
            this.A00 = animatedVectorDrawable;
            if (animatedVectorDrawable != null) {
                animatedVectorDrawable.setCallback(this);
            }
            A00();
        }
        AnimatedVectorDrawable animatedVectorDrawable2 = this.A00;
        if (animatedVectorDrawable2 != null) {
            if (this.A0J) {
                animatedVectorDrawable2.start();
            } else {
                animatedVectorDrawable2.stop();
            }
        }
        Rect rect = this.A0C;
        if (rect != null) {
            rect.setEmpty();
        }
        invalidate();
    }

    public void setMode(EnumC12090fx enumC12090fx) {
        int i;
        int i2;
        int i3;
        this.A04 = enumC12090fx;
        int iOrdinal = enumC12090fx.ordinal();
        if (iOrdinal == 0) {
            i = R.drawable.ocbutton_primary;
            i2 = R.attr.ocIconOnAccent;
            i3 = R.attr.ocTextOnAccent;
        } else if (iOrdinal != 2) {
            if (iOrdinal != 3) {
                if (iOrdinal != 4) {
                    i = R.drawable.ocbutton_danger;
                    if (iOrdinal != 5) {
                        i = R.drawable.ocbutton_secondary;
                    }
                } else {
                    i = R.drawable.ocbutton_borderless_on_media;
                }
                i2 = R.attr.ocIconPrimaryOnMedia;
                i3 = R.attr.ocTextPrimaryOnMedia;
            } else {
                i = R.drawable.ocbutton_borderless;
            }
            i2 = R.attr.ocIconPrimary;
            i3 = R.attr.ocTextPrimary;
        } else {
            i = R.drawable.ocbutton_secondary_on_media;
            i2 = R.attr.ocIconSecondaryOnMedia;
            i3 = R.attr.ocTextSecondaryOnMedia;
        }
        Resources.Theme theme = getContext().getTheme();
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(i3, typedValue, true);
        setTextColor(typedValue.data);
        theme.resolveAttribute(i2, typedValue, true);
        setCompoundDrawableTintList(ColorStateList.valueOf(typedValue.data));
        setCompoundDrawableTintMode(PorterDuff.Mode.SRC_IN);
        setBackgroundResource(i);
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.A01 = onClickListener;
    }

    public void setOnHitSlopOnHoverListener(View.OnHoverListener onHoverListener) {
        this.A02 = onHoverListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(View.OnHoverListener onHoverListener) {
        this.A0G = onHoverListener;
    }

    @Override // android.widget.TextView
    public void setText(CharSequence charSequence, TextView.BufferType bufferType) throws Resources.NotFoundException {
        super.setText(charSequence, bufferType);
        A01();
    }

    public void setTryAutoInsertHitSlop(boolean z) {
        this.A0K = z;
    }

    @Override // android.view.View
    public void setVisibility(int i) {
        C2FB parentHitSlopLayout = getParentHitSlopLayout();
        if (parentHitSlopLayout != null) {
            parentHitSlopLayout.setVisibility(i);
        }
        super.setVisibility(i);
    }

    public OCButton(Context context, AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }

    public OCButton(Context context, AttributeSet attributeSet, int i, int i2) throws Resources.NotFoundException {
        EnumC12090fx enumC12090fx;
        super(context, attributeSet, i, i2);
        this.A0C = null;
        this.A04 = EnumC12090fx.BORDERLESS;
        this.A03 = EnumC25321Ih.A04;
        this.A06 = 0.2f;
        this.A0H = false;
        this.A0I = true;
        this.A0A = 0;
        this.A0B = 0;
        this.A09 = 0;
        this.A08 = 0;
        this.A05 = false;
        this.A02 = null;
        this.A0K = false;
        int iRound = Math.round(TypedValue.applyDimension(1, 16.0f, getResources().getDisplayMetrics()));
        C12060fs.A0P(context, 0);
        this.A0L = AbstractC45802Hw.A01(context, C46042Jb.A00, R.attr._name_removed__res_0x7f0402f7, iRound);
        this.A0F = attributeSet;
        super.setOnClickListener(new ViewOnClickListenerC52312fe(this, 2));
        View.OnHoverListener onHoverListener = new View.OnHoverListener() { // from class: X.2NZ
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.A00.A04(view, motionEvent);
            }
        };
        this.A02 = onHoverListener;
        super.setOnHoverListener(onHoverListener);
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, AbstractC46452Kz.A02, i, i2);
        Drawable drawable = typedArrayObtainStyledAttributes.getDrawable(1);
        int dimensionPixelSize = typedArrayObtainStyledAttributes.getDimensionPixelSize(2, 0);
        Drawable background = getBackground();
        ColorStateList compoundDrawableTintList = getCompoundDrawableTintList();
        PorterDuff.Mode compoundDrawableTintMode = getCompoundDrawableTintMode();
        ColorStateList colorStateList = typedArrayObtainStyledAttributes.getColorStateList(0);
        int integer = typedArrayObtainStyledAttributes.getInteger(8, -1);
        if (integer != -1) {
            enumC12090fx = EnumC12090fx.values()[integer];
        } else {
            enumC12090fx = this.A04;
        }
        setMode(enumC12090fx);
        this.A0K = typedArrayObtainStyledAttributes.getBoolean(9, this.A0K);
        this.A0I = typedArrayObtainStyledAttributes.getBoolean(3, this.A0I);
        this.A0A = typedArrayObtainStyledAttributes.getDimensionPixelSize(6, this.A0A);
        this.A0B = typedArrayObtainStyledAttributes.getDimensionPixelSize(7, this.A0B);
        this.A09 = typedArrayObtainStyledAttributes.getDimensionPixelSize(5, this.A09);
        this.A08 = typedArrayObtainStyledAttributes.getDimensionPixelSize(4, this.A08);
        typedArrayObtainStyledAttributes.recycle();
        setDefaultFocusHighlightEnabled(false);
        A01();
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

    public OCButton(Context context) {
        this(context, null);
    }
}
