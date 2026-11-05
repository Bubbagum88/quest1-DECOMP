package com.oculus.panelapp.profile.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.views.FollowMainView;
import com.oculus.panelapp.profile.ProfileTabletMainView;
import com.oculus.panelapp.profile.ProfileTabletMainViewModel;
import com.oculus.panelapp.profile.ProfileView;
import com.oculus.panelapp.profile.R;

/* loaded from: classes2.dex */
public abstract class ProfileTabletMainViewBinding extends ViewDataBinding {

    @NonNull
    public final FollowMainView followView;

    @Bindable
    protected ProfileTabletMainViewModel mViewModel;

    @NonNull
    public final ProfileTabletMainView profileMainView;

    @NonNull
    public final ProfileView profileView;

    public abstract void setViewModel(@Nullable ProfileTabletMainViewModel profileTabletMainViewModel);

    protected ProfileTabletMainViewBinding(Object obj, View view, int i, FollowMainView followMainView, ProfileTabletMainView profileTabletMainView, ProfileView profileView) {
        super(obj, view, i);
        this.followView = followMainView;
        this.profileMainView = profileTabletMainView;
        this.profileView = profileView;
    }

    @Nullable
    public ProfileTabletMainViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static ProfileTabletMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ProfileTabletMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ProfileTabletMainViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.profile_tablet_main_view, viewGroup, z, obj);
    }

    @NonNull
    public static ProfileTabletMainViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ProfileTabletMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ProfileTabletMainViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.profile_tablet_main_view, null, false, obj);
    }

    public static ProfileTabletMainViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ProfileTabletMainViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ProfileTabletMainViewBinding) bind(obj, view, R.layout.profile_tablet_main_view);
    }
}
