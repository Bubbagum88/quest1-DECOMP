package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.destinationui.R;

/* loaded from: classes2.dex */
public abstract class SubdestinationListTemplateBinding extends ViewDataBinding {

    @NonNull
    public final OCRecyclerView templateList;

    protected SubdestinationListTemplateBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView) {
        super(obj, view, i);
        this.templateList = oCRecyclerView;
    }

    @NonNull
    public static SubdestinationListTemplateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SubdestinationListTemplateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SubdestinationListTemplateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.subdestination_list_template, viewGroup, z, obj);
    }

    @NonNull
    public static SubdestinationListTemplateBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SubdestinationListTemplateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SubdestinationListTemplateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.subdestination_list_template, null, false, obj);
    }

    public static SubdestinationListTemplateBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SubdestinationListTemplateBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SubdestinationListTemplateBinding) bind(obj, view, R.layout.subdestination_list_template);
    }
}
