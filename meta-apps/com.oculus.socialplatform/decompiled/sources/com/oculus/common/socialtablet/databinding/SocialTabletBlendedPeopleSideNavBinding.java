package com.oculus.common.socialtablet.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialTabletBlendedPeopleSideNavBinding extends C3xa {

    @NonNull
    public final ConstraintLayout blendedSideNav;

    @NonNull
    public final OCTextView debugSpApkVersion;

    @Bindable
    public SocialTabletBlendedPeopleSideNavViewModel mViewModel;

    @NonNull
    public final OCButton sideNavBlendedPeopleButton;

    @NonNull
    public final OCButton sideNavBlendedSettingsButton;

    @NonNull
    public final OCButton sideNavCallButton;

    @NonNull
    public final View sideNavFbMessengerBadge;

    @NonNull
    public final OCButton sideNavFbMessengerButton;

    @NonNull
    public final View sideNavOcChatsBadge;

    @NonNull
    public final OCButton sideNavOcChatsButton;

    @NonNull
    public final View sideNavOcCommunicatorBadge;

    @NonNull
    public final OCButton sideNavOcCommunicatorButton;

    @NonNull
    public final OCButton sideNavPartiesButton;

    @NonNull
    public final OCButton sideNavPeopleHomeButton;

    public abstract void setViewModel(@Nullable SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel);

    @Nullable
    public SocialTabletBlendedPeopleSideNavViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialTabletBlendedPeopleSideNavBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCTextView oCTextView, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, View view2, OCButton oCButton4, View view3, OCButton oCButton5, View view4, OCButton oCButton6, OCButton oCButton7, OCButton oCButton8) {
        super(obj, view, i);
        this.blendedSideNav = constraintLayout;
        this.debugSpApkVersion = oCTextView;
        this.sideNavBlendedPeopleButton = oCButton;
        this.sideNavBlendedSettingsButton = oCButton2;
        this.sideNavCallButton = oCButton3;
        this.sideNavFbMessengerBadge = view2;
        this.sideNavFbMessengerButton = oCButton4;
        this.sideNavOcChatsBadge = view3;
        this.sideNavOcChatsButton = oCButton5;
        this.sideNavOcCommunicatorBadge = view4;
        this.sideNavOcCommunicatorButton = oCButton6;
        this.sideNavPartiesButton = oCButton7;
        this.sideNavPeopleHomeButton = oCButton8;
    }

    @Deprecated
    public static SocialTabletBlendedPeopleSideNavBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialTabletBlendedPeopleSideNavBinding) C3xa.bind(obj, view, R.layout.social_tablet_blended_people_side_nav);
    }

    @NonNull
    @Deprecated
    public static SocialTabletBlendedPeopleSideNavBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialTabletBlendedPeopleSideNavBinding) C3xa.A0B(layoutInflater, R.layout.social_tablet_blended_people_side_nav, viewGroup, z, obj);
    }

    public static SocialTabletBlendedPeopleSideNavBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialTabletBlendedPeopleSideNavBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialTabletBlendedPeopleSideNavBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialTabletBlendedPeopleSideNavBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_tablet_blended_people_side_nav);
    }

    @NonNull
    public static SocialTabletBlendedPeopleSideNavBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
