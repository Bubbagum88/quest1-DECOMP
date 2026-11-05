package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.settings.R;

/* loaded from: classes2.dex */
public abstract class SettingsStorageMeterbarItemBinding extends ViewDataBinding {

    @NonNull
    public final LinearLayout meterbar;

    protected SettingsStorageMeterbarItemBinding(Object obj, View view, int i, LinearLayout linearLayout) {
        super(obj, view, i);
        this.meterbar = linearLayout;
    }

    @NonNull
    public static SettingsStorageMeterbarItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageMeterbarItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsStorageMeterbarItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_meterbar_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsStorageMeterbarItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageMeterbarItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsStorageMeterbarItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_meterbar_item, null, false, obj);
    }

    public static SettingsStorageMeterbarItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsStorageMeterbarItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsStorageMeterbarItemBinding) bind(obj, view, R.layout.settings_storage_meterbar_item);
    }
}
