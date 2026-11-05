package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.GridView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsUserGridList;

/* loaded from: classes2.dex */
public abstract class SettingsUserGridListBinding extends ViewDataBinding {

    @NonNull
    public final GridView grid;

    @Bindable
    protected SettingsUserGridList mGridList;

    public abstract void setGridList(@Nullable SettingsUserGridList settingsUserGridList);

    protected SettingsUserGridListBinding(Object obj, View view, int i, GridView gridView) {
        super(obj, view, i);
        this.grid = gridView;
    }

    @Nullable
    public SettingsUserGridList getGridList() {
        return this.mGridList;
    }

    @NonNull
    public static SettingsUserGridListBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsUserGridListBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsUserGridListBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_user_grid_list, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsUserGridListBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsUserGridListBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsUserGridListBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_user_grid_list, null, false, obj);
    }

    public static SettingsUserGridListBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsUserGridListBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsUserGridListBinding) bind(obj, view, R.layout.settings_user_grid_list);
    }
}
