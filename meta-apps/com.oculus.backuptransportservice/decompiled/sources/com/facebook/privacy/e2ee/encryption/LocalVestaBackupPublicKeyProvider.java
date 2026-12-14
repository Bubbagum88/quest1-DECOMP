package com.facebook.privacy.e2ee.encryption;

import com.facebook.privacy.e2ee.E2eeLoggingConstants;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.PeerPublicKey;
import com.facebook.privacy.e2ee.PeerPublicKeyStore;
import com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider;
import java.util.Collections;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class LocalVestaBackupPublicKeyProvider implements PeerPublicKeyProvider {
    private static final String FAILURE_MSG = "No Vesta backup public keys found in local storage.";
    private final E2eeQplLogger mE2eeQplLogger;
    private final AtomicInteger mLoggingId = new AtomicInteger(0);
    private final PeerPublicKeyStore mPeerPublicKeyStore;

    public LocalVestaBackupPublicKeyProvider(E2eeQplLogger e2eeQplLogger, PeerPublicKeyStore peerPublicKeyStore) {
        this.mE2eeQplLogger = e2eeQplLogger;
        this.mPeerPublicKeyStore = peerPublicKeyStore;
    }

    @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider
    public void getPeerPublicKeys(PeerPublicKeyProvider.Callback callback) {
        int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836635883, andIncrement);
        PeerPublicKey vestaBackupPublicKey = this.mPeerPublicKeyStore.getVestaBackupPublicKey();
        this.mE2eeQplLogger.markerPoint(836635883, andIncrement, E2eeLoggingConstants.KEY_STORE_VESTA_BACKUP_KEY_FETCH);
        if (vestaBackupPublicKey != null) {
            this.mE2eeQplLogger.markerAnnotate(836635883, andIncrement, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(1));
            this.mE2eeQplLogger.markerEnd(836635883, andIncrement, (short) 2);
            callback.onSuccess(Collections.singletonList(vestaBackupPublicKey));
        } else {
            this.mE2eeQplLogger.markerEnd(836635883, andIncrement, (short) 3);
            callback.onFailure(new IllegalStateException(FAILURE_MSG));
        }
    }
}
