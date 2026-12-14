package com.oculus.panelapp.people.fetchers;

/* loaded from: classes2.dex */
public interface ISearchFetcher extends IFetcher {
    int getCount();

    String getSearchSessionID();

    String getSearchString();

    void searchForUser(String str);
}
