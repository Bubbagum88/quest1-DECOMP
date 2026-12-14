package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import com.oculus.panelapp.socialandroidbackpanel.graphql.User;

/* loaded from: classes2.dex */
public class HeaderAdapterItem implements BaseUserAdapterItem {
    public String mTitle;

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public User getUser() {
        return null;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public String getID() {
        return this.mTitle;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public UserAdapterItemType getItemViewType() {
        return UserAdapterItemType.HEADER;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public HeaderAdapterItem(String str) {
        this.mTitle = str;
    }
}
