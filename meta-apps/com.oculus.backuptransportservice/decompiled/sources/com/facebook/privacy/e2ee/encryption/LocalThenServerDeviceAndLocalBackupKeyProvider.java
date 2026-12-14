package com.facebook.privacy.e2ee.encryption;

import com.facebook.privacy.e2ee.E2eeLoggingConstants;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.PeerPublicKey;
import com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class LocalThenServerDeviceAndLocalBackupKeyProvider implements PeerPublicKeyProvider {
    private final E2eeQplLogger mE2eeQplLogger;
    private final LocalThenServerPublicKeyProvider mLocalThenServerPublicKeyProvider;
    private final LocalVestaBackupPublicKeyProvider mLocalVestaBackupPublicKeyProvider;
    private final AtomicInteger mLoggingId = new AtomicInteger(0);

    public LocalThenServerDeviceAndLocalBackupKeyProvider(E2eeQplLogger e2eeQplLogger, LocalThenServerPublicKeyProvider localThenServerPublicKeyProvider, LocalVestaBackupPublicKeyProvider localVestaBackupPublicKeyProvider) {
        this.mE2eeQplLogger = e2eeQplLogger;
        this.mLocalThenServerPublicKeyProvider = localThenServerPublicKeyProvider;
        this.mLocalVestaBackupPublicKeyProvider = localVestaBackupPublicKeyProvider;
    }

    @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider
    public void getPeerPublicKeys(final PeerPublicKeyProvider.Callback callback) {
        final int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836636834, andIncrement);
        this.mLocalThenServerPublicKeyProvider.getPeerPublicKeys(new PeerPublicKeyProvider.Callback() { // from class: com.facebook.privacy.e2ee.encryption.LocalThenServerDeviceAndLocalBackupKeyProvider.1
            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onSuccess(List<PeerPublicKey> list) {
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerPoint(836636834, andIncrement, E2eeLoggingConstants.DEVICE_PEER_KEY_FETCH_SUCCESS);
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.fetchVestaBackupKeyFromLocalStore(callback, andIncrement, new ArrayList(list));
            }

            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onFailure(Throwable th) {
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerPoint(836636834, andIncrement, E2eeLoggingConstants.DEVICE_PEER_KEY_FETCH_FAILURE);
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.fetchVestaBackupKeyFromLocalStore(callback, andIncrement, new ArrayList());
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void fetchVestaBackupKeyFromLocalStore(final PeerPublicKeyProvider.Callback callback, final int i, final ArrayList<PeerPublicKey> arrayList) {
        this.mLocalVestaBackupPublicKeyProvider.getPeerPublicKeys(new PeerPublicKeyProvider.Callback() { // from class: com.facebook.privacy.e2ee.encryption.LocalThenServerDeviceAndLocalBackupKeyProvider.2
            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onSuccess(List<PeerPublicKey> list) {
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerPoint(836636834, i, E2eeLoggingConstants.VESTA_BACKUP_KEY_FETCH_SUCCESS);
                arrayList.addAll(list);
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.addAnnotationForKeyCount(arrayList, i);
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerEnd(836636834, i, (short) 2);
                callback.onSuccess(arrayList);
            }

            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onFailure(Throwable th) {
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerPoint(836636834, i, E2eeLoggingConstants.VESTA_BACKUP_KEY_FETCH_FAILURE);
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.addAnnotationForKeyCount(arrayList, i);
                LocalThenServerDeviceAndLocalBackupKeyProvider.this.mE2eeQplLogger.markerEnd(836636834, i, (short) 3);
                callback.onFailure(new IllegalStateException("No vesta backup key found."));
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAnnotationForKeyCount(List<PeerPublicKey> list, int i) {
        this.mE2eeQplLogger.markerAnnotate(836636834, i, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(list.size()));
    }
}
