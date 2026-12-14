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
import com.oculus.panelapp.socialsettings.views.SocialSettingsActiveStatusViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialSettingsActiveStatusBinding extends C3xa {

    @NonNull
    public final OCLink activeStatusBody;

    @NonNull
    public final OCTextView activeStatusDescription;

    @NonNull
    public final OCTextView activeStatusHeader;

    @NonNull
    public final OCSpinner activeStatusLoadingSpinner;

    @NonNull
    public final OCToggle activeStatusToggle;

    @Bindable
    public SocialSettingsActiveStatusViewModel mViewModel;

    public abstract void setViewModel(@Nullable SocialSettingsActiveStatusViewModel socialSettingsActiveStatusViewModel);

    @Nullable
    public SocialSettingsActiveStatusViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialSettingsActiveStatusBinding(Object obj, View view, int i, OCLink oCLink, OCTextView oCTextView, OCTextView oCTextView2, OCSpinner oCSpinner, OCToggle oCToggle) {
        super(obj, view, i);
        this.activeStatusBody = oCLink;
        this.activeStatusDescription = oCTextView;
        this.activeStatusHeader = oCTextView2;
        this.activeStatusLoadingSpinner = oCSpinner;
        this.activeStatusToggle = oCToggle;
    }

    @Deprecated
    public static SocialSettingsActiveStatusBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialSettingsActiveStatusBinding) C3xa.bind(obj, view, R.layout.social_settings_active_status);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsActiveStatusBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialSettingsActiveStatusBinding) C3xa.A0B(layoutInflater, R.layout.social_settings_active_status, viewGroup, z, obj);
    }

    public static SocialSettingsActiveStatusBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialSettingsActiveStatusBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsActiveStatusBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialSettingsActiveStatusBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_settings_active_status);
    }

    @NonNull
    public static SocialSettingsActiveStatusBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
