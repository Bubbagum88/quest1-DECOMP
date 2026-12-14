package com.oculus.panelapp.socialsettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialsettings.views.SocialSettingsNotificationsViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialSettingsNotificationsBinding extends C3xa {

    @Bindable
    public SocialSettingsNotificationsViewModel mViewModel;

    @NonNull
    public final OCTextView notificationsBody;

    @NonNull
    public final OCButton notificationsButton;

    @NonNull
    public final OCTextView notificationsDescription;

    @NonNull
    public final OCTextView notificationsHeader;

    public abstract void setViewModel(@Nullable SocialSettingsNotificationsViewModel socialSettingsNotificationsViewModel);

    @Nullable
    public SocialSettingsNotificationsViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialSettingsNotificationsBinding(Object obj, View view, int i, OCTextView oCTextView, OCButton oCButton, OCTextView oCTextView2, OCTextView oCTextView3) {
        super(obj, view, i);
        this.notificationsBody = oCTextView;
        this.notificationsButton = oCButton;
        this.notificationsDescription = oCTextView2;
        this.notificationsHeader = oCTextView3;
    }

    @Deprecated
    public static SocialSettingsNotificationsBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialSettingsNotificationsBinding) C3xa.bind(obj, view, R.layout.social_settings_notifications);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsNotificationsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialSettingsNotificationsBinding) C3xa.A0B(layoutInflater, R.layout.social_settings_notifications, viewGroup, z, obj);
    }

    public static SocialSettingsNotificationsBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialSettingsNotificationsBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsNotificationsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialSettingsNotificationsBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_settings_notifications);
    }

    @NonNull
    public static SocialSettingsNotificationsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
