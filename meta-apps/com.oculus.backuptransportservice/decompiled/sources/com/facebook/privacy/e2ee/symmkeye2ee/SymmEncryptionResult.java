package com.facebook.privacy.e2ee.symmkeye2ee;

import com.facebook.privacy.e2ee.symmkeye2ee.SymmEncryptedData;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class SymmEncryptionResult {
    private final List<SymmEncryptedData> mSymmEncryptedDataUnderAllKeys;
    private final SymmResultCode mSymmResultCode;

    public enum SymmResultCode {
        SUCCESS,
        PARTIAL_SUCCESS,
        FAILURE
    }

    public SymmEncryptionResult(List<SymmEncryptedData> list, SymmResultCode symmResultCode) {
        this.mSymmEncryptedDataUnderAllKeys = list;
        this.mSymmResultCode = symmResultCode;
        if (this.mSymmEncryptedDataUnderAllKeys.isEmpty() && !symmResultCode.equals(SymmResultCode.FAILURE)) {
            throw new IllegalStateException("Malformed Encryption Result");
        }
    }

    public SymmResultCode getSymmResultCode() {
        return this.mSymmResultCode;
    }

    public List<SymmEncryptedData> getEncryptedData() {
        return Collections.unmodifiableList(this.mSymmEncryptedDataUnderAllKeys);
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || SymmEncryptionResult.class != obj.getClass()) {
            return false;
        }
        SymmEncryptionResult symmEncryptionResult = (SymmEncryptionResult) obj;
        Collections.sort(this.mSymmEncryptedDataUnderAllKeys, new SymmEncryptedData.SymmEncryptedDataComparator());
        Collections.sort(symmEncryptionResult.mSymmEncryptedDataUnderAllKeys, new SymmEncryptedData.SymmEncryptedDataComparator());
        return this.mSymmEncryptedDataUnderAllKeys.equals(symmEncryptionResult.mSymmEncryptedDataUnderAllKeys) && this.mSymmResultCode == symmEncryptionResult.mSymmResultCode;
    }

    public int hashCode() {
        return (this.mSymmEncryptedDataUnderAllKeys.hashCode() * 31) + this.mSymmResultCode.hashCode();
    }
}
