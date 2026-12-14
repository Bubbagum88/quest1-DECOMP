package com.facebook.privacy.e2ee;

import com.facebook.privacy.aptcrypto.PKEVersion;

/* loaded from: classes.dex */
public interface PublicKeyUploader {

    public interface Callback {
        void onFailure(Throwable th);

        void onSuccess();
    }

    void uploadPublicKey(byte[] bArr, PublicKeyType publicKeyType, PKEVersion pKEVersion, int i, Callback callback);
}
