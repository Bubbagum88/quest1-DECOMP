package com.facebook.privacy.endtoendencryption.storage;

import X.C0R7;
import com.facebook.jni.HybridData;
import java.util.Arrays;

/* loaded from: classes2.dex */
public class KeyEncryptionKeypair {
    public final HybridData mHybridData;

    public static native byte getApiVersion();

    public static native HybridData initHybridFixed(byte[] bArr, byte[] bArr2, int i);

    public static native HybridData initHybridRandom();

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            KeyEncryptionKeypair keyEncryptionKeypair = (KeyEncryptionKeypair) obj;
            if (!Arrays.equals(getPrivateKey(), keyEncryptionKeypair.getPrivateKey()) || !Arrays.equals(getPublicKey(), keyEncryptionKeypair.getPublicKey()) || getCreationTimestamp() != keyEncryptionKeypair.getCreationTimestamp()) {
                return false;
            }
        }
        return true;
    }

    public native int getCreationTimestamp();

    public native byte[] getPrivateKey();

    public native byte[] getPublicKey();

    static {
        C0R7.A05("e2ee_storage");
    }

    public KeyEncryptionKeypair() {
        this.mHybridData = initHybridRandom();
    }

    public int hashCode() {
        return (((getCreationTimestamp() * 31) + Arrays.hashCode(getPrivateKey())) * 31) + Arrays.hashCode(getPublicKey());
    }

    public KeyEncryptionKeypair(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
