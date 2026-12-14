package com.facebook.privacy.e2ee.encryption;

import com.facebook.privacy.aptcrypto.SKEVersion;
import com.facebook.privacy.aptcrypto.SymmKeyEncryption;
import com.facebook.privacy.aptcrypto.SymmKeyEncryptionException;
import com.facebook.privacy.e2ee.DeviceSymmetricKey;
import com.facebook.privacy.e2ee.EncryptedSymmetricKey;
import com.facebook.privacy.e2ee.HybridPublicKeyEncryption;
import com.facebook.privacy.e2ee.HybridPublicKeyEncryptionException;
import com.facebook.privacy.e2ee.PeerPublicKey;
import java.io.InputStream;

/* loaded from: classes.dex */
public class HybridPublicKeyStreamEncryptionClient {
    private static final int DEFAULT_CHUNK_SIZE_IN_KB = 8;
    private static final SKEVersion DEFAULT_SKE_VERION = SKEVersion.LIBSODIUM_SECRETBOX;
    private DeviceSymmetricKey mDataEncryptionKey;
    private PeerPublicKey mReceiverPk;

    public HybridPublicKeyStreamEncryptionClient(PeerPublicKey peerPublicKey) throws HybridPublicKeyEncryptionException {
        setup(peerPublicKey, DEFAULT_SKE_VERION);
    }

    public HybridPublicKeyStreamEncryptionClient(PeerPublicKey peerPublicKey, SKEVersion sKEVersion) throws HybridPublicKeyEncryptionException {
        setup(peerPublicKey, sKEVersion);
    }

    public HybridPublicKeyStreamEncryptionClient(PeerPublicKey peerPublicKey, DeviceSymmetricKey deviceSymmetricKey) throws HybridPublicKeyEncryptionException {
        setup(peerPublicKey, deviceSymmetricKey);
    }

    private void setup(PeerPublicKey peerPublicKey, SKEVersion sKEVersion) throws HybridPublicKeyEncryptionException {
        if (peerPublicKey == null || sKEVersion == null) {
            throw new HybridPublicKeyEncryptionException("constructor input param(s) are null");
        }
        this.mReceiverPk = peerPublicKey;
        try {
            this.mDataEncryptionKey = new DeviceSymmetricKey(SymmKeyEncryption.generateSymmKeyEncryptionKey(sKEVersion), sKEVersion);
        } catch (SymmKeyEncryptionException e) {
            throw new HybridPublicKeyEncryptionException("Data encryption key generation error: " + e.getMessage());
        }
    }

    private void setup(PeerPublicKey peerPublicKey, DeviceSymmetricKey deviceSymmetricKey) throws HybridPublicKeyEncryptionException {
        if (peerPublicKey == null || deviceSymmetricKey == null) {
            throw new HybridPublicKeyEncryptionException("constructor input param(s) are null");
        }
        this.mReceiverPk = peerPublicKey;
        this.mDataEncryptionKey = deviceSymmetricKey;
    }

    public EncryptInputStream getEncryptInputStream(InputStream inputStream) throws HybridPublicKeyEncryptionException {
        return getEncryptInputStream(inputStream, 8);
    }

    public EncryptInputStream getEncryptInputStream(InputStream inputStream, int i) throws HybridPublicKeyEncryptionException {
        try {
            if (inputStream == null) {
                throw new NullPointerException("input param inputStream is null");
            }
            if (i <= 0) {
                throw new IllegalArgumentException("illegal chucksize in KB: " + i);
            }
            return new EncryptInputStream(inputStream, this.mDataEncryptionKey, i * 1024);
        } catch (IllegalArgumentException e) {
            throw new HybridPublicKeyEncryptionException(e.getMessage());
        } catch (NullPointerException e2) {
            throw new HybridPublicKeyEncryptionException(e2.getMessage());
        }
    }

    public EncryptedSymmetricKey getEncryptedSymmetricKey() throws HybridPublicKeyEncryptionException {
        try {
            return HybridPublicKeyEncryption.encap(this.mReceiverPk, this.mDataEncryptionKey.getVersion(), this.mDataEncryptionKey.getSecretKey());
        } catch (HybridPublicKeyEncryptionException e) {
            throw e;
        }
    }

    public void resetPeerPublicKey(PeerPublicKey peerPublicKey) {
        this.mReceiverPk = peerPublicKey;
    }
}
