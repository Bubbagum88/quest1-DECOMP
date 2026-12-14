package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteHeaderListItemBinding;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyInviteHeaderViewHolder extends C4Y1 {
    public final PartyInviteHeaderListItemBinding mBinding;

    @Nullable
    public PartyInviteHeaderListItem mListItem;

    public PartyInviteHeaderViewHolder(PartyInviteHeaderListItemBinding partyInviteHeaderListItemBinding) {
        super(partyInviteHeaderListItemBinding.mRoot);
        this.mListItem = null;
        this.mBinding = partyInviteHeaderListItemBinding;
    }

    @Nullable
    public PartyInviteHeaderListItem getListItem() {
        return this.mListItem;
    }

    public void setListItem(PartyInviteHeaderListItem partyInviteHeaderListItem) {
        this.mListItem = partyInviteHeaderListItem;
        this.mBinding.setViewModel(partyInviteHeaderListItem);
    }
}
