package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsStorageSummaryItem;

/* loaded from: classes2.dex */
public abstract class SettingsStorageSummaryItemBinding extends ViewDataBinding {

    @Bindable
    protected SettingsStorageSummaryItem mSummaryItem;

    @NonNull
    public final OCTextView summary;

    @NonNull
    public final OCTextView title;

    public abstract void setSummaryItem(@Nullable SettingsStorageSummaryItem settingsStorageSummaryItem);

    protected SettingsStorageSummaryItemBinding(Object obj, View view, int i, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.summary = oCTextView;
        this.title = oCTextView2;
    }

    @Nullable
    public SettingsStorageSummaryItem getSummaryItem() {
        return this.mSummaryItem;
    }

    @NonNull
    public static SettingsStorageSummaryItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageSummaryItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsStorageSummaryItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_summary_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsStorageSummaryItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageSummaryItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsStorageSummaryItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_summary_item, null, false, obj);
    }

    public static SettingsStorageSummaryItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsStorageSummaryItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsStorageSummaryItemBinding) bind(obj, view, R.layout.settings_storage_summary_item);
    }
}
