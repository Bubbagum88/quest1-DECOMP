package com.oculus.panelapp.socialandroidbackpanel.views.holders;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListEmptyBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.EmptyListRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class EmptyListRowViewHolder extends C4Y1 {
    public ApplicationInviteListEmptyBinding mBinding;
    public Resources mResources;
    public EmptyListRowViewModel mViewModel;

    public EmptyListRowViewHolder(ApplicationInviteListEmptyBinding applicationInviteListEmptyBinding, Context context) {
        super(applicationInviteListEmptyBinding.emptyListItem);
        this.mBinding = applicationInviteListEmptyBinding;
        this.mResources = context.getResources();
        EmptyListRowViewModel emptyListRowViewModel = new EmptyListRowViewModel();
        this.mViewModel = emptyListRowViewModel;
        this.mBinding.setViewModel(emptyListRowViewModel);
    }

    public void bindTitle(boolean z) {
        EmptyListRowViewModel emptyListRowViewModel = this.mViewModel;
        Resources resources = this.mResources;
        int i = R.string.roster_empty_search_header;
        if (z) {
            i = R.string.roster_empty_state_header;
        }
        emptyListRowViewModel.setTitle(resources.getString(i));
    }
}
