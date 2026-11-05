package com.oculus.panelapp.quicksettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.quicksettings.R;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletQuickSettingsPrivacySidesheetAppBinding extends ViewDataBinding {

    @NonNull
    public final ImageView chevron;

    @Bindable
    protected String mAppName;

    @NonNull
    public final LinearLayout permissionsList;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final OCTextView title;

    public abstract void setAppName(@Nullable String str);

    protected AnytimeTabletQuickSettingsPrivacySidesheetAppBinding(Object obj, View view, int i, ImageView imageView, LinearLayout linearLayout, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.chevron = imageView;
        this.permissionsList = linearLayout;
        this.subtitle = oCTextView;
        this.title = oCTextView2;
    }

    @Nullable
    public String getAppName() {
        return this.mAppName;
    }

    @NonNull
    public static AnytimeTabletQuickSettingsPrivacySidesheetAppBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletQuickSettingsPrivacySidesheetAppBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletQuickSettingsPrivacySidesheetAppBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_quick_settings_privacy_sidesheet_app, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeTabletQuickSettingsPrivacySidesheetAppBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletQuickSettingsPrivacySidesheetAppBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletQuickSettingsPrivacySidesheetAppBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_quick_settings_privacy_sidesheet_app, null, false, obj);
    }

    public static AnytimeTabletQuickSettingsPrivacySidesheetAppBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeTabletQuickSettingsPrivacySidesheetAppBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletQuickSettingsPrivacySidesheetAppBinding) bind(obj, view, R.layout.anytime_tablet_quick_settings_privacy_sidesheet_app);
    }
}
