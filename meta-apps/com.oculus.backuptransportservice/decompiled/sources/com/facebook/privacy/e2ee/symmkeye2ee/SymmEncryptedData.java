package com.facebook.privacy.e2ee.symmkeye2ee;

import java.util.Arrays;
import java.util.Comparator;

/* loaded from: classes.dex */
public class SymmEncryptedData {
    private final byte[] mEncryptedData;
    private final String mSymmKeyFingerPrint;

    public SymmEncryptedData(byte[] bArr, String str) {
        this.mEncryptedData = Arrays.copyOf(bArr, bArr.length);
        this.mSymmKeyFingerPrint = str;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || SymmEncryptedData.class != obj.getClass()) {
            return false;
        }
        SymmEncryptedData symmEncryptedData = (SymmEncryptedData) obj;
        if (this.mSymmKeyFingerPrint.equals(symmEncryptedData.mSymmKeyFingerPrint)) {
            return Arrays.equals(this.mEncryptedData, symmEncryptedData.mEncryptedData);
        }
        return false;
    }

    public int hashCode() {
        return (this.mSymmKeyFingerPrint.hashCode() * 31) + Arrays.hashCode(this.mEncryptedData);
    }

    public byte[] getEncryptedData() {
        byte[] bArr = this.mEncryptedData;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public String getSymmKeyFingerPrint() {
        return this.mSymmKeyFingerPrint;
    }

    public static class SymmEncryptedDataComparator implements Comparator<SymmEncryptedData> {
        @Override // java.util.Comparator
        public final int compare(SymmEncryptedData symmEncryptedData, SymmEncryptedData symmEncryptedData2) {
            return Integer.compare(symmEncryptedData.hashCode(), symmEncryptedData2.hashCode());
        }
    }
}
