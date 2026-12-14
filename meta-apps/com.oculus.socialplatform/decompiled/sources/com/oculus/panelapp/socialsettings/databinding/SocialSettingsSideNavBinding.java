package com.oculus.panelapp.socialsettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialsettings.views.SocialSettingsSideNavViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialSettingsSideNavBinding extends C3xa {

    @Bindable
    public SocialSettingsSideNavViewModel mViewModel;

    @NonNull
    public final OCTextView messengerSubheader;

    @NonNull
    public final OCRecyclerView recyclerView;

    @NonNull
    public final OCTextView settingsSideNavHeader;

    public abstract void setViewModel(@Nullable SocialSettingsSideNavViewModel socialSettingsSideNavViewModel);

    @Nullable
    public SocialSettingsSideNavViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialSettingsSideNavBinding(Object obj, View view, int i, OCTextView oCTextView, OCRecyclerView oCRecyclerView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.messengerSubheader = oCTextView;
        this.recyclerView = oCRecyclerView;
        this.settingsSideNavHeader = oCTextView2;
    }

    @Deprecated
    public static SocialSettingsSideNavBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialSettingsSideNavBinding) C3xa.bind(obj, view, R.layout.social_settings_side_nav);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsSideNavBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialSettingsSideNavBinding) C3xa.A0B(layoutInflater, R.layout.social_settings_side_nav, viewGroup, z, obj);
    }

    public static SocialSettingsSideNavBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialSettingsSideNavBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialSettingsSideNavBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialSettingsSideNavBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_settings_side_nav);
    }

    @NonNull
    public static SocialSettingsSideNavBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
