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
import com.oculus.ocui.OCProgressBar;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.virtualobjects.PortalDoorViewModel;
import com.oculus.panelapp.virtualobjects.R;

/* loaded from: classes2.dex */
public abstract class VirtualObjectsViewBinding extends ViewDataBinding {

    @NonNull
    public final OCButton actionButton;

    @Bindable
    protected PortalDoorViewModel mViewModel;

    @NonNull
    public final OCProgressBar progressBar;

    @NonNull
    public final OCTextView statusMessage;

    public abstract void setViewModel(@Nullable PortalDoorViewModel portalDoorViewModel);

    protected VirtualObjectsViewBinding(Object obj, View view, int i, OCButton oCButton, OCProgressBar oCProgressBar, OCTextView oCTextView) {
        super(obj, view, i);
        this.actionButton = oCButton;
        this.progressBar = oCProgressBar;
        this.statusMessage = oCTextView;
    }

    @Nullable
    public PortalDoorViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static VirtualObjectsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static VirtualObjectsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (VirtualObjectsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.virtual_objects_view, viewGroup, z, obj);
    }

    @NonNull
    public static VirtualObjectsViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static VirtualObjectsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (VirtualObjectsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.virtual_objects_view, null, false, obj);
    }

    public static VirtualObjectsViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static VirtualObjectsViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (VirtualObjectsViewBinding) bind(obj, view, R.layout.virtual_objects_view);
    }
}
