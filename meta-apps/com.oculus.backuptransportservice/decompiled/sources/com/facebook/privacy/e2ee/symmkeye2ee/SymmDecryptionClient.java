package com.facebook.privacy.e2ee.symmkeye2ee;

import com.facebook.privacy.aptcrypto.SKEVersion;
import com.facebook.privacy.aptcrypto.SymmKeyEncryption;
import com.facebook.privacy.aptcrypto.SymmKeyEncryptionException;
import com.facebook.privacy.e2ee.DeviceSymmetricKey;
import java.util.LinkedList;
import java.util.List;

/* loaded from: classes.dex */
public class SymmDecryptionClient {
    private DeviceSymmetricKeyStore mDeviceSymmetricKeyStore;

    public SymmDecryptionClient(DeviceSymmetricKeyStore deviceSymmetricKeyStore) {
        this.mDeviceSymmetricKeyStore = deviceSymmetricKeyStore;
    }

    public void generateAndStoreNewKey(SymmetricKeyStoreKeyCallback symmetricKeyStoreKeyCallback) {
        try {
            SKEVersion sKEVersion = SKEVersion.LIBSODIUM_SECRETBOX;
            this.mDeviceSymmetricKeyStore.addSymmKey(new DeviceSymmetricKey(SymmKeyEncryption.generateSymmKeyEncryptionKey(sKEVersion), sKEVersion));
        } catch (SymmKeyEncryptionException e) {
            symmetricKeyStoreKeyCallback.onGenerateKeyFailure(e);
        }
    }

    public void importKeys(List<DeviceSymmetricKey> list) {
        this.mDeviceSymmetricKeyStore.storeSymmetricKeys(list);
    }

    public List<DeviceSymmetricKey> exportKeys() {
        return this.mDeviceSymmetricKeyStore.getSymmetricKeys();
    }

    public void decrypt(List<SymmEncryptedData> list, SymmetricKeyDecryptCallback symmetricKeyDecryptCallback) {
        LinkedList linkedList = new LinkedList();
        LinkedList linkedList2 = new LinkedList();
        LinkedList linkedList3 = new LinkedList();
        for (SymmEncryptedData symmEncryptedData : list) {
            DeviceSymmetricKey symmetricKey = this.mDeviceSymmetricKeyStore.getSymmetricKey(symmEncryptedData.getSymmKeyFingerPrint());
            if (symmetricKey == null) {
                linkedList3.add(symmEncryptedData);
            } else {
                try {
                    linkedList.add(SymmKeyEncryption.symmKeyDecrypt(symmetricKey.getVersion(), symmEncryptedData.getEncryptedData(), symmetricKey.getSecretKey(), true));
                } catch (SymmKeyEncryptionException e) {
                    linkedList2.add(e);
                }
            }
        }
        if (linkedList.size() == list.size()) {
            symmetricKeyDecryptCallback.onDecryptSuccess(linkedList);
            return;
        }
        if (linkedList.isEmpty()) {
            if (linkedList2.isEmpty()) {
                linkedList2 = null;
            }
            symmetricKeyDecryptCallback.onDecryptionFailure(linkedList2, linkedList3.isEmpty() ? null : linkedList3);
        } else {
            if (linkedList2.isEmpty()) {
                linkedList2 = null;
            }
            symmetricKeyDecryptCallback.onDecryptPartialSuccess(linkedList, linkedList2, linkedList3.isEmpty() ? null : linkedList3);
        }
    }
}
