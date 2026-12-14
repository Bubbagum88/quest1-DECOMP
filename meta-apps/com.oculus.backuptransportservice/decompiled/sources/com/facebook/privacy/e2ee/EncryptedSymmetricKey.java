package com.facebook.privacy.e2ee;

import com.facebook.privacy.aptcrypto.PKEVersion;
import com.facebook.privacy.aptcrypto.SKEVersion;
import java.util.Arrays;
import java.util.Comparator;

/* loaded from: classes.dex */
public class EncryptedSymmetricKey {
    private final byte[] mEncryptedDEK;
    private final PKEVersion mPublicKeyVersion;
    private final String mReceiverPKFingerPrint;
    private final SKEVersion mSymmetricKeyVersion;

    public EncryptedSymmetricKey(byte[] bArr, String str, PKEVersion pKEVersion, SKEVersion sKEVersion) {
        this.mEncryptedDEK = Arrays.copyOf(bArr, bArr.length);
        this.mReceiverPKFingerPrint = str;
        this.mPublicKeyVersion = pKEVersion;
        this.mSymmetricKeyVersion = sKEVersion;
    }

    public byte[] getEncryptedDEK() {
        byte[] bArr = this.mEncryptedDEK;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public PKEVersion getPublicKeyVersion() {
        return this.mPublicKeyVersion;
    }

    public String getReceiverPKFingerPrint() {
        return this.mReceiverPKFingerPrint;
    }

    public SKEVersion getSymmetricKeyVersion() {
        return this.mSymmetricKeyVersion;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || EncryptedSymmetricKey.class != obj.getClass()) {
            return false;
        }
        EncryptedSymmetricKey encryptedSymmetricKey = (EncryptedSymmetricKey) obj;
        if (Arrays.equals(this.mEncryptedDEK, encryptedSymmetricKey.mEncryptedDEK) && this.mReceiverPKFingerPrint.equals(encryptedSymmetricKey.mReceiverPKFingerPrint)) {
            return this.mPublicKeyVersion == encryptedSymmetricKey.getPublicKeyVersion() && this.mSymmetricKeyVersion == encryptedSymmetricKey.getSymmetricKeyVersion();
        }
        return false;
    }

    public int hashCode() {
        return (((((Arrays.hashCode(this.mEncryptedDEK) * 31) + this.mReceiverPKFingerPrint.hashCode()) * 31) + this.mPublicKeyVersion.hashCode()) * 31) + this.mSymmetricKeyVersion.hashCode();
    }

    public static class EncryptedSymmetricKeyComparator implements Comparator<EncryptedSymmetricKey> {
        @Override // java.util.Comparator
        public final int compare(EncryptedSymmetricKey encryptedSymmetricKey, EncryptedSymmetricKey encryptedSymmetricKey2) {
            return Integer.compare(encryptedSymmetricKey.hashCode(), encryptedSymmetricKey2.hashCode());
        }
    }
}
