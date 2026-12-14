package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import com.oculus.panelapp.socialandroidbackpanel.graphql.User;

/* loaded from: classes2.dex */
public class SearchAdapterItem implements BaseUserAdapterItem {
    public Runnable mFilterCallback;
    public boolean mJoinable = true;

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public String getID() {
        return "Search";
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public User getUser() {
        return null;
    }

    public Runnable getFilterCallback() {
        return this.mFilterCallback;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public UserAdapterItemType getItemViewType() {
        return UserAdapterItemType.SEARCH;
    }

    public boolean getJoinable() {
        return this.mJoinable;
    }

    public SearchAdapterItem(Runnable runnable) {
        this.mFilterCallback = runnable;
    }
}
