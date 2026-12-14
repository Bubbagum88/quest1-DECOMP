package com.oculus.common.socialtablet.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialTabletSlimSideNavGroupListSpinnerBinding extends C3xa {

    @NonNull
    public final OCSpinner groupListLoadingSpinner;

    @NonNull
    public final ConstraintLayout groupListSpinnerLayout;

    public SocialTabletSlimSideNavGroupListSpinnerBinding(Object obj, View view, int i, OCSpinner oCSpinner, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.groupListLoadingSpinner = oCSpinner;
        this.groupListSpinnerLayout = constraintLayout;
    }

    @Deprecated
    public static SocialTabletSlimSideNavGroupListSpinnerBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialTabletSlimSideNavGroupListSpinnerBinding) C3xa.bind(obj, view, R.layout.social_tablet_slim_side_nav_group_list_spinner);
    }

    @NonNull
    @Deprecated
    public static SocialTabletSlimSideNavGroupListSpinnerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialTabletSlimSideNavGroupListSpinnerBinding) C3xa.A0B(layoutInflater, R.layout.social_tablet_slim_side_nav_group_list_spinner, viewGroup, z, obj);
    }

    public static SocialTabletSlimSideNavGroupListSpinnerBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialTabletSlimSideNavGroupListSpinnerBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialTabletSlimSideNavGroupListSpinnerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialTabletSlimSideNavGroupListSpinnerBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_tablet_slim_side_nav_group_list_spinner);
    }

    @NonNull
    public static SocialTabletSlimSideNavGroupListSpinnerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
