package com.facebook.privacy.aptcrypto;

import java.util.Arrays;

/* loaded from: classes.dex */
public class PKEKeypair {
    private final byte[] mPrivateKey;
    private final byte[] mPublicKey;
    private final PKEVersion mVersion;

    public PKEKeypair(PKEVersion pKEVersion, byte[] bArr, byte[] bArr2) {
        this.mVersion = pKEVersion;
        this.mPrivateKey = Arrays.copyOf(bArr, bArr.length);
        this.mPublicKey = Arrays.copyOf(bArr2, bArr2.length);
    }

    public byte[] getPrivateKey() {
        byte[] bArr = this.mPrivateKey;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public byte[] getPublicKey() {
        byte[] bArr = this.mPublicKey;
        return Arrays.copyOf(bArr, bArr.length);
    }

    public PKEVersion getVersion() {
        return this.mVersion;
    }
}
