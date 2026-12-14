package com.facebook.privacy.e2ee.backuprestore;

import java.util.Arrays;
import java.util.Objects;

/* loaded from: classes.dex */
public class VestaServerBeginLoginResponse {
    private final Integer mLoginAttemptsRemaining;
    private final Integer mLoginTimeoutSecsOnFailure;
    private final byte[] mOpaqueL2;
    private final byte[] mOpaqueL2Sig;

    public VestaServerBeginLoginResponse(byte[] bArr, byte[] bArr2, Integer num, Integer num2) {
        this.mOpaqueL2 = Arrays.copyOf(bArr, bArr.length);
        this.mOpaqueL2Sig = Arrays.copyOf(bArr2, bArr2.length);
        this.mLoginAttemptsRemaining = num;
        this.mLoginTimeoutSecsOnFailure = num2;
    }

    public VestaServerBeginLoginResponse(byte[] bArr, byte[] bArr2) {
        this(bArr, bArr2, null, null);
    }

    public byte[] getOpaqueL2() {
        byte[] bArr = this.mOpaqueL2;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public byte[] getOpaqueL2Sig() {
        byte[] bArr = this.mOpaqueL2Sig;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public Integer getLoginAttemptsRemaining() {
        return this.mLoginAttemptsRemaining;
    }

    public Integer getLoginTimeoutSecsOnFailure() {
        return this.mLoginTimeoutSecsOnFailure;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || VestaServerBeginLoginResponse.class != obj.getClass()) {
            return false;
        }
        VestaServerBeginLoginResponse vestaServerBeginLoginResponse = (VestaServerBeginLoginResponse) obj;
        return Arrays.equals(this.mOpaqueL2, vestaServerBeginLoginResponse.mOpaqueL2) && Arrays.equals(this.mOpaqueL2Sig, vestaServerBeginLoginResponse.mOpaqueL2Sig) && Objects.equals(this.mLoginAttemptsRemaining, vestaServerBeginLoginResponse.mLoginAttemptsRemaining) && Objects.equals(this.mLoginTimeoutSecsOnFailure, vestaServerBeginLoginResponse.mLoginTimeoutSecsOnFailure);
    }

    public int hashCode() {
        int hashCode = ((Arrays.hashCode(this.mOpaqueL2) * 31) + Arrays.hashCode(this.mOpaqueL2Sig)) * 31;
        Integer num = this.mLoginTimeoutSecsOnFailure;
        int hashCode2 = (hashCode + (num == null ? 0 : num.hashCode())) * 31;
        Integer num2 = this.mLoginAttemptsRemaining;
        return hashCode2 + (num2 != null ? num2.hashCode() : 0);
    }
}
