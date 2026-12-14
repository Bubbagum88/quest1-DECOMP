package com.facebook.privacy.ple.core;

import java.util.Arrays;

/* loaded from: classes2.dex */
public class ServerPublicKey {
    public String mProductUseCase;
    public byte[] mPublicKey;
    public long mServerTimeStamp;
    public int mValidTillTimeSecs;

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            ServerPublicKey serverPublicKey = (ServerPublicKey) obj;
            if (this.mServerTimeStamp != serverPublicKey.mServerTimeStamp || this.mValidTillTimeSecs != serverPublicKey.mValidTillTimeSecs || !this.mProductUseCase.equals(serverPublicKey.mProductUseCase) || !Arrays.equals(this.mPublicKey, serverPublicKey.mPublicKey)) {
                return false;
            }
        }
        return true;
    }

    public int hashCode() {
        return (Arrays.hashCode(new Object[]{this.mProductUseCase, Long.valueOf(this.mServerTimeStamp), Integer.valueOf(this.mValidTillTimeSecs)}) * 31) + Arrays.hashCode(this.mPublicKey);
    }

    public ServerPublicKey(String str, byte[] bArr, long j, int i) {
        this.mProductUseCase = str;
        this.mPublicKey = bArr;
        this.mServerTimeStamp = j;
        this.mValidTillTimeSecs = i;
    }
}
