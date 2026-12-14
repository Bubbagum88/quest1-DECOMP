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
import kotlin.C1Gc;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class ButtonBorderless extends FrameLayout {
    public OsigButtonBorderlessBinding mBinding;

    @BindingAdapter({"enabled"})
    public static void setEnabled(ButtonBorderless buttonBorderless, Boolean bool) {
        buttonBorderless.mBinding.setEnabled(bool);
    }

    public OCButton getInnerButton() {
        return this.mBinding.button;
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mBinding.button.mEventHandler = oCEventHandler;
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mBinding.button.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setSelected(boolean z) {
        this.mBinding.container.setSelected(z);
    }

    public ButtonBorderless(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBinding = OsigButtonBorderlessBinding.inflate(LayoutInflater.from(context), this, true);
        FrameLayout.LayoutParams A0B = C1Gf.A0B();
        A0B.setMargins(0, Math.round(TypedValue.applyDimension(1, 10.0f, C1Gc.A0M(context))), 0, 0);
        this.mBinding.container.setLayoutParams(A0B);
    }

    @BindingAdapter({"activeIndicator"})
    public static void setActiveIndicator(ButtonBorderless buttonBorderless, @Nullable Drawable drawable) {
        buttonBorderless.setActiveIndicator(drawable);
    }

    @BindingAdapter({"icon"})
    public static void setIcon(ButtonBorderless buttonBorderless, @Nullable Drawable drawable) {
        buttonBorderless.setIcon(drawable);
    }

    @BindingAdapter({"text"})
    public static void setText(ButtonBorderless buttonBorderless, @Nullable String str) {
        buttonBorderless.setText(str);
    }

    public void setActiveIndicator(@Nullable Drawable drawable) {
        this.mBinding.setActiveIndicator(drawable);
    }

    public void setIcon(@Nullable Drawable drawable) {
        this.mBinding.setIcon(drawable);
    }

    public void setText(@Nullable String str) {
        this.mBinding.setText(str);
    }
}
