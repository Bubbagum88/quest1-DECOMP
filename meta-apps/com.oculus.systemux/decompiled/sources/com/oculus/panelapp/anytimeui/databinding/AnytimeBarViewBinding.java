package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.ViewStubProxy;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.BarView;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;
import com.oculus.panelapp.anytimeui.bar.warning.WarningViewModel;

/* loaded from: classes.dex */
public abstract class AnytimeBarViewBinding extends ViewDataBinding {

    @NonNull
    public final View background;

    @NonNull
    public final BarView barView;

    @NonNull
    public final DynamicAppsView dynamicAppsView;

    @Bindable
    protected ActiveCallBarViewModel mActiveCallBarViewModel;

    @Bindable
    protected BarLayoutUtil mBarLayoutUtil;

    @Bindable
    protected DynamicAppsViewModel mDynamicAppsViewModel;

    @Bindable
    protected WarningViewModel mWarningViewModel;

    @NonNull
    public final ViewStubProxy systemStatusViewStub;

    public abstract void setActiveCallBarViewModel(@Nullable ActiveCallBarViewModel activeCallBarViewModel);

    public abstract void setBarLayoutUtil(@Nullable BarLayoutUtil barLayoutUtil);

    public abstract void setDynamicAppsViewModel(@Nullable DynamicAppsViewModel dynamicAppsViewModel);

    public abstract void setWarningViewModel(@Nullable WarningViewModel warningViewModel);

    protected AnytimeBarViewBinding(Object obj, View view, int i, View view2, BarView barView, DynamicAppsView dynamicAppsView, ViewStubProxy viewStubProxy) {
        super(obj, view, i);
        this.background = view2;
        this.barView = barView;
        this.dynamicAppsView = dynamicAppsView;
        this.systemStatusViewStub = viewStubProxy;
    }

    @Nullable
    public ActiveCallBarViewModel getActiveCallBarViewModel() {
        return this.mActiveCallBarViewModel;
    }

    @Nullable
    public DynamicAppsViewModel getDynamicAppsViewModel() {
        return this.mDynamicAppsViewModel;
    }

    @Nullable
    public WarningViewModel getWarningViewModel() {
        return this.mWarningViewModel;
    }

    @Nullable
    public BarLayoutUtil getBarLayoutUtil() {
        return this.mBarLayoutUtil;
    }

    @NonNull
    public static AnytimeBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_view, null, false, obj);
    }

    public static AnytimeBarViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarViewBinding) bind(obj, view, R.layout.anytime_bar_view);
    }
}
