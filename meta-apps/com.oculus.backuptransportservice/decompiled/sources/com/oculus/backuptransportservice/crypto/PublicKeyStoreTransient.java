package com.oculus.backuptransportservice.crypto;

import android.os.SystemClock;
import com.facebook.privacy.e2ee.PeerPublicKey;
import com.facebook.privacy.e2ee.PeerPublicKeyStore;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Optional;
import java.util.function.Predicate;

/* loaded from: classes.dex */
public class PublicKeyStoreTransient implements PeerPublicKeyStore {
    private static final int NUMBER_OF_MILLIS_IN_A_SECOND = 1000;
    private long mLastUpdateTimeInMillis = 0;
    private final List<PeerPublicKey> mPublicKeys = new ArrayList();

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean clearVestaBackupPublicKey() {
        return true;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public PeerPublicKey getVestaBackupPublicKey() {
        return null;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean storeVestaBackupPublicKey(PeerPublicKey peerPublicKey) {
        return true;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean storePublicKeys(List<PeerPublicKey> list) {
        this.mPublicKeys.clear();
        this.mLastUpdateTimeInMillis = SystemClock.uptimeMillis();
        for (PeerPublicKey peerPublicKey : list) {
            String deviceUuid = peerPublicKey.getDeviceUuid();
            if (deviceUuid != null) {
                Iterator<PeerPublicKey> it = this.mPublicKeys.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        break;
                    }
                    PeerPublicKey next = it.next();
                    if (deviceUuid.equals(next.getDeviceUuid())) {
                        this.mPublicKeys.remove(next);
                        break;
                    }
                }
                this.mPublicKeys.add(peerPublicKey);
            }
        }
        return true;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean removePublicKey(final String str) {
        this.mLastUpdateTimeInMillis = SystemClock.uptimeMillis();
        Optional<PeerPublicKey> findFirst = this.mPublicKeys.stream().filter(new Predicate() { // from class: com.oculus.backuptransportservice.crypto.-$$Lambda$PublicKeyStoreTransient$Z8qdMwwBM_CMO0iw9nrEOFb3XkQ
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean equals;
                equals = ((PeerPublicKey) obj).getDeviceUuid().equals(str);
                return equals;
            }
        }).findFirst();
        if (findFirst.isPresent()) {
            return this.mPublicKeys.remove(findFirst.get());
        }
        return true;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean clearPublicKeys() {
        this.mLastUpdateTimeInMillis = SystemClock.uptimeMillis();
        this.mPublicKeys.clear();
        return true;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public List<PeerPublicKey> getPublicKeys() {
        return this.mPublicKeys;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public PeerPublicKey getPublicKeyForDevice(String str) {
        for (PeerPublicKey peerPublicKey : this.mPublicKeys) {
            if (peerPublicKey.getDeviceUuid().equals(str)) {
                return peerPublicKey;
            }
        }
        return null;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public int getLatestStorageUpdateTimestampSec() {
        return (int) (this.mLastUpdateTimeInMillis / 1000);
    }
}
