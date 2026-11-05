package com.oculus.tablet.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import androidx.databinding.BindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;
import com.oculus.tablet.databinding.OsigButtonBorderlessBinding;

/* loaded from: classes.dex */
public class ButtonBorderless extends FrameLayout {
    private OsigButtonBorderlessBinding mBinding;

    public ButtonBorderless(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBinding = OsigButtonBorderlessBinding.inflate(LayoutInflater.from(context), this, true);
        FrameLayout.LayoutParams layoutParams = new FrameLayout.LayoutParams(-1, -1);
        layoutParams.setMargins(0, Math.round(TypedValue.applyDimension(1, 10.0f, context.getResources().getDisplayMetrics())), 0, 0);
        this.mBinding.container.setLayoutParams(layoutParams);
    }

    public OCButton getInnerButton() {
        return this.mBinding.button;
    }

    @Override // android.view.View
    public void setSelected(boolean z) {
        this.mBinding.container.setSelected(z);
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mBinding.button.setOnClickListener(onClickListener);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mBinding.button.setEventHandler(oCEventHandler);
    }

    public void setIcon(@Nullable Drawable drawable) {
        this.mBinding.setIcon(drawable);
    }

    @BindingAdapter
    public static void setIcon(ButtonBorderless buttonBorderless, @Nullable Drawable drawable) {
        buttonBorderless.setIcon(drawable);
    }

    @BindingAdapter
    public static void setEnabled(ButtonBorderless buttonBorderless, Boolean bool) {
        buttonBorderless.mBinding.setEnabled(bool);
    }

    public void setText(@Nullable String str) {
        this.mBinding.setText(str);
    }

    @BindingAdapter
    public static void setText(ButtonBorderless buttonBorderless, @Nullable String str) {
        buttonBorderless.setText(str);
    }

    public void setActiveIndicator(@Nullable Drawable drawable) {
        this.mBinding.setActiveIndicator(drawable);
    }

    @BindingAdapter
    public static void setActiveIndicator(ButtonBorderless buttonBorderless, @Nullable Drawable drawable) {
        buttonBorderless.setActiveIndicator(drawable);
    }
}
