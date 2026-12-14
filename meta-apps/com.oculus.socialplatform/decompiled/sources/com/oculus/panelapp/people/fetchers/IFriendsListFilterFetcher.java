package com.oculus.panelapp.people.fetchers;

/* loaded from: classes2.dex */
public interface IFriendsListFilterFetcher extends IFetcher {
    void clearOnlineStatusFilter();

    void clearProfileTypeFilter();

    void loadFBUsersOnly();

    void loadOCUsersOnly();

    void loadOnlineUsersOnly();
}
