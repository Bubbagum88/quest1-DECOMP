package com.oculus.panelapp.socialsettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialsettings.views.SocialSettingsFeaturesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialSettingsFeaturesBinding extends C3xa {

    @NonNull
    public final OCTextView featuresHeader;

    @NonNull
    public final OCLink featuresHeaderBody;

    @NonNull
    public final OCSpinner featuresLoadingSpinner;

    @NonNull
    public final OCLink featuresQuickRepliesBody;

    @NonNull
    public final OCTextView featuresQuickRepliesDescription;

    @NonNull
    public final OCToggle featuresQuickRepliesToggle;

    @NonNull
    public final OCLink featuresSmartComposeBody;

    @NonNull
    public final OCTextView featuresSmartComposeDescription;

    @NonNull
    public final OCToggle featuresSmartComposeToggle;

    @Bindable
    public SocialSettingsFeaturesViewModel mViewModel;

    public abstract void setViewModel(@Nullable SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel);

    @Nullable
    public SocialSettingsFeaturesViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialSettingsFeaturesBinding(Object obj, View view, int i, OCTextView oCTextView, OCLink oCLink, OCSpinner oCSpinner, OCLink oCLink2, OCTextView oCTextView2, OCToggle oCToggle, OCLink oCLink3, OCTextView oCTextView3, OCToggle oCToggle2) {
        super(obj, view, i);
        this.featuresHeader = oCTextView;
        this.featuresHeaderBody = oCLink;
        this.featuresLoadingSpinner = oCSpinner;
        this.featuresQuickRepliesBody = oCLink2;
        this.featuresQuickRepliesDescription = oCTextView2;
        this.featuresQuickRepliesToggle = oCToggle;
        this.featuresSmartComposeBody = oCLink3;
        this.featuresSmartComposeDescription = oCTextView3;
        this.featuresSmartComposeToggle = oCToggle2;
    }

    @Deprecated
    public static SocialSettingsFeaturesBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialSettingsFeaturesBinding) C3xa.bind(obj, view, R.layout.social_settings_features);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsFeaturesBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialSettingsFeaturesBinding) C3xa.A0B(layoutInflater, R.layout.social_settings_features, viewGroup, z, obj);
    }

    public static SocialSettingsFeaturesBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialSettingsFeaturesBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsFeaturesBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialSettingsFeaturesBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_settings_features);
    }

    @NonNull
    public static SocialSettingsFeaturesBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
