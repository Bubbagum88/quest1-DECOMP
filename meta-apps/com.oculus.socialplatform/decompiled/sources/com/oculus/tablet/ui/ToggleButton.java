package com.oculus.tablet.ui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.widget.TextView;
import androidx.annotation.ColorRes;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ToggleButton extends OCButton {

    @DrawableRes
    public final int mBackground;

    @Nullable
    public Drawable mIconDrawable;

    @Nullable
    public ColorStateList mIconTint;

    public void setIcon(@Nullable Drawable drawable) {
        ColorStateList colorStateList;
        this.mIconDrawable = drawable;
        if (drawable != null && (colorStateList = this.mIconTint) != null) {
            drawable.setTintList(colorStateList);
        }
        setCompoundDrawablesRelativeWithIntrinsicBounds((Drawable) null, this.mIconDrawable, (Drawable) null, (Drawable) null);
    }

    public ToggleButton(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocButtonShelfStyle);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.tablet.R.styleable.ToggleButton);
        try {
            this.mIconDrawable = obtainStyledAttributes.getDrawable(1);
            this.mIconTint = obtainStyledAttributes.getColorStateList(2);
            int resourceId = obtainStyledAttributes.getResourceId(0, R.drawable.toggle_button_primary_background);
            this.mBackground = resourceId;
            Context context2 = getContext();
            Resources resources = context2.getResources();
            getContext();
            setBackground(C1Gd.A0E(context2, resources, resourceId));
            obtainStyledAttributes.recycle();
            setIcon(this.mIconDrawable);
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    public void setIconTint(@ColorRes int i) {
        TypedValue A0G = C1Ge.A0G();
        C1Gd.A12(getContext(), A0G, i);
        this.mIconTint = ColorStateList.valueOf(A0G.data);
        setIcon(this.mIconDrawable);
    }

    @Override // android.widget.TextView
    public void setText(CharSequence charSequence, TextView.BufferType bufferType) {
        super.setText(charSequence, bufferType);
        Context context = getContext();
        int dimensionPixelOffset = context.getResources().getDimensionPixelOffset(R.dimen.abc_action_bar_elevation_material);
        boolean isEmpty = TextUtils.isEmpty(charSequence);
        getContext();
        Resources resources = context.getResources();
        int i = R.dimen.banner_margin;
        if (isEmpty) {
            i = R.dimen.abc_button_padding_horizontal_material;
        }
        int dimensionPixelOffset2 = resources.getDimensionPixelOffset(i);
        setPadding(dimensionPixelOffset, dimensionPixelOffset2, dimensionPixelOffset, dimensionPixelOffset2);
    }
}
