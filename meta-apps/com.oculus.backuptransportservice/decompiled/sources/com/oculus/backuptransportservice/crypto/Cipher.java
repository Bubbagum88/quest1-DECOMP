package com.oculus.backuptransportservice.crypto;

import android.util.Log;
import com.facebook.privacy.e2ee.DevicePKEKeypairStore;
import com.facebook.privacy.e2ee.E2EEUtil;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.EncryptedBlob;
import com.facebook.privacy.e2ee.PeerPublicKeyStore;
import com.facebook.privacy.e2ee.decryption.DecryptionCallback;
import com.facebook.privacy.e2ee.decryption.DecryptionClientV2;
import com.facebook.privacy.e2ee.decryption.DecryptionResult;
import com.facebook.privacy.e2ee.encryption.EncryptionCallback;
import com.facebook.privacy.e2ee.encryption.EncryptionClientV2;
import com.facebook.privacy.e2ee.encryption.EncryptionResult;
import com.facebook.privacy.e2ee.encryption.LocalBackupPublicKeyProvider;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.crypto.CryptoFailedEvent;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class Cipher implements EncryptionCallback, DecryptionCallback {
    private static final String PRODUCT_USE_CASE = "oculus_cloud_backup";
    private static final String TAG = "Cipher";
    private final DecryptionClientV2 mDecryptionClientV2;
    private DecryptionResult mDecryptionResult;
    private EncryptedBlob mEncryptedBlob;
    private final EncryptionClientV2 mEncryptionClientV2;
    private final DevicePKEKeypairStore mKeyPairStore;
    private final PeerPublicKeyStore mPublicKeyStore;
    private final TelemetryService mTelemetryService;

    public Cipher(DevicePKEKeypairStore devicePKEKeypairStore, TelemetryService telemetryService) {
        this.mKeyPairStore = devicePKEKeypairStore;
        this.mPublicKeyStore = null;
        this.mTelemetryService = telemetryService;
        this.mEncryptedBlob = null;
        this.mDecryptionResult = null;
        DevicePKEKeypairStore devicePKEKeypairStore2 = this.mKeyPairStore;
        if (devicePKEKeypairStore2 == null) {
            telemetryError("KeyPairStore is null");
            throw new IllegalArgumentException("KeyPairStore is null");
        }
        if (devicePKEKeypairStore2.getSize() != 1) {
            telemetryError("KeyPairStore: key number wrong " + this.mKeyPairStore.getSize());
            throw new IllegalArgumentException("KeyPairStore: key number wrong " + this.mKeyPairStore.getSize());
        }
        this.mEncryptionClientV2 = null;
        this.mDecryptionClientV2 = new DecryptionClientV2(new E2eeQplLogger(PRODUCT_USE_CASE), this.mKeyPairStore);
    }

    public Cipher(PeerPublicKeyStore peerPublicKeyStore, TelemetryService telemetryService) {
        this.mKeyPairStore = null;
        this.mPublicKeyStore = peerPublicKeyStore;
        this.mTelemetryService = telemetryService;
        this.mEncryptedBlob = null;
        this.mDecryptionResult = null;
        PeerPublicKeyStore peerPublicKeyStore2 = this.mPublicKeyStore;
        if (peerPublicKeyStore2 == null) {
            telemetryError("PublicKeyStore is null");
            throw new IllegalArgumentException("PublicKeyStore is null");
        }
        if (peerPublicKeyStore2.getPublicKeys().size() != 1) {
            telemetryError("PublicKeyStore: key number wrong " + this.mPublicKeyStore.getPublicKeys().size());
            throw new IllegalArgumentException("PublicKeyStore: key number wrong " + this.mPublicKeyStore.getPublicKeys().size());
        }
        this.mEncryptionClientV2 = new EncryptionClientV2(new E2eeQplLogger(PRODUCT_USE_CASE), new LocalBackupPublicKeyProvider(new E2eeQplLogger(PRODUCT_USE_CASE), this.mPublicKeyStore));
        this.mDecryptionClientV2 = null;
    }

    Cipher(DevicePKEKeypairStore devicePKEKeypairStore, DecryptionClientV2 decryptionClientV2, TelemetryService telemetryService) {
        this.mKeyPairStore = devicePKEKeypairStore;
        this.mDecryptionClientV2 = decryptionClientV2;
        this.mTelemetryService = telemetryService;
        this.mPublicKeyStore = null;
        this.mEncryptedBlob = null;
        this.mDecryptionResult = null;
        this.mEncryptionClientV2 = null;
    }

    Cipher(PeerPublicKeyStore peerPublicKeyStore, EncryptionClientV2 encryptionClientV2, TelemetryService telemetryService) {
        this.mPublicKeyStore = peerPublicKeyStore;
        this.mEncryptionClientV2 = encryptionClientV2;
        this.mTelemetryService = telemetryService;
        this.mKeyPairStore = null;
        this.mEncryptedBlob = null;
        this.mDecryptionResult = null;
        this.mDecryptionClientV2 = null;
    }

    public EncryptedBlob encrypt(byte[] bArr) {
        if (bArr == null || bArr.length == 0) {
            telemetryError("encrypt: data is null or empty");
            return null;
        }
        if (this.mPublicKeyStore == null) {
            telemetryError("encrypt: PublicKeyStore is null");
            return null;
        }
        this.mEncryptedBlob = null;
        this.mEncryptionClientV2.encrypt(Arrays.asList(bArr), this);
        return this.mEncryptedBlob;
    }

    public byte[] decrypt(EncryptedBlob encryptedBlob) {
        if (encryptedBlob == null) {
            telemetryError("decrypt: encryptedBlob is null");
            return null;
        }
        if (this.mKeyPairStore == null) {
            telemetryError("decrypt: KeyPairStore is null");
            return null;
        }
        this.mDecryptionResult = null;
        this.mDecryptionClientV2.decrypt(new ArrayList(Arrays.asList(encryptedBlob)), this);
        DecryptionResult decryptionResult = this.mDecryptionResult;
        if (decryptionResult == null) {
            return null;
        }
        return decryptionResult.getDecryptedData();
    }

    @Override // com.facebook.privacy.e2ee.encryption.EncryptionCallback
    public void onComplete(List<EncryptionResult> list) {
        String str;
        this.mEncryptedBlob = null;
        if (list != null && list.size() == 1 && list.get(0).getResultCode() == EncryptionResult.ResultCode.SUCCESS) {
            this.mEncryptedBlob = E2EEUtil.extractEncryptedBlob(list.get(0).getBroadcastEncryptedBlob());
            return;
        }
        if (list == null || list.isEmpty()) {
            str = "encrypt: failed without result";
        } else {
            str = "encrypt: failed: " + list.get(0).getResultCode() + ": " + list.toString();
        }
        telemetryError(str);
    }

    @Override // com.facebook.privacy.e2ee.decryption.DecryptionCallback
    public void onComplete(List<DecryptionResult> list, DecryptionCallback.OverallDecryptionResponse overallDecryptionResponse) {
        if (overallDecryptionResponse == DecryptionCallback.OverallDecryptionResponse.ALL_DECRYPTION_SUCCESS) {
            if (list != null && !list.isEmpty()) {
                this.mDecryptionResult = list.get(0);
                return;
            } else {
                telemetryError("decrypt: succeeded, but no result returned");
                return;
            }
        }
        String str = "decrypt: failed: " + overallDecryptionResponse;
        if (list != null && !list.isEmpty()) {
            str = str + ", resultCode: " + list.get(0).getResultCode();
        }
        telemetryError(str);
    }

    private void telemetryError(String str) {
        Log.e(TAG, str);
        TelemetryService telemetryService = this.mTelemetryService;
        if (telemetryService != null) {
            telemetryService.logEvent(new CryptoFailedEvent().builder().error(str).build());
        }
    }
}
