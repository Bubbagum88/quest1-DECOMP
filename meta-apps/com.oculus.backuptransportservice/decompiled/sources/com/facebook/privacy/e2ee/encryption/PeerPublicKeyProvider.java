package com.facebook.privacy.e2ee.encryption;

import com.facebook.privacy.e2ee.PeerPublicKey;
import java.util.List;

/* loaded from: classes.dex */
public interface PeerPublicKeyProvider {

    public interface Callback {
        void onFailure(Throwable th);

        void onSuccess(List<PeerPublicKey> list);
    }

    void getPeerPublicKeys(Callback callback);
}
