package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsStorageFilterSorterItem;

/* loaded from: classes2.dex */
public abstract class SettingsStorageFilterSorterBinding extends ViewDataBinding {

    @NonNull
    public final OCSelect filter;

    @Bindable
    protected SettingsStorageFilterSorterItem mItem;

    @NonNull
    public final OCSelect sorter;

    @NonNull
    public final OCTextView title;

    public abstract void setItem(@Nullable SettingsStorageFilterSorterItem settingsStorageFilterSorterItem);

    protected SettingsStorageFilterSorterBinding(Object obj, View view, int i, OCSelect oCSelect, OCSelect oCSelect2, OCTextView oCTextView) {
        super(obj, view, i);
        this.filter = oCSelect;
        this.sorter = oCSelect2;
        this.title = oCTextView;
    }

    @Nullable
    public SettingsStorageFilterSorterItem getItem() {
        return this.mItem;
    }

    @NonNull
    public static SettingsStorageFilterSorterBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageFilterSorterBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsStorageFilterSorterBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_filter_sorter, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsStorageFilterSorterBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageFilterSorterBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsStorageFilterSorterBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_filter_sorter, null, false, obj);
    }

    public static SettingsStorageFilterSorterBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsStorageFilterSorterBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsStorageFilterSorterBinding) bind(obj, view, R.layout.settings_storage_filter_sorter);
    }
}
