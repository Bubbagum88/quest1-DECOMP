package com.facebook.privacy.e2ee.genericimpl.backup.common;

import java.util.Arrays;

/* loaded from: classes.dex */
public class VestaServerInitResponse {
    private final boolean mIsRegistered;
    private final byte[] mIslandEd25519Pub;
    private final byte[] mIslandEd25519PubSignature;
    private final byte[] mIslandRsaPub;
    private final byte[] mIslandRsaPubSignature;
    private final Integer mLoginAttemptsRemaining;
    private final byte[] mOpaquePub;
    private final byte[] mOpaquePubSignature;

    public VestaServerInitResponse(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, boolean z, Integer num, byte[] bArr5, byte[] bArr6) {
        this.mIslandRsaPub = Arrays.copyOf(bArr, bArr.length);
        this.mIslandRsaPubSignature = Arrays.copyOf(bArr2, bArr2.length);
        this.mOpaquePub = Arrays.copyOf(bArr3, bArr3.length);
        this.mOpaquePubSignature = Arrays.copyOf(bArr4, bArr4.length);
        this.mIsRegistered = z;
        this.mLoginAttemptsRemaining = num;
        this.mIslandEd25519Pub = Arrays.copyOf(bArr5, bArr5.length);
        this.mIslandEd25519PubSignature = Arrays.copyOf(bArr6, bArr6.length);
    }

    public byte[] getIslandRsaPub() {
        byte[] bArr = this.mIslandRsaPub;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public byte[] getIslandRsaPubSignature() {
        byte[] bArr = this.mIslandRsaPubSignature;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public byte[] getOpaquePub() {
        byte[] bArr = this.mOpaquePub;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public byte[] getOpaquePubSignature() {
        byte[] bArr = this.mOpaquePubSignature;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public boolean isRegistered() {
        return this.mIsRegistered;
    }

    public Integer getLoginAttemptsRemaining() {
        return this.mLoginAttemptsRemaining;
    }

    public byte[] getIslandEd25519Pub() {
        return this.mIslandEd25519Pub;
    }

    public byte[] getIslandEd25519PubSignature() {
        return this.mIslandEd25519PubSignature;
    }

    public boolean equals(Object obj) {
        boolean equals;
        if (this == obj) {
            return true;
        }
        if (obj == null || VestaServerInitResponse.class != obj.getClass()) {
            return false;
        }
        VestaServerInitResponse vestaServerInitResponse = (VestaServerInitResponse) obj;
        Integer num = this.mLoginAttemptsRemaining;
        if (num == null) {
            equals = vestaServerInitResponse.mLoginAttemptsRemaining == null;
        } else {
            equals = num.equals(vestaServerInitResponse.mLoginAttemptsRemaining);
        }
        return Arrays.equals(this.mIslandRsaPub, vestaServerInitResponse.mIslandRsaPub) && Arrays.equals(this.mIslandRsaPubSignature, vestaServerInitResponse.mIslandRsaPubSignature) && Arrays.equals(this.mOpaquePub, vestaServerInitResponse.mOpaquePub) && Arrays.equals(this.mOpaquePubSignature, vestaServerInitResponse.mOpaquePubSignature) && this.mIsRegistered == vestaServerInitResponse.isRegistered() && equals && Arrays.equals(this.mIslandEd25519Pub, vestaServerInitResponse.mIslandEd25519Pub) && Arrays.equals(this.mIslandEd25519PubSignature, vestaServerInitResponse.mIslandEd25519PubSignature);
    }

    public int hashCode() {
        int hashCode = ((((((((Arrays.hashCode(this.mIslandRsaPub) * 31) + Arrays.hashCode(this.mIslandRsaPubSignature)) * 31) + Arrays.hashCode(this.mOpaquePub)) * 31) + Arrays.hashCode(this.mOpaquePubSignature)) * 31) + new Boolean(this.mIsRegistered).hashCode()) * 31;
        Integer num = this.mLoginAttemptsRemaining;
        return ((((hashCode + (num == null ? 0 : num.hashCode())) * 31) + Arrays.hashCode(this.mIslandEd25519Pub)) * 31) + Arrays.hashCode(this.mIslandEd25519PubSignature);
    }
}
