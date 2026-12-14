package com.facebook.privacy.e2ee.encryption;

import com.facebook.privacy.e2ee.E2eeLoggingConstants;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.PeerPublicKey;
import com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class ServerThenLocalDeviceAndLocalBackupKeyProvider implements PeerPublicKeyProvider {
    private final E2eeQplLogger mE2eeQplLogger;
    private final LocalVestaBackupPublicKeyProvider mLocalVestaBackupPublicKeyProvider;
    private final AtomicInteger mLoggingId = new AtomicInteger(0);
    private final ServerThenLocalPublicKeyProvider mServerThenLocalPublicKeyProvider;

    public ServerThenLocalDeviceAndLocalBackupKeyProvider(E2eeQplLogger e2eeQplLogger, ServerThenLocalPublicKeyProvider serverThenLocalPublicKeyProvider, LocalVestaBackupPublicKeyProvider localVestaBackupPublicKeyProvider) {
        this.mE2eeQplLogger = e2eeQplLogger;
        this.mServerThenLocalPublicKeyProvider = serverThenLocalPublicKeyProvider;
        this.mLocalVestaBackupPublicKeyProvider = localVestaBackupPublicKeyProvider;
    }

    @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider
    public void getPeerPublicKeys(final PeerPublicKeyProvider.Callback callback) {
        final int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836648721, andIncrement);
        this.mServerThenLocalPublicKeyProvider.getPeerPublicKeys(new PeerPublicKeyProvider.Callback() { // from class: com.facebook.privacy.e2ee.encryption.ServerThenLocalDeviceAndLocalBackupKeyProvider.1
            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onSuccess(List<PeerPublicKey> list) {
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerPoint(836648721, andIncrement, E2eeLoggingConstants.DEVICE_PEER_KEY_FETCH_SUCCESS);
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.fetchVestaBackupKeyFromLocalStore(callback, andIncrement, new ArrayList(list));
            }

            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onFailure(Throwable th) {
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerPoint(836648721, andIncrement, E2eeLoggingConstants.DEVICE_PEER_KEY_FETCH_FAILURE);
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.fetchVestaBackupKeyFromLocalStore(callback, andIncrement, new ArrayList());
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void fetchVestaBackupKeyFromLocalStore(final PeerPublicKeyProvider.Callback callback, final int i, final ArrayList<PeerPublicKey> arrayList) {
        this.mLocalVestaBackupPublicKeyProvider.getPeerPublicKeys(new PeerPublicKeyProvider.Callback() { // from class: com.facebook.privacy.e2ee.encryption.ServerThenLocalDeviceAndLocalBackupKeyProvider.2
            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onSuccess(List<PeerPublicKey> list) {
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerPoint(836648721, i, E2eeLoggingConstants.VESTA_BACKUP_KEY_FETCH_SUCCESS);
                arrayList.addAll(list);
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.addAnnotationForKeyCount(arrayList, i);
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerEnd(836648721, i, (short) 2);
                callback.onSuccess(arrayList);
            }

            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onFailure(Throwable th) {
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerPoint(836648721, i, E2eeLoggingConstants.VESTA_BACKUP_KEY_FETCH_FAILURE);
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.addAnnotationForKeyCount(arrayList, i);
                ServerThenLocalDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerEnd(836648721, i, (short) 3);
                callback.onFailure(new IllegalStateException("No vesta backup key found."));
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAnnotationForKeyCount(List<PeerPublicKey> list, int i) {
        this.mE2eeQplLogger.markerAnnotate(836648721, i, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(list.size()));
    }
}
