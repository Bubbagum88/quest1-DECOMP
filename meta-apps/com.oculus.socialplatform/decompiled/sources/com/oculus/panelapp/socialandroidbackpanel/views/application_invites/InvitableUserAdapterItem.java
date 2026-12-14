package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class InvitableUserAdapterItem implements BaseUserAdapterItem {
    public Relationship mRelationship;
    public User mUser;

    public enum Relationship {
        FRIEND,
        SUGGESTED,
        RECENTLY_MET,
        FOLLOWER
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public String getID() {
        return this.mUser.id;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public UserAdapterItemType getItemViewType() {
        return UserAdapterItemType.INVITABLE_USER;
    }

    public Relationship getRelationship() {
        return this.mRelationship;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public User getUser() {
        return this.mUser;
    }

    public InvitableUserAdapterItem(User user, Relationship relationship) {
        this.mUser = user;
        this.mRelationship = relationship;
    }
}
