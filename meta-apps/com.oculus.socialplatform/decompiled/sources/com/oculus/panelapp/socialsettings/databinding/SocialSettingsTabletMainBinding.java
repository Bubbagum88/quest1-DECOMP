package com.oculus.panelapp.socialsettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.panelapp.socialsettings.views.SocialSettingsActiveStatus;
import com.oculus.panelapp.socialsettings.views.SocialSettingsFeatures;
import com.oculus.panelapp.socialsettings.views.SocialSettingsMessengerAccount;
import com.oculus.panelapp.socialsettings.views.SocialSettingsNotifications;
import com.oculus.panelapp.socialsettings.views.SocialSettingsPrivacy;
import com.oculus.panelapp.socialsettings.views.SocialSettingsSideNav;
import com.oculus.panelapp.socialsettings.views.SocialSettingsView;
import com.oculus.panelapp.socialsettings.views.SocialSettingsViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialSettingsTabletMainBinding extends C3xa {

    @Bindable
    public SocialSettingsViewModel mViewModel;

    @NonNull
    public final SocialSettingsActiveStatus socialSettingsActiveStatus;

    @NonNull
    public final SocialSettingsFeatures socialSettingsFeatures;

    @NonNull
    public final SocialSettingsMessengerAccount socialSettingsMessengerAccount;

    @NonNull
    public final SocialSettingsNotifications socialSettingsNotifications;

    @NonNull
    public final SocialSettingsPrivacy socialSettingsPrivacy;

    @NonNull
    public final SocialSettingsSideNav socialSettingsSideNav;

    @NonNull
    public final SocialSettingsView socialSettingsView;

    public abstract void setViewModel(@Nullable SocialSettingsViewModel socialSettingsViewModel);

    @Nullable
    public SocialSettingsViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialSettingsTabletMainBinding(Object obj, View view, int i, SocialSettingsActiveStatus socialSettingsActiveStatus, SocialSettingsFeatures socialSettingsFeatures, SocialSettingsMessengerAccount socialSettingsMessengerAccount, SocialSettingsNotifications socialSettingsNotifications, SocialSettingsPrivacy socialSettingsPrivacy, SocialSettingsSideNav socialSettingsSideNav, SocialSettingsView socialSettingsView) {
        super(obj, view, i);
        this.socialSettingsActiveStatus = socialSettingsActiveStatus;
        this.socialSettingsFeatures = socialSettingsFeatures;
        this.socialSettingsMessengerAccount = socialSettingsMessengerAccount;
        this.socialSettingsNotifications = socialSettingsNotifications;
        this.socialSettingsPrivacy = socialSettingsPrivacy;
        this.socialSettingsSideNav = socialSettingsSideNav;
        this.socialSettingsView = socialSettingsView;
    }

    @Deprecated
    public static SocialSettingsTabletMainBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialSettingsTabletMainBinding) C3xa.bind(obj, view, R.layout.social_settings_tablet_main);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialSettingsTabletMainBinding) C3xa.A0B(layoutInflater, R.layout.social_settings_tablet_main, viewGroup, z, obj);
    }

    public static SocialSettingsTabletMainBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialSettingsTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialSettingsTabletMainBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_settings_tablet_main);
    }

    @NonNull
    public static SocialSettingsTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
