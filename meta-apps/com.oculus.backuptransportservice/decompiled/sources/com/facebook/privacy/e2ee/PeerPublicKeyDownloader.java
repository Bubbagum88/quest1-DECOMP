package com.facebook.privacy.e2ee;

import java.util.List;

/* loaded from: classes.dex */
public interface PeerPublicKeyDownloader {

    public interface Callback {
        void onFailure(Throwable th);

        void onSuccess(List<PeerPublicKey> list);
    }

    void downloadPeerPublicKeys(Callback callback);
}
