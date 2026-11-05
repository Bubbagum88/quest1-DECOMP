package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.google.android.flexbox.FlexboxLayout;
import com.oculus.panelapp.settings.R;

/* loaded from: classes2.dex */
public abstract class SettingsStorageCategoryItemBinding extends ViewDataBinding {

    @NonNull
    public final FlexboxLayout category;

    protected SettingsStorageCategoryItemBinding(Object obj, View view, int i, FlexboxLayout flexboxLayout) {
        super(obj, view, i);
        this.category = flexboxLayout;
    }

    @NonNull
    public static SettingsStorageCategoryItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageCategoryItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsStorageCategoryItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_category_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsStorageCategoryItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageCategoryItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsStorageCategoryItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_category_item, null, false, obj);
    }

    public static SettingsStorageCategoryItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsStorageCategoryItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsStorageCategoryItemBinding) bind(obj, view, R.layout.settings_storage_category_item);
    }
}
