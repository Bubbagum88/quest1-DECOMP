package com.facebook.privacy.e2ee.decryption;

import java.util.Arrays;

/* loaded from: classes.dex */
public class DecryptionResult {
    private final byte[] mDecryptedData;
    private final ResultCode mResultCode;

    public enum ResultCode {
        SUCCESS,
        PKE_FAILURE,
        SKE_FAILURE,
        DESIRED_KEYPAIR_NOT_FOUND
    }

    public DecryptionResult(byte[] bArr, ResultCode resultCode) {
        if (bArr == null && resultCode.equals(ResultCode.SUCCESS)) {
            throw new IllegalStateException("Malformed Decryption Result");
        }
        this.mDecryptedData = bArr;
        this.mResultCode = resultCode;
    }

    public ResultCode getResultCode() {
        return this.mResultCode;
    }

    public byte[] getDecryptedData() {
        byte[] bArr = this.mDecryptedData;
        if (bArr == null) {
            return null;
        }
        return Arrays.copyOf(bArr, bArr.length);
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || DecryptionResult.class != obj.getClass()) {
            return false;
        }
        DecryptionResult decryptionResult = (DecryptionResult) obj;
        byte[] bArr = this.mDecryptedData;
        if (bArr == null ? decryptionResult.mDecryptedData == null : Arrays.equals(bArr, decryptionResult.mDecryptedData)) {
            return this.mResultCode == decryptionResult.mResultCode;
        }
        return false;
    }

    public int hashCode() {
        byte[] bArr = this.mDecryptedData;
        return ((bArr != null ? Arrays.hashCode(bArr) : 0) * 31) + this.mResultCode.hashCode();
    }
}
