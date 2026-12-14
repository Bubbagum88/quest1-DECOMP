package com.facebook.privacy.e2ee;

import com.facebook.privacy.aptcrypto.PKEVersion;
import java.util.Arrays;
import java.util.Comparator;

/* loaded from: classes.dex */
public class EncryptedDEK {
    private final byte[] mEncryptedDEK;
    private final String mReceiverDeviceUuid;
    private final String mReceiverPKFingerPrint;
    private final PKEVersion mVersion;

    public EncryptedDEK(String str, byte[] bArr, String str2, PKEVersion pKEVersion) {
        this.mReceiverDeviceUuid = str;
        this.mEncryptedDEK = Arrays.copyOf(bArr, bArr.length);
        this.mReceiverPKFingerPrint = str2;
        this.mVersion = pKEVersion;
    }

    public String getReceiverDeviceUuid() {
        return this.mReceiverDeviceUuid;
    }

    public byte[] getEncryptedDEK() {
        byte[] bArr = this.mEncryptedDEK;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public PKEVersion getVersion() {
        return this.mVersion;
    }

    public String getReceiverPKFingerPrint() {
        return this.mReceiverPKFingerPrint;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || EncryptedDEK.class != obj.getClass()) {
            return false;
        }
        EncryptedDEK encryptedDEK = (EncryptedDEK) obj;
        return this.mReceiverDeviceUuid.equals(encryptedDEK.mReceiverDeviceUuid) && Arrays.equals(this.mEncryptedDEK, encryptedDEK.mEncryptedDEK) && this.mReceiverPKFingerPrint.equals(encryptedDEK.mReceiverPKFingerPrint) && this.mVersion == encryptedDEK.mVersion;
    }

    public int hashCode() {
        return (((((this.mReceiverDeviceUuid.hashCode() * 31) + Arrays.hashCode(this.mEncryptedDEK)) * 31) + this.mReceiverPKFingerPrint.hashCode()) * 31) + this.mVersion.hashCode();
    }

    public static class EncryptedDEKComparator implements Comparator<EncryptedDEK> {
        @Override // java.util.Comparator
        public final int compare(EncryptedDEK encryptedDEK, EncryptedDEK encryptedDEK2) {
            return Integer.compare(encryptedDEK.hashCode(), encryptedDEK2.hashCode());
        }
    }
}
