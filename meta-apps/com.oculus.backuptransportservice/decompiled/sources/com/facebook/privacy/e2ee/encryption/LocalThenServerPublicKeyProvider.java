package com.facebook.privacy.e2ee.encryption;

import com.facebook.privacy.e2ee.E2eeLoggingConstants;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.PeerPublicKey;
import com.facebook.privacy.e2ee.PeerPublicKeyDownloader;
import com.facebook.privacy.e2ee.PeerPublicKeyStore;
import com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class LocalThenServerPublicKeyProvider implements PeerPublicKeyProvider {
    private static final String FAILURE_MSG = "No keys found in local storage and server.";
    private final E2eeQplLogger mE2eeQplLogger;
    private final AtomicInteger mLoggingId = new AtomicInteger(0);
    private final PeerPublicKeyDownloader mPeerPublicKeyDownloader;
    private final PeerPublicKeyStore mPeerPublicKeyStore;

    public LocalThenServerPublicKeyProvider(E2eeQplLogger e2eeQplLogger, PeerPublicKeyStore peerPublicKeyStore, PeerPublicKeyDownloader peerPublicKeyDownloader) {
        this.mE2eeQplLogger = e2eeQplLogger;
        this.mPeerPublicKeyStore = peerPublicKeyStore;
        this.mPeerPublicKeyDownloader = peerPublicKeyDownloader;
    }

    @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider
    public void getPeerPublicKeys(PeerPublicKeyProvider.Callback callback) {
        int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836636834, andIncrement);
        List<PeerPublicKey> publicKeys = this.mPeerPublicKeyStore.getPublicKeys();
        this.mE2eeQplLogger.markerPoint(836636834, andIncrement, E2eeLoggingConstants.KEY_STORE_FETCH);
        if (!publicKeys.isEmpty()) {
            this.mE2eeQplLogger.markerAnnotate(836636834, andIncrement, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(publicKeys.size()));
            this.mE2eeQplLogger.markerEnd(836636834, andIncrement, (short) 2);
            callback.onSuccess(publicKeys);
            return;
        }
        fetchKeyFromServer(callback, andIncrement);
    }

    private void fetchKeyFromServer(final PeerPublicKeyProvider.Callback callback, final int i) {
        this.mPeerPublicKeyDownloader.downloadPeerPublicKeys(new PeerPublicKeyDownloader.Callback() { // from class: com.facebook.privacy.e2ee.encryption.LocalThenServerPublicKeyProvider.1
            @Override // com.facebook.privacy.e2ee.PeerPublicKeyDownloader.Callback
            public void onSuccess(List<PeerPublicKey> list) {
                LocalThenServerPublicKeyProvider.this.mE2eeQplLogger.markerPoint(836636834, i, E2eeLoggingConstants.KEY_DOWNLOAD_SUCCESS);
                if (list.isEmpty()) {
                    LocalThenServerPublicKeyProvider.this.mE2eeQplLogger.markerAnnotateFailure(836636834, i, null, LocalThenServerPublicKeyProvider.FAILURE_MSG);
                    LocalThenServerPublicKeyProvider.this.mE2eeQplLogger.markerEnd(836636834, i, (short) 3);
                    callback.onFailure(new IllegalStateException(LocalThenServerPublicKeyProvider.FAILURE_MSG));
                } else {
                    LocalThenServerPublicKeyProvider.this.mE2eeQplLogger.markerAnnotate(836636834, i, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(list.size()));
                    LocalThenServerPublicKeyProvider.this.mPeerPublicKeyStore.storePublicKeys(list);
                    LocalThenServerPublicKeyProvider.this.mE2eeQplLogger.markerPoint(836636834, i, E2eeLoggingConstants.KEY_STORE_UPDATE);
                    LocalThenServerPublicKeyProvider.this.mE2eeQplLogger.markerEnd(836636834, i, (short) 2);
                    callback.onSuccess(list);
                }
            }

            @Override // com.facebook.privacy.e2ee.PeerPublicKeyDownloader.Callback
            public void onFailure(Throwable th) {
                LocalThenServerPublicKeyProvider.this.mE2eeQplLogger.markerAnnotateFailure(836636834, i, th, null);
                LocalThenServerPublicKeyProvider.this.mE2eeQplLogger.markerEnd(836636834, i, (short) 3);
                callback.onFailure(new IllegalStateException(LocalThenServerPublicKeyProvider.FAILURE_MSG));
            }
        });
    }
}
