package com.oculus.common.socialtablet.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNavViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialTabletSlimSideNavBinding extends C3xa {

    @NonNull
    public final OCRecyclerView groupsList;

    @NonNull
    public final View headerDivider;

    @Bindable
    public SocialTabletSlimSideNavViewModel mViewModel;

    @NonNull
    public final OCButton tabletSwitcherBlendedPeopleButton;

    @NonNull
    public final OCButton tabletSwitcherPeopleHubButton;

    public abstract void setViewModel(@Nullable SocialTabletSlimSideNavViewModel socialTabletSlimSideNavViewModel);

    @Nullable
    public SocialTabletSlimSideNavViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialTabletSlimSideNavBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView, View view2, OCButton oCButton, OCButton oCButton2) {
        super(obj, view, i);
        this.groupsList = oCRecyclerView;
        this.headerDivider = view2;
        this.tabletSwitcherBlendedPeopleButton = oCButton;
        this.tabletSwitcherPeopleHubButton = oCButton2;
    }

    @Deprecated
    public static SocialTabletSlimSideNavBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialTabletSlimSideNavBinding) C3xa.bind(obj, view, R.layout.social_tablet_slim_side_nav);
    }

    @NonNull
    @Deprecated
    public static SocialTabletSlimSideNavBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialTabletSlimSideNavBinding) C3xa.A0B(layoutInflater, R.layout.social_tablet_slim_side_nav, viewGroup, z, obj);
    }

    public static SocialTabletSlimSideNavBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialTabletSlimSideNavBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialTabletSlimSideNavBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialTabletSlimSideNavBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_tablet_slim_side_nav);
    }

    @NonNull
    public static SocialTabletSlimSideNavBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
