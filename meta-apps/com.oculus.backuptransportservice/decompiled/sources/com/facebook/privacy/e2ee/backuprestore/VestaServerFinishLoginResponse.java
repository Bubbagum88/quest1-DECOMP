package com.facebook.privacy.e2ee.backuprestore;

import java.util.Arrays;

/* loaded from: classes.dex */
public class VestaServerFinishLoginResponse {
    private final Integer mAttemptsRemaining;
    private final byte[] mLoginPayload;
    private final boolean mLoginSuccess;

    public VestaServerFinishLoginResponse(byte[] bArr, boolean z, Integer num) {
        this.mLoginPayload = bArr == null ? null : Arrays.copyOf(bArr, bArr.length);
        this.mLoginSuccess = z;
        this.mAttemptsRemaining = num;
    }

    public boolean getLoginSuccess() {
        return this.mLoginSuccess;
    }

    public byte[] getLoginPayload() {
        byte[] bArr = this.mLoginPayload;
        if (bArr == null) {
            return null;
        }
        return Arrays.copyOf(bArr, bArr.length);
    }

    public Integer getAttemptsRemaining() {
        return this.mAttemptsRemaining;
    }

    public boolean equals(Object obj) {
        boolean equals;
        boolean equals2;
        if (this == obj) {
            return true;
        }
        if (obj == null || VestaServerFinishLoginResponse.class != obj.getClass()) {
            return false;
        }
        VestaServerFinishLoginResponse vestaServerFinishLoginResponse = (VestaServerFinishLoginResponse) obj;
        Integer num = this.mAttemptsRemaining;
        if (num == null) {
            equals = vestaServerFinishLoginResponse.mAttemptsRemaining == null;
        } else {
            equals = num.equals(vestaServerFinishLoginResponse.mAttemptsRemaining);
        }
        byte[] bArr = this.mLoginPayload;
        if (bArr == null) {
            equals2 = vestaServerFinishLoginResponse.mLoginPayload == null;
        } else {
            equals2 = Arrays.equals(bArr, vestaServerFinishLoginResponse.mLoginPayload);
        }
        return this.mLoginSuccess == vestaServerFinishLoginResponse.mLoginSuccess && equals2 && equals;
    }

    public int hashCode() {
        byte[] bArr = this.mLoginPayload;
        int hashCode = (((bArr == null ? 0 : Arrays.hashCode(bArr)) * 31) + new Boolean(this.mLoginSuccess).hashCode()) * 31;
        Integer num = this.mAttemptsRemaining;
        return hashCode + (num != null ? num.hashCode() : 0);
    }
}
