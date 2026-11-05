package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.settings.R;

/* loaded from: classes2.dex */
public abstract class SettingsPrivacyActivityStatusPreviewAppTileBinding extends ViewDataBinding {

    @NonNull
    public final ImageView appImage;

    @NonNull
    public final ImageView profileBadge;

    protected SettingsPrivacyActivityStatusPreviewAppTileBinding(Object obj, View view, int i, ImageView imageView, ImageView imageView2) {
        super(obj, view, i);
        this.appImage = imageView;
        this.profileBadge = imageView2;
    }

    @NonNull
    public static SettingsPrivacyActivityStatusPreviewAppTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsPrivacyActivityStatusPreviewAppTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsPrivacyActivityStatusPreviewAppTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_privacy_activity_status_preview_app_tile, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsPrivacyActivityStatusPreviewAppTileBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsPrivacyActivityStatusPreviewAppTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsPrivacyActivityStatusPreviewAppTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_privacy_activity_status_preview_app_tile, null, false, obj);
    }

    public static SettingsPrivacyActivityStatusPreviewAppTileBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsPrivacyActivityStatusPreviewAppTileBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsPrivacyActivityStatusPreviewAppTileBinding) bind(obj, view, R.layout.settings_privacy_activity_status_preview_app_tile);
    }
}
