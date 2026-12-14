package com.facebook.privacy.e2ee;

import java.util.List;

/* loaded from: classes.dex */
public interface PeerPublicKeysCallback {
    void onFailure(Throwable th);

    void onSuccess(List<PeerPublicKey> list);
}
