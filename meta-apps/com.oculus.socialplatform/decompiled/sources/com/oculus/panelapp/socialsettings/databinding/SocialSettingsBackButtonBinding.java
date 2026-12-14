package com.oculus.panelapp.socialsettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCBackButton;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialSettingsBackButtonBinding extends C3xa {

    @NonNull
    public final OCBackButton socialSettingsBackButton;

    public SocialSettingsBackButtonBinding(Object obj, View view, int i, OCBackButton oCBackButton) {
        super(obj, view, i);
        this.socialSettingsBackButton = oCBackButton;
    }

    @Deprecated
    public static SocialSettingsBackButtonBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialSettingsBackButtonBinding) C3xa.bind(obj, view, R.layout.social_settings_back_button);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsBackButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialSettingsBackButtonBinding) C3xa.A0B(layoutInflater, R.layout.social_settings_back_button, viewGroup, z, obj);
    }

    public static SocialSettingsBackButtonBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialSettingsBackButtonBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsBackButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialSettingsBackButtonBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_settings_back_button);
    }

    @NonNull
    public static SocialSettingsBackButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
