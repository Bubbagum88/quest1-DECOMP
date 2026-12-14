package com.oculus.panelapp.messenger.fetchers;

/* loaded from: classes2.dex */
public interface IEPOUIdFetcher {

    public interface EPOUIdQueryCallback {
        void onError();

        void onResult(String str);
    }

    void destroy();

    void queryEPOUId(EPOUIdQueryCallback ePOUIdQueryCallback);
}
