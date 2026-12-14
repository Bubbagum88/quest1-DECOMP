package com.facebook.privacy.e2ee.genericimpl.backup.common;

import android.util.Base64;

/* loaded from: classes.dex */
public class BackupNetworkEncodingUtils {
    public static String encodeToBase64String(byte[] bArr) {
        return Base64.encodeToString(bArr, 8);
    }

    public static byte[] decodeFromBase64String(String str) {
        return Base64.decode(str, 8);
    }
}
