package com.facebook.privacy.e2ee.encryption;

import java.util.Arrays;

/* loaded from: classes.dex */
public class MetadataPseudonymResult {
    private final byte[] mID;
    private final ResultCode mResultCode;

    public enum ResultCode {
        SUCCESS,
        FAILURE
    }

    public MetadataPseudonymResult(byte[] bArr, ResultCode resultCode) {
        if (bArr == null && !resultCode.equals(ResultCode.FAILURE)) {
            throw new IllegalStateException("Malformed Metadata PRF Evaluation Result");
        }
        this.mID = bArr;
        this.mResultCode = resultCode;
    }

    public ResultCode getResultCode() {
        return this.mResultCode;
    }

    public byte[] getID() {
        return this.mID;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || MetadataPseudonymResult.class != obj.getClass()) {
            return false;
        }
        MetadataPseudonymResult metadataPseudonymResult = (MetadataPseudonymResult) obj;
        byte[] bArr = this.mID;
        if (bArr == null ? metadataPseudonymResult.mID == null : Arrays.equals(bArr, metadataPseudonymResult.mID)) {
            return this.mResultCode == metadataPseudonymResult.mResultCode;
        }
        return false;
    }

    public int hashCode() {
        byte[] bArr = this.mID;
        return ((bArr != null ? Arrays.hashCode(bArr) : 0) * 31) + this.mResultCode.hashCode();
    }
}
