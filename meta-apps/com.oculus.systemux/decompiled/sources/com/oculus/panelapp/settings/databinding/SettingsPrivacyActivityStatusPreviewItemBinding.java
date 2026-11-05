package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.PrivacyActivityStatusAppTile;

/* loaded from: classes2.dex */
public abstract class SettingsPrivacyActivityStatusPreviewItemBinding extends ViewDataBinding {

    @NonNull
    public final PrivacyActivityStatusAppTile privacyActivityStatusAppTile;

    @NonNull
    public final OCTextView privacyActivityStatusNotificationBody;

    @NonNull
    public final OCTextView privacyActivityStatusNotificationTitle;

    @NonNull
    public final LinearLayout privacyActivityStatusPreview;

    protected SettingsPrivacyActivityStatusPreviewItemBinding(Object obj, View view, int i, PrivacyActivityStatusAppTile privacyActivityStatusAppTile, OCTextView oCTextView, OCTextView oCTextView2, LinearLayout linearLayout) {
        super(obj, view, i);
        this.privacyActivityStatusAppTile = privacyActivityStatusAppTile;
        this.privacyActivityStatusNotificationBody = oCTextView;
        this.privacyActivityStatusNotificationTitle = oCTextView2;
        this.privacyActivityStatusPreview = linearLayout;
    }

    @NonNull
    public static SettingsPrivacyActivityStatusPreviewItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsPrivacyActivityStatusPreviewItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsPrivacyActivityStatusPreviewItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_privacy_activity_status_preview_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsPrivacyActivityStatusPreviewItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsPrivacyActivityStatusPreviewItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsPrivacyActivityStatusPreviewItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_privacy_activity_status_preview_item, null, false, obj);
    }

    public static SettingsPrivacyActivityStatusPreviewItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsPrivacyActivityStatusPreviewItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsPrivacyActivityStatusPreviewItemBinding) bind(obj, view, R.layout.settings_privacy_activity_status_preview_item);
    }
}
