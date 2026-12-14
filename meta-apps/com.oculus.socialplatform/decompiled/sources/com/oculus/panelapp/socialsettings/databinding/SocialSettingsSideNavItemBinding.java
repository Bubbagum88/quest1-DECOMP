package com.oculus.panelapp.socialsettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialSettingsSideNavItemBinding extends C3xa {

    @NonNull
    public final OCButton navButton;

    public SocialSettingsSideNavItemBinding(Object obj, View view, int i, OCButton oCButton) {
        super(obj, view, i);
        this.navButton = oCButton;
    }

    @Deprecated
    public static SocialSettingsSideNavItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialSettingsSideNavItemBinding) C3xa.bind(obj, view, R.layout.social_settings_side_nav_item);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsSideNavItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialSettingsSideNavItemBinding) C3xa.A0B(layoutInflater, R.layout.social_settings_side_nav_item, viewGroup, z, obj);
    }

    public static SocialSettingsSideNavItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialSettingsSideNavItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsSideNavItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialSettingsSideNavItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_settings_side_nav_item);
    }

    @NonNull
    public static SocialSettingsSideNavItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
