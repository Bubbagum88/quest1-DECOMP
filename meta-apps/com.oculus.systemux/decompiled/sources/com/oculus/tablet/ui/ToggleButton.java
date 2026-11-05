package com.oculus.tablet.ui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import android.widget.TextView;
import androidx.annotation.ColorRes;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ToggleButton extends OCButton {

    @DrawableRes
    private final int mBackground;

    @Nullable
    private OCEventHandler mEventHandler;

    @Nullable
    private Drawable mIconDrawable;

    @Nullable
    private ColorStateList mIconTint;

    @Nullable
    private View.OnHoverListener mOnHoverListener;

    public ToggleButton(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocButtonShelfStyle);
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.tablet.ui.-$$Lambda$ToggleButton$zoInCWrv3QotjzCMLINWX-Qo-TE
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$new$0$ToggleButton(view, motionEvent);
            }
        });
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.tablet.R.styleable.ToggleButton);
        try {
            this.mIconDrawable = typedArrayObtainStyledAttributes.getDrawable(com.oculus.tablet.R.styleable.ToggleButton_icon);
            this.mIconTint = typedArrayObtainStyledAttributes.getColorStateList(com.oculus.tablet.R.styleable.ToggleButton_iconTint);
            this.mBackground = typedArrayObtainStyledAttributes.getResourceId(com.oculus.tablet.R.styleable.ToggleButton_background, com.oculus.tablet.R.drawable.toggle_button_primary_background);
            setBackground(getContext().getResources().getDrawable(this.mBackground, getContext().getTheme()));
            typedArrayObtainStyledAttributes.recycle();
            setIcon(this.mIconDrawable);
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    public /* synthetic */ boolean lambda$new$0$ToggleButton(View view, MotionEvent motionEvent) {
        if (!isClickable()) {
            return true;
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 7) {
            super.setFocusable(true);
            super.setFocusableInTouchMode(true);
            super.requestFocus();
        } else if (actionMasked == 9) {
            this.mEventHandler = super.getEventHandler();
            OCEventHandler oCEventHandler = this.mEventHandler;
            if (oCEventHandler != null) {
                oCEventHandler.onButtonEnter();
            }
            super.setFocusable(true);
            super.setFocusableInTouchMode(true);
            super.requestFocus();
        }
        View.OnHoverListener onHoverListener = this.mOnHoverListener;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
    }

    public void setIcon(@Nullable Drawable drawable) {
        ColorStateList colorStateList;
        this.mIconDrawable = drawable;
        Drawable drawable2 = this.mIconDrawable;
        if (drawable2 != null && (colorStateList = this.mIconTint) != null) {
            drawable2.setTintList(colorStateList);
        }
        setCompoundDrawablesRelativeWithIntrinsicBounds((Drawable) null, this.mIconDrawable, (Drawable) null, (Drawable) null);
    }

    public void setIconTint(@ColorRes int i) {
        TypedValue typedValue = new TypedValue();
        getContext().getTheme().resolveAttribute(i, typedValue, true);
        this.mIconTint = ColorStateList.valueOf(typedValue.data);
        setIcon(this.mIconDrawable);
    }

    @Override // android.widget.TextView
    public void setText(CharSequence charSequence, TextView.BufferType bufferType) throws Resources.NotFoundException {
        int dimensionPixelOffset;
        super.setText(charSequence, bufferType);
        int dimensionPixelOffset2 = getContext().getResources().getDimensionPixelOffset(R.dimen.shelf_button_icon_text_padding);
        if (TextUtils.isEmpty(charSequence)) {
            dimensionPixelOffset = getContext().getResources().getDimensionPixelOffset(R.dimen.shelf_button_icon_only_padding);
        } else {
            dimensionPixelOffset = getContext().getResources().getDimensionPixelOffset(R.dimen.shelf_button_padding);
        }
        setPadding(dimensionPixelOffset2, dimensionPixelOffset, dimensionPixelOffset2, dimensionPixelOffset);
    }

    @Override // com.oculus.ocui.OCButton, android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    @Override // com.oculus.ocui.OCButton
    @Nullable
    public View.OnHoverListener getOnHoverListener() {
        return this.mOnHoverListener;
    }
}
