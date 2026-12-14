package com.facebook.secure.trustedapp;

import android.util.Base64;
import com.facebook.infer.annotation.Nullsafe;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class HashHelper {
    HashHelper() {
    }

    private static byte[] getHash(byte[] bArr, String str) throws NoSuchAlgorithmException {
        MessageDigest messageDigest = MessageDigest.getInstance(str);
        messageDigest.update(bArr);
        return messageDigest.digest();
    }

    public static String getBase64Hash(byte[] bArr, String str) throws NoSuchAlgorithmException {
        return Base64.encodeToString(getHash(bArr, str), 11);
    }
}
