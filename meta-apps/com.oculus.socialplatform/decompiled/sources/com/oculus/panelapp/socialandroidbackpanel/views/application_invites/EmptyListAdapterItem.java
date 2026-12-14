package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import com.oculus.panelapp.socialandroidbackpanel.graphql.User;

/* loaded from: classes2.dex */
public class EmptyListAdapterItem implements BaseUserAdapterItem {
    public boolean mEmptyBaseList;

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public String getID() {
        return "empty_list";
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public User getUser() {
        return null;
    }

    public boolean getEmptyBaseList() {
        return this.mEmptyBaseList;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public UserAdapterItemType getItemViewType() {
        return UserAdapterItemType.EMPTY_LIST;
    }

    public EmptyListAdapterItem(boolean z) {
        this.mEmptyBaseList = z;
    }
}
