package com.oculus.panelapp.socialandroidbackpanel.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListHeaderBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.HeaderRowViewModel;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HeaderRowViewHolder extends C4Y1 {
    public ApplicationInviteListHeaderBinding mBinding;
    public HeaderRowViewModel mViewModel;

    public HeaderRowViewHolder(ApplicationInviteListHeaderBinding applicationInviteListHeaderBinding) {
        super(applicationInviteListHeaderBinding.listHeader);
        this.mBinding = applicationInviteListHeaderBinding;
        HeaderRowViewModel headerRowViewModel = new HeaderRowViewModel();
        this.mViewModel = headerRowViewModel;
        applicationInviteListHeaderBinding.setViewModel(headerRowViewModel);
    }

    public void bindTitle(String str) {
        this.mViewModel.setTitle(str);
    }
}
