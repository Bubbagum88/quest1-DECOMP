package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCInfo;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsInfoBox;

/* loaded from: classes2.dex */
public abstract class SettingsInfoBoxBinding extends ViewDataBinding {

    @NonNull
    public final OCInfo info;

    @Bindable
    protected SettingsInfoBox mInfoBox;

    public abstract void setInfoBox(@Nullable SettingsInfoBox settingsInfoBox);

    protected SettingsInfoBoxBinding(Object obj, View view, int i, OCInfo oCInfo) {
        super(obj, view, i);
        this.info = oCInfo;
    }

    @Nullable
    public SettingsInfoBox getInfoBox() {
        return this.mInfoBox;
    }

    @NonNull
    public static SettingsInfoBoxBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsInfoBoxBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsInfoBoxBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_info_box, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsInfoBoxBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsInfoBoxBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsInfoBoxBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_info_box, null, false, obj);
    }

    public static SettingsInfoBoxBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsInfoBoxBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsInfoBoxBinding) bind(obj, view, R.layout.settings_info_box);
    }
}
