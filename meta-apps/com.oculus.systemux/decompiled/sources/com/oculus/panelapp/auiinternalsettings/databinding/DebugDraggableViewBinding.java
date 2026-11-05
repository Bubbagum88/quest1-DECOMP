package com.oculus.panelapp.auiinternalsettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.auiinternalsettings.R;

/* loaded from: classes.dex */
public abstract class DebugDraggableViewBinding extends ViewDataBinding {
    protected DebugDraggableViewBinding(Object obj, View view, int i) {
        super(obj, view, i);
    }

    @NonNull
    public static DebugDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static DebugDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (DebugDraggableViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.debug_draggable_view, viewGroup, z, obj);
    }

    @NonNull
    public static DebugDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static DebugDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (DebugDraggableViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.debug_draggable_view, null, false, obj);
    }

    public static DebugDraggableViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static DebugDraggableViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (DebugDraggableViewBinding) bind(obj, view, R.layout.debug_draggable_view);
    }
}
