package com.facebook.privacy.e2ee.symmkeye2ee;

import com.facebook.privacy.aptcrypto.SymmKeyEncryption;
import com.facebook.privacy.aptcrypto.SymmKeyEncryptionException;
import com.facebook.privacy.e2ee.DeviceSymmetricKey;
import com.facebook.privacy.e2ee.symmkeye2ee.SymmEncryptionResult;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

/* loaded from: classes.dex */
public class SymmEncryptionClient {
    private DeviceSymmetricKeyStore mDeviceSymmetricKeyStore;

    public SymmEncryptionClient(DeviceSymmetricKeyStore deviceSymmetricKeyStore) {
        this.mDeviceSymmetricKeyStore = deviceSymmetricKeyStore;
    }

    public void encrypt(List<byte[]> list, SymmetricKeyEncryptCallback symmetricKeyEncryptCallback) {
        List<DeviceSymmetricKey> symmetricKeys = this.mDeviceSymmetricKeyStore.getSymmetricKeys();
        if (symmetricKeys.isEmpty()) {
            symmetricKeyEncryptCallback.onComplete(null);
        }
        LinkedList linkedList = new LinkedList();
        Iterator<byte[]> it = list.iterator();
        while (it.hasNext()) {
            linkedList.add(handleEncrypt(it.next(), symmetricKeys));
        }
        symmetricKeyEncryptCallback.onComplete(Collections.unmodifiableList(linkedList));
    }

    private SymmEncryptionResult handleEncrypt(byte[] bArr, List<DeviceSymmetricKey> list) {
        LinkedList linkedList = new LinkedList();
        Iterator<DeviceSymmetricKey> it = list.iterator();
        while (it.hasNext()) {
            SymmEncryptedData encryptDataWithSymmKey = encryptDataWithSymmKey(bArr, it.next());
            if (encryptDataWithSymmKey != null) {
                linkedList.add(encryptDataWithSymmKey);
            }
        }
        if (linkedList.isEmpty()) {
            return new SymmEncryptionResult(linkedList, SymmEncryptionResult.SymmResultCode.FAILURE);
        }
        if (linkedList.size() < list.size()) {
            return new SymmEncryptionResult(linkedList, SymmEncryptionResult.SymmResultCode.PARTIAL_SUCCESS);
        }
        return new SymmEncryptionResult(linkedList, SymmEncryptionResult.SymmResultCode.SUCCESS);
    }

    private SymmEncryptedData encryptDataWithSymmKey(byte[] bArr, DeviceSymmetricKey deviceSymmetricKey) {
        try {
            return new SymmEncryptedData(SymmKeyEncryption.symmKeyEncrypt(deviceSymmetricKey.getVersion(), bArr, deviceSymmetricKey.getSecretKey(), true), deviceSymmetricKey.getSkFingerPrint());
        } catch (SymmKeyEncryptionException unused) {
            return null;
        }
    }
}
