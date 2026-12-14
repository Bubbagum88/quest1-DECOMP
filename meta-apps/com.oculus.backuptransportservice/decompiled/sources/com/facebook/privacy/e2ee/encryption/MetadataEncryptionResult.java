package com.facebook.privacy.e2ee.encryption;

import java.util.Arrays;

/* loaded from: classes.dex */
public class MetadataEncryptionResult {
    private final byte[] mCiphertext;
    private final ResultCode mResultCode;

    public enum ResultCode {
        SUCCESS,
        FAILURE
    }

    public MetadataEncryptionResult(byte[] bArr, ResultCode resultCode) {
        if (bArr == null && !resultCode.equals(ResultCode.FAILURE)) {
            throw new IllegalStateException("Malformed Metadata Encryption Result");
        }
        this.mCiphertext = bArr;
        this.mResultCode = resultCode;
    }

    public ResultCode getResultCode() {
        return this.mResultCode;
    }

    public byte[] getCiphertext() {
        return this.mCiphertext;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || MetadataEncryptionResult.class != obj.getClass()) {
            return false;
        }
        MetadataEncryptionResult metadataEncryptionResult = (MetadataEncryptionResult) obj;
        byte[] bArr = this.mCiphertext;
        if (bArr == null ? metadataEncryptionResult.mCiphertext == null : Arrays.equals(bArr, metadataEncryptionResult.mCiphertext)) {
            return this.mResultCode == metadataEncryptionResult.mResultCode;
        }
        return false;
    }

    public int hashCode() {
        byte[] bArr = this.mCiphertext;
        return ((bArr != null ? Arrays.hashCode(bArr) : 0) * 31) + this.mResultCode.hashCode();
    }
}
