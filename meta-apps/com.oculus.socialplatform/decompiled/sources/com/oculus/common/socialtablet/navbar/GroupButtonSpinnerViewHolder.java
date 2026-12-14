package com.oculus.common.socialtablet.navbar;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavGroupListSpinnerBinding;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GroupButtonSpinnerViewHolder extends C4Y1 {

    @VisibleForTesting
    public SocialTabletSlimSideNavGroupListSpinnerBinding mBinding;

    public GroupButtonSpinnerViewHolder(SocialTabletSlimSideNavGroupListSpinnerBinding socialTabletSlimSideNavGroupListSpinnerBinding) {
        super(socialTabletSlimSideNavGroupListSpinnerBinding.mRoot);
        this.mBinding = socialTabletSlimSideNavGroupListSpinnerBinding;
    }
}
