package com.oculus.panelapp.controlbar.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.controlbar.ControlBarViewModel;
import com.oculus.panelapp.controlbar.R;

/* loaded from: classes2.dex */
public abstract class OverflowMenuViewBinding extends ViewDataBinding {

    @Bindable
    protected ControlBarViewModel mViewModel;

    @NonNull
    public final OCRecyclerView overflowIconMenuItems;

    @NonNull
    public final View overflowMenuDivider;

    @NonNull
    public final OCButton overflowMenuStopCastingButton;

    @NonNull
    public final View overflowMenuStopCastingDivider;

    @NonNull
    public final OCRecyclerView overflowTextMenuItems;

    public abstract void setViewModel(@Nullable ControlBarViewModel controlBarViewModel);

    protected OverflowMenuViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView, View view2, OCButton oCButton, View view3, OCRecyclerView oCRecyclerView2) {
        super(obj, view, i);
        this.overflowIconMenuItems = oCRecyclerView;
        this.overflowMenuDivider = view2;
        this.overflowMenuStopCastingButton = oCButton;
        this.overflowMenuStopCastingDivider = view3;
        this.overflowTextMenuItems = oCRecyclerView2;
    }

    @Nullable
    public ControlBarViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static OverflowMenuViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static OverflowMenuViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (OverflowMenuViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.overflow_menu_view, viewGroup, z, obj);
    }

    @NonNull
    public static OverflowMenuViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static OverflowMenuViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (OverflowMenuViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.overflow_menu_view, null, false, obj);
    }

    public static OverflowMenuViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static OverflowMenuViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (OverflowMenuViewBinding) bind(obj, view, R.layout.overflow_menu_view);
    }
}
