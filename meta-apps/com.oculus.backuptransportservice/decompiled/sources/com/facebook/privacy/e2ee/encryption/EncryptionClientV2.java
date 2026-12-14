package com.facebook.privacy.e2ee.encryption;

import com.facebook.debug.log.BLog;
import com.facebook.privacy.aptcrypto.HMAC;
import com.facebook.privacy.aptcrypto.HMACException;
import com.facebook.privacy.aptcrypto.HMACVersion;
import com.facebook.privacy.aptcrypto.PKEVersion;
import com.facebook.privacy.aptcrypto.PublicKeyEncryption;
import com.facebook.privacy.aptcrypto.PublicKeyEncryptionException;
import com.facebook.privacy.aptcrypto.SKEVersion;
import com.facebook.privacy.aptcrypto.SymmKeyDeterministicEncryption;
import com.facebook.privacy.aptcrypto.SymmKeyEncryption;
import com.facebook.privacy.aptcrypto.SymmKeyEncryptionException;
import com.facebook.privacy.e2ee.BroadcastEncryptedBlob;
import com.facebook.privacy.e2ee.E2eeLoggingConstants;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.EncryptedDEK;
import com.facebook.privacy.e2ee.PeerPublicKey;
import com.facebook.privacy.e2ee.encryption.EncryptionResult;
import com.facebook.privacy.e2ee.encryption.MetadataEncryptionResult;
import com.facebook.privacy.e2ee.encryption.MetadataPseudonymResult;
import com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class EncryptionClientV2 {
    public static final int NO_PEER_KEY_LIMIT = 0;
    private static final String TAG = "EncryptionClientV2";
    private final E2eeQplLogger mE2eeQplLogger;
    private final PeerPublicKeyProvider mPeerPublicKeyProvider;
    private static final SKEVersion SKE_VERSION = SKEVersion.LIBSODIUM_SECRETBOX;
    private static final HMACVersion HMAC_VERSION = HMACVersion.LIBSODIUM_CRYPTO_AUTH;
    private final AtomicInteger mBatchLoggingId = new AtomicInteger(0);
    private final AtomicInteger mLoggingId = new AtomicInteger(0);

    public EncryptionClientV2(E2eeQplLogger e2eeQplLogger, PeerPublicKeyProvider peerPublicKeyProvider) {
        this.mE2eeQplLogger = e2eeQplLogger;
        this.mPeerPublicKeyProvider = peerPublicKeyProvider;
    }

    public void encrypt(List<byte[]> list, EncryptionCallback encryptionCallback) {
        encrypt(list, 0, encryptionCallback);
    }

    public void encrypt(final List<byte[]> list, final int i, final EncryptionCallback encryptionCallback) {
        final int andIncrement = this.mBatchLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836637415, andIncrement);
        this.mE2eeQplLogger.markerAnnotate(836637415, andIncrement, E2eeLoggingConstants.ANNOTATION_DATA_TO_ENCRYPT_COUNT, String.valueOf(list.size()));
        this.mPeerPublicKeyProvider.getPeerPublicKeys(new PeerPublicKeyProvider.Callback() { // from class: com.facebook.privacy.e2ee.encryption.EncryptionClientV2.1
            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onSuccess(List<PeerPublicKey> list2) {
                EncryptionClientV2.this.mE2eeQplLogger.markerPoint(836637415, andIncrement, E2eeLoggingConstants.FETCH_PEER_KEY);
                EncryptionClientV2.this.mE2eeQplLogger.markerAnnotate(836637415, andIncrement, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(list2.size()));
                if (i != 0) {
                    ArrayList arrayList = new ArrayList();
                    for (int i2 = 0; i2 < list2.size() && i2 < i; i2++) {
                        arrayList.add(list2.get(i2));
                    }
                    list2 = arrayList;
                }
                ArrayList arrayList2 = new ArrayList();
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    arrayList2.add(EncryptionClientV2.this.encryptData(list2, (byte[]) it.next()));
                }
                EncryptionClientV2.this.mE2eeQplLogger.markerAnnotate(836637415, andIncrement, E2eeLoggingConstants.ANNOTATION_ENCRYPTED_DATA_COUNT, String.valueOf(arrayList2.size()));
                EncryptionClientV2.this.mE2eeQplLogger.markerEnd(836637415, andIncrement, (short) 2);
                encryptionCallback.onComplete(Collections.unmodifiableList(arrayList2));
            }

            @Override // com.facebook.privacy.e2ee.encryption.PeerPublicKeyProvider.Callback
            public void onFailure(Throwable th) {
                BLog.e(EncryptionClientV2.TAG, "Peer public key provider failed to return keys", th);
                EncryptionClientV2.this.mE2eeQplLogger.markerAnnotateFailure(836637415, andIncrement, th, null);
                EncryptionClientV2.this.mE2eeQplLogger.markerEnd(836637415, andIncrement, (short) 3);
                encryptionCallback.onComplete(null);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public EncryptionResult encryptData(List<PeerPublicKey> list, byte[] bArr) {
        int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836644796, andIncrement);
        this.mE2eeQplLogger.markerAnnotate(836644796, andIncrement, E2eeLoggingConstants.ANNOTATION_KEY_COUNT, String.valueOf(list.size()));
        try {
            byte[] generateSymmKeyEncryptionKey = SymmKeyEncryption.generateSymmKeyEncryptionKey(SKE_VERSION);
            this.mE2eeQplLogger.markerPoint(836644796, andIncrement, E2eeLoggingConstants.SYMM_KEY_GENERATION);
            byte[] symmKeyEncrypt = SymmKeyEncryption.symmKeyEncrypt(SKE_VERSION, bArr, generateSymmKeyEncryptionKey, true);
            this.mE2eeQplLogger.markerPoint(836644796, andIncrement, E2eeLoggingConstants.SYMM_KEY_ENCRYPT);
            List<EncryptedDEK> encryptDekToPeers = encryptDekToPeers(list, generateSymmKeyEncryptionKey, andIncrement);
            this.mE2eeQplLogger.markerPoint(836644796, andIncrement, E2eeLoggingConstants.ENCRYPT_DEK_TO_PEERS);
            this.mE2eeQplLogger.markerAnnotate(836644796, andIncrement, E2eeLoggingConstants.ANNOTATION_ENCRYPTED_DEK_COUNT, String.valueOf(encryptDekToPeers.size()));
            if (encryptDekToPeers.isEmpty()) {
                this.mE2eeQplLogger.markerEnd(836644796, andIncrement, (short) 3);
                return new EncryptionResult(null, EncryptionResult.ResultCode.FAILURE);
            }
            BroadcastEncryptedBlob broadcastEncryptedBlob = new BroadcastEncryptedBlob(SKE_VERSION, symmKeyEncrypt, encryptDekToPeers);
            if (encryptDekToPeers.size() < list.size()) {
                this.mE2eeQplLogger.markerEnd(836644796, andIncrement, (short) 2);
                return new EncryptionResult(broadcastEncryptedBlob, EncryptionResult.ResultCode.PARTIAL_SUCCESS);
            }
            this.mE2eeQplLogger.markerEnd(836644796, andIncrement, (short) 2);
            return new EncryptionResult(broadcastEncryptedBlob, EncryptionResult.ResultCode.SUCCESS);
        } catch (SymmKeyEncryptionException e) {
            this.mE2eeQplLogger.markerAnnotateFailure(836644796, andIncrement, e, null);
            this.mE2eeQplLogger.markerEnd(836644796, andIncrement, (short) 3);
            return new EncryptionResult(null, EncryptionResult.ResultCode.FAILURE);
        }
    }

    private List<EncryptedDEK> encryptDekToPeers(List<PeerPublicKey> list, byte[] bArr, int i) {
        ArrayList arrayList = new ArrayList();
        Iterator<PeerPublicKey> it = list.iterator();
        while (it.hasNext()) {
            EncryptedDEK encryptDekToPeer = encryptDekToPeer(it.next(), bArr, i);
            if (encryptDekToPeer != null) {
                arrayList.add(encryptDekToPeer);
            }
        }
        return arrayList;
    }

    private EncryptedDEK encryptDekToPeer(PeerPublicKey peerPublicKey, byte[] bArr, int i) {
        PKEVersion version = peerPublicKey.getVersion();
        try {
            return new EncryptedDEK(peerPublicKey.getDeviceUuid(), PublicKeyEncryption.publicKeyEncrypt(version, bArr, peerPublicKey.getPublicKey()), peerPublicKey.getPKFingerPrint(), version);
        } catch (PublicKeyEncryptionException e) {
            this.mE2eeQplLogger.markerAnnotateFailure(836644796, i, e, null);
            return null;
        }
    }

    public void encryptMetadata(byte[] bArr, byte[] bArr2, MetadataEncryptionCallback metadataEncryptionCallback) {
        MetadataEncryptionResult metadataEncryptionResult;
        try {
            metadataEncryptionResult = new MetadataEncryptionResult(SymmKeyDeterministicEncryption.symmKeyDeterministicEncrypt(SKE_VERSION, bArr, bArr2, true), MetadataEncryptionResult.ResultCode.SUCCESS);
        } catch (SymmKeyEncryptionException unused) {
            metadataEncryptionResult = new MetadataEncryptionResult(null, MetadataEncryptionResult.ResultCode.FAILURE);
        }
        metadataEncryptionCallback.onComplete(metadataEncryptionResult);
    }

    public void getMetadataPseudonymID(byte[] bArr, byte[] bArr2, MetadataPseudonymCallback metadataPseudonymCallback) {
        MetadataPseudonymResult metadataPseudonymResult;
        try {
            metadataPseudonymResult = new MetadataPseudonymResult(HMAC.tag(HMAC_VERSION, bArr, bArr2), MetadataPseudonymResult.ResultCode.SUCCESS);
        } catch (HMACException unused) {
            metadataPseudonymResult = new MetadataPseudonymResult(null, MetadataPseudonymResult.ResultCode.FAILURE);
        }
        metadataPseudonymCallback.onComplete(metadataPseudonymResult);
    }
}
