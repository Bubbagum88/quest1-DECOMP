package com.facebook.cryptopub;

import kotlin.C05750kR;

/* loaded from: classes2.dex */
public class CryptoPubNative {
    private native String decryptNative(int i, String str, String str2, String str3, String str4);

    private native byte[] encryptNative(int i, String str, String str2, String str3);

    static {
        C05750kR.A04("cryptopub-jni");
    }

    public byte[] encrypt(int i, String str, String str2, String str3) throws Exception {
        return encryptNative(i, str, str2, str3);
    }
}
