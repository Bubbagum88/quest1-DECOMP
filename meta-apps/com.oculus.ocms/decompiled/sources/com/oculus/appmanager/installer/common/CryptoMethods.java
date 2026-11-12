package com.oculus.appmanager.installer.common;

import android.util.Base64;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.ocms.file_util.VerifyUtil;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.math.BigInteger;
import java.security.DigestInputStream;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;

@Dependencies({})
/* loaded from: classes2.dex */
public class CryptoMethods {
    public static final Map<String, Integer> HASH_SIZE_MAP = new HashMap<String, Integer>() { // from class: com.oculus.appmanager.installer.common.CryptoMethods.1
        {
            put("MD5", 32);
            put(VerifyUtil.MESSAGE_DIGEST_APK_HASHING_ALGORITHM, 40);
            put(VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM, 64);
        }
    };

    public final String A00(File file, String str) throws Throwable {
        FileInputStream fileInputStream;
        DigestInputStream digestInputStream;
        Map<String, Integer> map = HASH_SIZE_MAP;
        if (!map.containsKey(str)) {
            throw new NoSuchAlgorithmException("not supported");
        }
        MessageDigest messageDigest = MessageDigest.getInstance(str);
        DigestInputStream digestInputStream2 = null;
        try {
            try {
                fileInputStream = new FileInputStream(file);
                try {
                    digestInputStream = new DigestInputStream(fileInputStream, messageDigest);
                } catch (Throwable th) {
                    th = th;
                }
            } catch (Throwable th2) {
                th = th2;
                fileInputStream = null;
            }
            try {
                while (digestInputStream.read(new byte[HttpRequestMultipart.STREAM_BLOCK_SIZE]) != -1) {
                }
                byte[] bArrDigest = messageDigest.digest();
                fileInputStream.close();
                digestInputStream.close();
                String string = new BigInteger(1, bArrDigest).toString(16);
                Locale locale = Locale.US;
                return String.format(locale, String.format(locale, "%%%ds", map.get(str)), string).replace(' ', '0');
            } catch (Throwable th3) {
                th = th3;
                digestInputStream2 = digestInputStream;
                if (fileInputStream != null) {
                    fileInputStream.close();
                }
                if (digestInputStream2 == null) {
                    throw th;
                }
                digestInputStream2.close();
                throw th;
            }
        } catch (IOException e) {
            throw e;
        }
    }

    public final String A01(byte[] bArr) throws NoSuchAlgorithmException {
        try {
            MessageDigest messageDigest = MessageDigest.getInstance(VerifyUtil.MESSAGE_DIGEST_APK_HASHING_ALGORITHM);
            messageDigest.update(bArr, 0, bArr.length);
            return Base64.encodeToString(messageDigest.digest(), 11);
        } catch (NoSuchAlgorithmException e) {
            throw new RuntimeException(e);
        }
    }

    @Inject
    public CryptoMethods() {
    }
}
