package com.facebook.privacy.e2ee.backupregister;

import java.util.Arrays;

/* loaded from: classes.dex */
public class VestaServerBeginRegisterResponse {
    private final byte[] mOpaqueChallenge;
    private final byte[] mOpaqueR2;
    private final byte[] mOpaqueR2Sig;

    public VestaServerBeginRegisterResponse(byte[] bArr, byte[] bArr2, byte[] bArr3) {
        this.mOpaqueR2 = Arrays.copyOf(bArr, bArr.length);
        this.mOpaqueR2Sig = Arrays.copyOf(bArr2, bArr2.length);
        this.mOpaqueChallenge = Arrays.copyOf(bArr3, bArr3.length);
    }

    public byte[] getOpaqueR2() {
        byte[] bArr = this.mOpaqueR2;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public byte[] getOpaqueR2Sig() {
        byte[] bArr = this.mOpaqueR2Sig;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public byte[] getOpaqueChallenge() {
        byte[] bArr = this.mOpaqueChallenge;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || VestaServerBeginRegisterResponse.class != obj.getClass()) {
            return false;
        }
        VestaServerBeginRegisterResponse vestaServerBeginRegisterResponse = (VestaServerBeginRegisterResponse) obj;
        return Arrays.equals(this.mOpaqueR2, vestaServerBeginRegisterResponse.mOpaqueR2) && Arrays.equals(this.mOpaqueR2Sig, vestaServerBeginRegisterResponse.mOpaqueR2Sig) && Arrays.equals(this.mOpaqueChallenge, vestaServerBeginRegisterResponse.mOpaqueChallenge);
    }

    public int hashCode() {
        int hashCode = Arrays.hashCode(this.mOpaqueR2);
        int hashCode2 = hashCode + (hashCode * 31) + Arrays.hashCode(this.mOpaqueR2Sig);
        return hashCode2 + (hashCode2 * 31) + Arrays.hashCode(this.mOpaqueChallenge);
    }
}
