package com.facebook.privacy.aptcrypto;

import X.C05600dP;
import X.C15681Co;
import X.C15691Cq;
import X.C15701Cr;
import X.C1CN;
import java.util.Arrays;

/* loaded from: classes2.dex */
public class PublicKeyEncryption {
    public static native int cryptoBoxDecrypt(byte[] bArr, byte[] bArr2, byte[] bArr3);

    public static native int cryptoBoxEncrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, byte[] bArr5);

    public static native int generateCryptoBoxKeypair(byte[] bArr, byte[] bArr2);

    public static native int sodiumInit();

    static {
        C05600dP.A02("publickeycrypto");
        if (sodiumInit() == -1) {
            System.err.println("sodiumInit() failed.");
        }
    }

    public static C15681Co generatePKEKeypair(C1CN c1cn) {
        if (c1cn.ordinal() != 0) {
            throw new C15701Cr("VERSION_NOT_SUPPORTED");
        }
        byte[] bArr = new byte[32];
        byte[] bArr2 = new byte[32];
        int generateCryptoBoxKeypair = generateCryptoBoxKeypair(bArr, bArr2);
        if (generateCryptoBoxKeypair == 0) {
            return new C15681Co(c1cn, bArr, bArr2);
        }
        throw new C15701Cr(C15691Cq.A00(generateCryptoBoxKeypair));
    }

    public static byte[] publicKeyDecrypt(C1CN c1cn, byte[] bArr, byte[] bArr2) {
        if (c1cn.ordinal() != 0) {
            throw new C15701Cr("VERSION_NOT_SUPPORTED");
        }
        int length = bArr.length - 72;
        if (length < 0) {
            throw new C15701Cr("INPUT_SIZE_ERROR");
        }
        byte[] bArr3 = new byte[length];
        int cryptoBoxDecrypt = cryptoBoxDecrypt(bArr, bArr3, bArr2);
        if (cryptoBoxDecrypt == 0) {
            return bArr3;
        }
        throw new C15701Cr(C15691Cq.A00(cryptoBoxDecrypt));
    }

    public static byte[] publicKeyEncrypt(C1CN c1cn, byte[] bArr, byte[] bArr2) {
        try {
            C15681Co generatePKEKeypair = generatePKEKeypair(c1cn);
            byte[] bArr3 = generatePKEKeypair.A01;
            byte[] copyOf = Arrays.copyOf(bArr3, bArr3.length);
            byte[] bArr4 = generatePKEKeypair.A02;
            return publicKeyEncrypt(c1cn, bArr, bArr2, copyOf, Arrays.copyOf(bArr4, bArr4.length));
        } catch (C15701Cr e) {
            throw e;
        }
    }

    public static byte[] publicKeyEncrypt(C1CN c1cn, byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4) {
        if (c1cn.ordinal() != 0) {
            throw new C15701Cr("VERSION_NOT_SUPPORTED");
        }
        byte[] bArr5 = new byte[bArr.length + 72];
        int cryptoBoxEncrypt = cryptoBoxEncrypt(bArr5, bArr, bArr2, bArr3, bArr4);
        if (cryptoBoxEncrypt == 0) {
            return bArr5;
        }
        throw new C15701Cr(C15691Cq.A00(cryptoBoxEncrypt));
    }
}
