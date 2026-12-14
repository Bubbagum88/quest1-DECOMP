package com.facebook.privacy.e2ee;

import java.util.List;

/* loaded from: classes.dex */
public interface PeerPublicKeyStore {
    boolean clearPublicKeys();

    boolean clearVestaBackupPublicKey();

    int getLatestStorageUpdateTimestampSec();

    PeerPublicKey getPublicKeyForDevice(String str);

    List<PeerPublicKey> getPublicKeys();

    PeerPublicKey getVestaBackupPublicKey();

    boolean removePublicKey(String str);

    boolean storePublicKeys(List<PeerPublicKey> list);

    boolean storeVestaBackupPublicKey(PeerPublicKey peerPublicKey);
}
