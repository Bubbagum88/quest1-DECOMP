package com.oculus.panelapp.appmenu.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.appmenu.R;

/* loaded from: classes.dex */
public abstract class AppMenuViewBinding extends ViewDataBinding {

    @NonNull
    public final OCRecyclerView recyclerView;

    protected AppMenuViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView) {
        super(obj, view, i);
        this.recyclerView = oCRecyclerView;
    }

    @NonNull
    public static AppMenuViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AppMenuViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AppMenuViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.app_menu_view, viewGroup, z, obj);
    }

    @NonNull
    public static AppMenuViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AppMenuViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AppMenuViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.app_menu_view, null, false, obj);
    }

    public static AppMenuViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AppMenuViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AppMenuViewBinding) bind(obj, view, R.layout.app_menu_view);
    }
}
