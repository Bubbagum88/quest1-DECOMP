package org.bouncycastle.crypto;

/* loaded from: classes.dex */
public interface Digest {
    int doFinal(byte[] bArr, int i);

    String getAlgorithmName();

    int getDigestSize();

    void update(byte[] bArr, int i, int i2);
}
