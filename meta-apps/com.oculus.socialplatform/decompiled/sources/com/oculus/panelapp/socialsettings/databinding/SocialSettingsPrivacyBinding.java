package com.oculus.panelapp.socialsettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialsettings.views.SocialSettingsPrivacyViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialSettingsPrivacyBinding extends C3xa {

    @Bindable
    public SocialSettingsPrivacyViewModel mViewModel;

    @NonNull
    public final OCLink privacyBody;

    @NonNull
    public final OCTextView privacyDescription;

    @NonNull
    public final OCTextView privacyHeader;

    @NonNull
    public final OCToggle privacyToggle;

    public abstract void setViewModel(@Nullable SocialSettingsPrivacyViewModel socialSettingsPrivacyViewModel);

    @Nullable
    public SocialSettingsPrivacyViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialSettingsPrivacyBinding(Object obj, View view, int i, OCLink oCLink, OCTextView oCTextView, OCTextView oCTextView2, OCToggle oCToggle) {
        super(obj, view, i);
        this.privacyBody = oCLink;
        this.privacyDescription = oCTextView;
        this.privacyHeader = oCTextView2;
        this.privacyToggle = oCToggle;
    }

    @Deprecated
    public static SocialSettingsPrivacyBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialSettingsPrivacyBinding) C3xa.bind(obj, view, R.layout.social_settings_privacy);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsPrivacyBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialSettingsPrivacyBinding) C3xa.A0B(layoutInflater, R.layout.social_settings_privacy, viewGroup, z, obj);
    }

    public static SocialSettingsPrivacyBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialSettingsPrivacyBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsPrivacyBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialSettingsPrivacyBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_settings_privacy);
    }

    @NonNull
    public static SocialSettingsPrivacyBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
