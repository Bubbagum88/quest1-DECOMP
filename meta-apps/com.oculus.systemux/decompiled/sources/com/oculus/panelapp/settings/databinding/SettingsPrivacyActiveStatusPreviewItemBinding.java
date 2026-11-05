package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;

/* loaded from: classes2.dex */
public abstract class SettingsPrivacyActiveStatusPreviewItemBinding extends ViewDataBinding {

    @NonNull
    public final ImageView privacyActiveStatusIcon;

    @NonNull
    public final LinearLayout privacyActiveStatusPreview;

    @NonNull
    public final LinearLayout privacyActiveStatusPreviewCard;

    @NonNull
    public final OCTextView privacyActiveStatusPreviewUsername;

    @NonNull
    public final OCProfilePhoto privacyActiveStatusProfilePhoto;

    @NonNull
    public final OCTextView privacyActiveStatusText;

    protected SettingsPrivacyActiveStatusPreviewItemBinding(Object obj, View view, int i, ImageView imageView, LinearLayout linearLayout, LinearLayout linearLayout2, OCTextView oCTextView, OCProfilePhoto oCProfilePhoto, OCTextView oCTextView2) {
        super(obj, view, i);
        this.privacyActiveStatusIcon = imageView;
        this.privacyActiveStatusPreview = linearLayout;
        this.privacyActiveStatusPreviewCard = linearLayout2;
        this.privacyActiveStatusPreviewUsername = oCTextView;
        this.privacyActiveStatusProfilePhoto = oCProfilePhoto;
        this.privacyActiveStatusText = oCTextView2;
    }

    @NonNull
    public static SettingsPrivacyActiveStatusPreviewItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsPrivacyActiveStatusPreviewItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsPrivacyActiveStatusPreviewItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_privacy_active_status_preview_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsPrivacyActiveStatusPreviewItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsPrivacyActiveStatusPreviewItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsPrivacyActiveStatusPreviewItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_privacy_active_status_preview_item, null, false, obj);
    }

    public static SettingsPrivacyActiveStatusPreviewItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsPrivacyActiveStatusPreviewItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsPrivacyActiveStatusPreviewItemBinding) bind(obj, view, R.layout.settings_privacy_active_status_preview_item);
    }
}
