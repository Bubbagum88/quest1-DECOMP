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
public abstract class UserListTemplateBinding extends ViewDataBinding {

    @NonNull
    public final OCRecyclerView templateList;

    protected UserListTemplateBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView) {
        super(obj, view, i);
        this.templateList = oCRecyclerView;
    }

    @NonNull
    public static UserListTemplateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static UserListTemplateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (UserListTemplateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.user_list_template, viewGroup, z, obj);
    }

    @NonNull
    public static UserListTemplateBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static UserListTemplateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (UserListTemplateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.user_list_template, null, false, obj);
    }

    public static UserListTemplateBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static UserListTemplateBinding bind(@NonNull View view, @Nullable Object obj) {
        return (UserListTemplateBinding) bind(obj, view, R.layout.user_list_template);
    }
}
