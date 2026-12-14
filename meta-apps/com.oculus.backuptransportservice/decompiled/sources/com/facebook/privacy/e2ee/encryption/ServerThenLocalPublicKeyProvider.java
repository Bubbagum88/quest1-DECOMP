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
public class ServerThenLocalPublicKeyProvider implements PeerPublicKeyProvider {
    private final E2eeQplLogger mE2eeQplLogger;
    private final AtomicInteger mLoggingId = new AtomicInteger(0);
    private final PeerPublicKeyDownloader mPeerPublicKeyDownloader;
    private final PeerPublicKeyStore mPeerPublicKeyStore;

    public ServerThenLocalPublicKeyProvider(E2eeQplLogger e2eeQplLogger, PeerPublicKeyStore peerPublicKeyStore, PeerPublicKeyDownloader peerPublicKeyDownloader) {
        this.mE2eeQplLogger = e2eeQplLogger;
        this.mPeerPublicKeyStore = peerPublicKeyStore;
        this.mPeerPublicKeyDownloader = peerPublicKeyDownloader;
    }

    @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider
    public void getPeerPublicKeys(final PeerPublicKeyProvider.Callback callback) {
        final int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836648721, andIncrement);
        this.mPeerPublicKeyDownloader.downloadPeerPublicKeys(new PeerPublicKeyDownloader.Callback() { // from class: com.facebook.privacy.e2ee.encryption.ServerThenLocalPublicKeyProvider.1
            @Override // com.facebook.privacy.e2ee.PeerPublicKeyDownloader.Callback
            public void onSuccess(List<PeerPublicKey> list) {
                ServerThenLocalPublicKeyProvider.this.mE2eeQplLogger.markerPoint(836648721, andIncrement, E2eeLoggingConstants.KEY_DOWNLOAD_SUCCESS);
                if (list.isEmpty()) {
                    ServerThenLocalPublicKeyProvider.this.fetchKeyFromLocalStore(callback, andIncrement);
                    return;
                }
                ServerThenLocalPublicKeyProvider.this.mE2eeQplLogger.markerAnnotate(836648721, andIncrement, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(list.size()));
                ServerThenLocalPublicKeyProvider.this.mPeerPublicKeyStore.storePublicKeys(list);
                ServerThenLocalPublicKeyProvider.this.mE2eeQplLogger.markerPoint(836648721, andIncrement, E2eeLoggingConstants.KEY_STORE_UPDATE);
                ServerThenLocalPublicKeyProvider.this.mE2eeQplLogger.markerEnd(836648721, andIncrement, (short) 2);
                callback.onSuccess(list);
            }

            @Override // com.facebook.privacy.e2ee.PeerPublicKeyDownloader.Callback
            public void onFailure(Throwable th) {
                ServerThenLocalPublicKeyProvider.this.mE2eeQplLogger.markerPoint(836648721, andIncrement, E2eeLoggingConstants.KEY_DOWNLOAD_FAILURE);
                ServerThenLocalPublicKeyProvider.this.fetchKeyFromLocalStore(callback, andIncrement);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void fetchKeyFromLocalStore(PeerPublicKeyProvider.Callback callback, int i) {
        List<PeerPublicKey> publicKeys = this.mPeerPublicKeyStore.getPublicKeys();
        this.mE2eeQplLogger.markerPoint(836648721, i, E2eeLoggingConstants.KEY_STORE_FETCH);
        if (!publicKeys.isEmpty()) {
            this.mE2eeQplLogger.markerAnnotate(836648721, i, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(publicKeys.size()));
            this.mE2eeQplLogger.markerEnd(836648721, i, (short) 2);
            callback.onSuccess(publicKeys);
        } else {
            this.mE2eeQplLogger.markerAnnotateFailure(836648721, i, null, "No keys in server and local storage.");
            this.mE2eeQplLogger.markerEnd(836648721, i, (short) 3);
            callback.onFailure(new IllegalStateException("No keys in server and local storage."));
        }
    }
}
