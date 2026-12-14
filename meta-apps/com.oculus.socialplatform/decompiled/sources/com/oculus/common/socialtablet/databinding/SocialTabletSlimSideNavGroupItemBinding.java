package com.oculus.common.socialtablet.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepile;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialTabletSlimSideNavGroupItemBinding extends C3xa {

    @NonNull
    public final SocialTabletFacepile facepile;

    @NonNull
    public final ConstraintLayout groupItem;

    public SocialTabletSlimSideNavGroupItemBinding(Object obj, View view, int i, SocialTabletFacepile socialTabletFacepile, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.facepile = socialTabletFacepile;
        this.groupItem = constraintLayout;
    }

    @Deprecated
    public static SocialTabletSlimSideNavGroupItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialTabletSlimSideNavGroupItemBinding) C3xa.bind(obj, view, R.layout.social_tablet_slim_side_nav_group_item);
    }

    @NonNull
    @Deprecated
    public static SocialTabletSlimSideNavGroupItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialTabletSlimSideNavGroupItemBinding) C3xa.A0B(layoutInflater, R.layout.social_tablet_slim_side_nav_group_item, viewGroup, z, obj);
    }

    public static SocialTabletSlimSideNavGroupItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialTabletSlimSideNavGroupItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialTabletSlimSideNavGroupItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialTabletSlimSideNavGroupItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_tablet_slim_side_nav_group_item);
    }

    @NonNull
    public static SocialTabletSlimSideNavGroupItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
