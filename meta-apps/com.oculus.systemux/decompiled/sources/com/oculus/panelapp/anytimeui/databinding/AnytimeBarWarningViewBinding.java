package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.warning.WarningView;
import com.oculus.panelapp.anytimeui.bar.warning.WarningViewModel;

/* loaded from: classes.dex */
public abstract class AnytimeBarWarningViewBinding extends ViewDataBinding {

    @Bindable
    protected WarningViewModel mViewModel;

    @NonNull
    public final OCButton warningButton;

    @NonNull
    public final WarningView warningView;

    public abstract void setViewModel(@Nullable WarningViewModel warningViewModel);

    protected AnytimeBarWarningViewBinding(Object obj, View view, int i, OCButton oCButton, WarningView warningView) {
        super(obj, view, i);
        this.warningButton = oCButton;
        this.warningView = warningView;
    }

    @Nullable
    public WarningViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static AnytimeBarWarningViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarWarningViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarWarningViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_warning_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarWarningViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarWarningViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarWarningViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_warning_view, null, false, obj);
    }

    public static AnytimeBarWarningViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarWarningViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarWarningViewBinding) bind(obj, view, R.layout.anytime_bar_warning_view);
    }
}
