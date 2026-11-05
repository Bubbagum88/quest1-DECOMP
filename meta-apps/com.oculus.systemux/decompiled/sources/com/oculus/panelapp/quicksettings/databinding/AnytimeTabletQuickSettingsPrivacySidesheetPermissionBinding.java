package com.oculus.panelapp.quicksettings.databinding;

import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.quicksettings.R;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding extends ViewDataBinding {

    @NonNull
    public final View icon;

    @Bindable
    protected Drawable mPermissionIcon;

    @Bindable
    protected String mPermissionName;

    @NonNull
    public final OCTextView permissionName;

    public abstract void setPermissionIcon(@Nullable Drawable drawable);

    public abstract void setPermissionName(@Nullable String str);

    protected AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding(Object obj, View view, int i, View view2, OCTextView oCTextView) {
        super(obj, view, i);
        this.icon = view2;
        this.permissionName = oCTextView;
    }

    @Nullable
    public Drawable getPermissionIcon() {
        return this.mPermissionIcon;
    }

    @Nullable
    public String getPermissionName() {
        return this.mPermissionName;
    }

    @NonNull
    public static AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_quick_settings_privacy_sidesheet_permission, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_quick_settings_privacy_sidesheet_permission, null, false, obj);
    }

    public static AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding) bind(obj, view, R.layout.anytime_tablet_quick_settings_privacy_sidesheet_permission);
    }
}
