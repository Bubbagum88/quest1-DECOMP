package com.oculus.tablet.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import androidx.databinding.BindingAdapter;
import com.oculus.tablet.databinding.CommonTabletRectangularButtonBinding;

/* loaded from: classes2.dex */
public class RectangularButton extends FrameLayout {
    public CommonTabletRectangularButtonBinding mBinding;

    @BindingAdapter({"icon"})
    public static void setIcon(RectangularButton rectangularButton, @Nullable Drawable drawable) {
        rectangularButton.mBinding.setIcon(drawable);
    }

    @BindingAdapter({"text"})
    public static void setText(RectangularButton rectangularButton, @Nullable String str) {
        rectangularButton.mBinding.setText(str);
    }

    public void clearOnClickListener() {
        this.mBinding.button.clearOnClickListener();
    }

    @Override // android.view.View
    public void setBackground(Drawable drawable) {
        this.mBinding.button.setBackground(drawable);
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        this.mBinding.button.setEnabled(z);
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mBinding.button.setOnClickListener(onClickListener);
    }

    @Override // android.view.View
    public void setVisibility(int i) {
        this.mBinding.button.setVisibility(i);
    }

    public RectangularButton(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBinding = CommonTabletRectangularButtonBinding.inflate(LayoutInflater.from(context), this, true);
    }
}
