package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PendingUserAdapterItem implements BaseUserAdapterItem {
    public User mUser;

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public String getID() {
        return this.mUser.id;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public UserAdapterItemType getItemViewType() {
        return UserAdapterItemType.PENDING_USER;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public User getUser() {
        return this.mUser;
    }

    public PendingUserAdapterItem(User user) {
        this.mUser = user;
    }
}
