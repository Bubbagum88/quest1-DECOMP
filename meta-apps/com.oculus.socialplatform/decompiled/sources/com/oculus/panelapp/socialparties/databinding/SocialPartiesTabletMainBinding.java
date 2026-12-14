package com.oculus.panelapp.socialparties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.socialparties.views.SocialPartiesTopBar;
import com.oculus.panelapp.socialparties.views.SocialPartiesView;
import com.oculus.panelapp.socialparties.views.SocialPartiesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3w7;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialPartiesTabletMainBinding extends C3xa {

    @NonNull
    public final C3w7 coPresenceNuxStub;

    @NonNull
    public final Guideline headerGuideline;

    @Bindable
    public SocialPartiesViewModel mViewModel;

    @NonNull
    public final SocialPartiesView socialPartiesView;

    @NonNull
    public final OCRecyclerView socialTabletPartiesList;

    @NonNull
    public final SocialTabletSideNav socialTabletSideNav;

    @NonNull
    public final SocialPartiesTopBar socialTabletTopBar;

    public abstract void setViewModel(@Nullable SocialPartiesViewModel socialPartiesViewModel);

    @Nullable
    public SocialPartiesViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialPartiesTabletMainBinding(Object obj, View view, int i, C3w7 c3w7, Guideline guideline, SocialPartiesView socialPartiesView, OCRecyclerView oCRecyclerView, SocialTabletSideNav socialTabletSideNav, SocialPartiesTopBar socialPartiesTopBar) {
        super(obj, view, i);
        this.coPresenceNuxStub = c3w7;
        this.headerGuideline = guideline;
        this.socialPartiesView = socialPartiesView;
        this.socialTabletPartiesList = oCRecyclerView;
        this.socialTabletSideNav = socialTabletSideNav;
        this.socialTabletTopBar = socialPartiesTopBar;
    }

    @Deprecated
    public static SocialPartiesTabletMainBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialPartiesTabletMainBinding) C3xa.bind(obj, view, R.layout.social_parties_tablet_main);
    }

    @NonNull
    @Deprecated
    public static SocialPartiesTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialPartiesTabletMainBinding) C3xa.A0B(layoutInflater, R.layout.social_parties_tablet_main, viewGroup, z, obj);
    }

    public static SocialPartiesTabletMainBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialPartiesTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialPartiesTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialPartiesTabletMainBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_parties_tablet_main);
    }

    @NonNull
    public static SocialPartiesTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
