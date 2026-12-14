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
import com.oculus.systemdialog.DialogProgressIndicator;
import com.oculus.tablet.databinding.OsigSeekbarBinding;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class Seekbar extends FrameLayout {
    public OsigSeekbarBinding mBinding;

    @BindingAdapter({"progressDrawable"})
    public static void setProgressDrawable(Seekbar seekbar, @Nullable Drawable drawable) {
        seekbar.mBinding.setProgressDrawable(drawable);
    }

    public ImageView getIconImage() {
        return this.mBinding.iconImage;
    }

    public SeekBar getSeekbar() {
        return this.mBinding.seekbar;
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        this.mBinding.seekbar.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    public void setIconImageVisibility(int i) {
        this.mBinding.iconImage.setVisibility(i);
    }

    public void setMax(int i) {
        this.mBinding.seekbar.setMax(i);
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mBinding.seekbar.setOnHoverListener(onHoverListener);
    }

    public void setOnSeekBarChangeListener(@Nullable SeekBar.OnSeekBarChangeListener onSeekBarChangeListener) {
        this.mBinding.seekbar.setOnSeekBarChangeListener(onSeekBarChangeListener);
    }

    public void setSeekbarVisibility(int i) {
        this.mBinding.seekbar.setVisibility(i);
    }

    public Seekbar(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        OsigSeekbarBinding inflate = OsigSeekbarBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding = inflate;
        inflate.wrapper.setLayoutParams(C1Gf.A0B());
    }

    @BindingAdapter({"icon"})
    public static void setIcon(Seekbar seekbar, @Nullable Drawable drawable) {
        seekbar.setIcon(drawable);
    }

    @BindingAdapter({DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY})
    public static void setProgress(Seekbar seekbar, int i) {
        seekbar.setProgress(i);
    }

    public void setIcon(@Nullable Drawable drawable) {
        this.mBinding.setIcon(drawable);
    }

    public void setProgress(int i) {
        this.mBinding.setProgress(i);
    }
}
