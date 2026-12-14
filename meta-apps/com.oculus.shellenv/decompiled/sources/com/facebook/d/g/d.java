package com.facebook.d.g;

import android.util.Base64;
import java.security.MessageDigest;

/* loaded from: classes.dex */
final class d {
    public static String a(byte[] bArr, String str) {
        return Base64.encodeToString(b(bArr, str), 11);
    }

    private static byte[] b(byte[] bArr, String str) {
        MessageDigest messageDigest = MessageDigest.getInstance(str);
        messageDigest.update(bArr);
        return messageDigest.digest();
    }
}
