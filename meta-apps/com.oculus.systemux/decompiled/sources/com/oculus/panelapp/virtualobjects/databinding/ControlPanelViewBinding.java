package com.oculus.panelapp.virtualobjects.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.virtualobjects.ControlPanelViewModel;
import com.oculus.panelapp.virtualobjects.R;

/* loaded from: classes2.dex */
public abstract class ControlPanelViewBinding extends ViewDataBinding {

    @Bindable
    protected ControlPanelViewModel mViewModel;

    @NonNull
    public final OCButton showHideMirrorBtn;

    @NonNull
    public final OCButton showHidePortalBtn;

    public abstract void setViewModel(@Nullable ControlPanelViewModel controlPanelViewModel);

    protected ControlPanelViewBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2) {
        super(obj, view, i);
        this.showHideMirrorBtn = oCButton;
        this.showHidePortalBtn = oCButton2;
    }

    @Nullable
    public ControlPanelViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static ControlPanelViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ControlPanelViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ControlPanelViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.control_panel_view, viewGroup, z, obj);
    }

    @NonNull
    public static ControlPanelViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ControlPanelViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ControlPanelViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.control_panel_view, null, false, obj);
    }

    public static ControlPanelViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ControlPanelViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ControlPanelViewBinding) bind(obj, view, R.layout.control_panel_view);
    }
}
