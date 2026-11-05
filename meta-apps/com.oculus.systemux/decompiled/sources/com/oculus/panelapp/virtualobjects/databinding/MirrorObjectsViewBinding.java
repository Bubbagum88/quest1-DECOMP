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
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.virtualobjects.MirrorViewModel;
import com.oculus.panelapp.virtualobjects.R;

/* loaded from: classes2.dex */
public abstract class MirrorObjectsViewBinding extends ViewDataBinding {

    @NonNull
    public final OCButton actionButton;

    @Bindable
    protected MirrorViewModel mViewModel;

    @NonNull
    public final OCTextView statusMessage;

    public abstract void setViewModel(@Nullable MirrorViewModel mirrorViewModel);

    protected MirrorObjectsViewBinding(Object obj, View view, int i, OCButton oCButton, OCTextView oCTextView) {
        super(obj, view, i);
        this.actionButton = oCButton;
        this.statusMessage = oCTextView;
    }

    @Nullable
    public MirrorViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static MirrorObjectsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static MirrorObjectsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MirrorObjectsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.mirror_objects_view, viewGroup, z, obj);
    }

    @NonNull
    public static MirrorObjectsViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static MirrorObjectsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MirrorObjectsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.mirror_objects_view, null, false, obj);
    }

    public static MirrorObjectsViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static MirrorObjectsViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MirrorObjectsViewBinding) bind(obj, view, R.layout.mirror_objects_view);
    }
}
