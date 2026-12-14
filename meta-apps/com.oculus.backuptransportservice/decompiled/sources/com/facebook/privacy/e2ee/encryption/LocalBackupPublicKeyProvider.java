package com.facebook.privacy.e2ee.encryption;

import com.facebook.privacy.e2ee.E2eeLoggingConstants;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.PeerPublicKey;
import com.facebook.privacy.e2ee.PeerPublicKeyStore;
import com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class LocalBackupPublicKeyProvider implements PeerPublicKeyProvider {
    private static final String FAILURE_MSG = "No backup public keys found in local storage.";
    private static final String MULTIPLE_PUBLIC_KEYS_MSG = "There are more than 1 backup public key in local storage.";
    private final E2eeQplLogger mE2eeQplLogger;
    private final AtomicInteger mLoggingId = new AtomicInteger(0);
    private final PeerPublicKeyStore mPeerPublicKeyStore;

    public LocalBackupPublicKeyProvider(E2eeQplLogger e2eeQplLogger, PeerPublicKeyStore peerPublicKeyStore) {
        this.mE2eeQplLogger = e2eeQplLogger;
        this.mPeerPublicKeyStore = peerPublicKeyStore;
    }

    @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider
    public void getPeerPublicKeys(PeerPublicKeyProvider.Callback callback) {
        int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836635883, andIncrement);
        List<PeerPublicKey> publicKeys = this.mPeerPublicKeyStore.getPublicKeys();
        this.mE2eeQplLogger.markerPoint(836635883, andIncrement, E2eeLoggingConstants.KEY_STORE_FETCH);
        if (!publicKeys.isEmpty()) {
            this.mE2eeQplLogger.markerAnnotate(836635883, andIncrement, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(publicKeys.size()));
            if (publicKeys.size() != 1) {
                this.mE2eeQplLogger.markerEnd(836635883, andIncrement, (short) 3);
                callback.onFailure(new IllegalStateException(MULTIPLE_PUBLIC_KEYS_MSG));
            }
            this.mE2eeQplLogger.markerEnd(836635883, andIncrement, (short) 2);
            callback.onSuccess(publicKeys);
            return;
        }
        this.mE2eeQplLogger.markerEnd(836635883, andIncrement, (short) 3);
        callback.onFailure(new IllegalStateException(FAILURE_MSG));
    }
}
