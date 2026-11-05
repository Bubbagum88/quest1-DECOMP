package com.oculus.panelapp.quicksettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.quicksettings.QuickSettingsPrivacySidesheetView;
import com.oculus.panelapp.quicksettings.R;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletQuickSettingsPrivacySidesheetViewBinding extends ViewDataBinding {

    @NonNull
    public final QuickSettingsPrivacySidesheetView quickSettingsView;

    protected AnytimeTabletQuickSettingsPrivacySidesheetViewBinding(Object obj, View view, int i, QuickSettingsPrivacySidesheetView quickSettingsPrivacySidesheetView) {
        super(obj, view, i);
        this.quickSettingsView = quickSettingsPrivacySidesheetView;
    }

    @NonNull
    public static AnytimeTabletQuickSettingsPrivacySidesheetViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletQuickSettingsPrivacySidesheetViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletQuickSettingsPrivacySidesheetViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_quick_settings_privacy_sidesheet_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeTabletQuickSettingsPrivacySidesheetViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletQuickSettingsPrivacySidesheetViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletQuickSettingsPrivacySidesheetViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_quick_settings_privacy_sidesheet_view, null, false, obj);
    }

    public static AnytimeTabletQuickSettingsPrivacySidesheetViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeTabletQuickSettingsPrivacySidesheetViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletQuickSettingsPrivacySidesheetViewBinding) bind(obj, view, R.layout.anytime_tablet_quick_settings_privacy_sidesheet_view);
    }
}
