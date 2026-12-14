package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import com.oculus.panelapp.socialandroidbackpanel.graphql.User;

/* loaded from: classes2.dex */
public interface BaseUserAdapterItem {
    String getID();

    UserAdapterItemType getItemViewType();

    User getUser();
}
