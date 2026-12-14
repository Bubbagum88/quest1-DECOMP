package com.facebook.privacy.e2ee.encryption;

import com.facebook.privacy.e2ee.BroadcastEncryptedBlob;

/* loaded from: classes.dex */
public class EncryptionResult {
    private final BroadcastEncryptedBlob mBroadcastEncryptedBlob;
    private final ResultCode mResultCode;

    public enum ResultCode {
        SUCCESS,
        PARTIAL_SUCCESS,
        FAILURE
    }

    public EncryptionResult(BroadcastEncryptedBlob broadcastEncryptedBlob, ResultCode resultCode) {
        if (broadcastEncryptedBlob == null && !resultCode.equals(ResultCode.FAILURE)) {
            throw new IllegalStateException("Malformed Encryption Result");
        }
        this.mBroadcastEncryptedBlob = broadcastEncryptedBlob;
        this.mResultCode = resultCode;
    }

    public ResultCode getResultCode() {
        return this.mResultCode;
    }

    public BroadcastEncryptedBlob getBroadcastEncryptedBlob() {
        return this.mBroadcastEncryptedBlob;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || EncryptionResult.class != obj.getClass()) {
            return false;
        }
        EncryptionResult encryptionResult = (EncryptionResult) obj;
        BroadcastEncryptedBlob broadcastEncryptedBlob = this.mBroadcastEncryptedBlob;
        if (broadcastEncryptedBlob == null ? encryptionResult.mBroadcastEncryptedBlob == null : broadcastEncryptedBlob.equals(encryptionResult.mBroadcastEncryptedBlob)) {
            return this.mResultCode == encryptionResult.mResultCode;
        }
        return false;
    }

    public int hashCode() {
        BroadcastEncryptedBlob broadcastEncryptedBlob = this.mBroadcastEncryptedBlob;
        return ((broadcastEncryptedBlob != null ? broadcastEncryptedBlob.hashCode() : 0) * 31) + this.mResultCode.hashCode();
    }
}
