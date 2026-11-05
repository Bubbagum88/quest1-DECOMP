package com.oculus.tablet.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.SeekBar;
import androidx.annotation.Nullable;
import androidx.databinding.BindingAdapter;
import com.oculus.ocui.OCConstants;
import com.oculus.tablet.databinding.OsigSeekbarBinding;

/* loaded from: classes.dex */
public class Seekbar extends FrameLayout {
    private OsigSeekbarBinding mBinding;

    public Seekbar(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBinding = OsigSeekbarBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding.wrapper.setLayoutParams(new FrameLayout.LayoutParams(-1, -1));
    }

    public void setIconImageVisibility(int i) {
        this.mBinding.iconImage.setVisibility(i);
    }

    public void setSeekbarVisibility(int i) {
        this.mBinding.seekbar.setVisibility(i);
    }

    public void setOnSeekBarChangeListener(@Nullable SeekBar.OnSeekBarChangeListener onSeekBarChangeListener) {
        this.mBinding.seekbar.setOnSeekBarChangeListener(onSeekBarChangeListener);
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mBinding.seekbar.setOnHoverListener(onHoverListener);
    }

    public void setMax(int i) {
        this.mBinding.seekbar.setMax(i);
    }

    public void setProgress(int i) {
        this.mBinding.setProgress(i);
    }

    public void setIcon(@Nullable Drawable drawable) {
        this.mBinding.setIcon(drawable);
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        this.mBinding.seekbar.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    @BindingAdapter
    public static void setIcon(Seekbar seekbar, @Nullable Drawable drawable) {
        seekbar.setIcon(drawable);
    }

    @BindingAdapter
    public static void setProgressDrawable(Seekbar seekbar, @Nullable Drawable drawable) {
        seekbar.mBinding.setProgressDrawable(drawable);
    }

    @BindingAdapter
    public static void setProgress(Seekbar seekbar, int i) {
        seekbar.setProgress(i);
    }

    public SeekBar getSeekbar() {
        return this.mBinding.seekbar;
    }

    public ImageView getIconImage() {
        return this.mBinding.iconImage;
    }
}
