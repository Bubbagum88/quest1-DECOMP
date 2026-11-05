package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;

/* loaded from: classes.dex */
public abstract class AnytimeBarDividerBinding extends ViewDataBinding {

    @NonNull
    public final ImageView divider;

    @Bindable
    protected BarLayoutUtil mBarLayoutUtil;

    public abstract void setBarLayoutUtil(@Nullable BarLayoutUtil barLayoutUtil);

    protected AnytimeBarDividerBinding(Object obj, View view, int i, ImageView imageView) {
        super(obj, view, i);
        this.divider = imageView;
    }

    @Nullable
    public BarLayoutUtil getBarLayoutUtil() {
        return this.mBarLayoutUtil;
    }

    @NonNull
    public static AnytimeBarDividerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarDividerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarDividerBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_divider, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarDividerBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarDividerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarDividerBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_divider, null, false, obj);
    }

    public static AnytimeBarDividerBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarDividerBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarDividerBinding) bind(obj, view, R.layout.anytime_bar_divider);
    }
}
