package com.oculus.backuptransportservice.crypto;

import android.util.Log;
import com.facebook.privacy.e2ee.DevicePKEKeypair;
import com.facebook.privacy.e2ee.DevicePKEKeypairStore;
import com.oculus.backuptransportservice.telemetry.events.crypto.KeyFingerPrintNotFoundException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class KeypairStoreTransient implements DevicePKEKeypairStore {
    private final String TAG = KeypairStoreTransient.class.getSimpleName();
    private final List<DevicePKEKeypair> mKeypairs = new ArrayList();

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean shouldRegisterKey(long j) {
        return false;
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean tryClearKeypairsOlderThan(long j) {
        return false;
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public DevicePKEKeypair getKeypair(String str) {
        if (str == null) {
            Log.e(this.TAG, "getKeypair argument is null");
            return null;
        }
        for (DevicePKEKeypair devicePKEKeypair : this.mKeypairs) {
            if (str.equals(devicePKEKeypair.getPKFingerPrint())) {
                return devicePKEKeypair;
            }
        }
        Log.e(this.TAG, "no matching keypair found in the store");
        throw new KeyFingerPrintNotFoundException(str);
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public List<DevicePKEKeypair> getAllKeypairs() {
        return this.mKeypairs;
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public int getSize() {
        return this.mKeypairs.size();
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean tryAddKeypair(DevicePKEKeypair devicePKEKeypair, int i) {
        String pKFingerPrint;
        if (devicePKEKeypair == null || (pKFingerPrint = devicePKEKeypair.getPKFingerPrint()) == null) {
            return false;
        }
        Iterator<DevicePKEKeypair> it = this.mKeypairs.iterator();
        while (it.hasNext()) {
            if (pKFingerPrint.equals(it.next().getPKFingerPrint())) {
                return true;
            }
        }
        return this.mKeypairs.add(devicePKEKeypair);
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean tryClearKeypair(String str) {
        for (DevicePKEKeypair devicePKEKeypair : this.mKeypairs) {
            if (str.equals(devicePKEKeypair.getPKFingerPrint())) {
                return this.mKeypairs.remove(devicePKEKeypair);
            }
        }
        return true;
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean tryClearAllKeypairs() {
        this.mKeypairs.clear();
        return true;
    }
}
