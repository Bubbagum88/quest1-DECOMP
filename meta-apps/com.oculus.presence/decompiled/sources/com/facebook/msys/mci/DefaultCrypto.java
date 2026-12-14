package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C01460si;
import X.C0Jb;
import X.C0K4;
import X.C0Ki;
import android.net.Uri;
import android.text.TextUtils;
import androidx.core.util.Preconditions;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.security.InvalidKeyException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Locale;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;

/* loaded from: classes.dex */
public class DefaultCrypto implements Crypto {
    public static final int BUFFER_SIZE = 8192;
    public static final String HMAC_SHA256 = "HmacSHA256";
    public static final Class TAG = DefaultCrypto.class;
    public static final String UTF_8 = "UTF-8";
    public static final Crypto mCrypto = new DefaultCrypto();

    private String computeSHA256Impl(String str, String str2) {
        String str3;
        int read;
        try {
            Uri A00 = C01460si.A00(str);
            String scheme = A00.getScheme();
            if (TextUtils.isEmpty(scheme)) {
                throw AnonymousClass000.A0X(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Invalid fileUrlString: ")));
            }
            if (!scheme.equalsIgnoreCase("file")) {
                throw AnonymousClass000.A0X(AnonymousClass000.A0k(scheme, AnonymousClass000.A0n("Url MUST be of 'file:' scheme. Found: ")));
            }
            String path = A00.getPath();
            if (TextUtils.isEmpty(path)) {
                throw AnonymousClass000.A0X(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Invalid input file Url: ")));
            }
            File A0d = AnonymousClass002.A0d(path);
            if (!A0d.exists()) {
                throw new FileNotFoundException(AnonymousClass000.A0k(str, AnonymousClass000.A0n("File does not exist. Url: ")));
            }
            String path2 = A0d.getPath();
            try {
                FileInputStream fileInputStream = new FileInputStream(path2);
                try {
                    byte[] bArr = new byte[8192];
                    long length = AnonymousClass002.A0d(path2).length();
                    Mac mac = Mac.getInstance(HMAC_SHA256);
                    mac.init(new SecretKeySpec(str2.getBytes(), HMAC_SHA256));
                    long j = length;
                    long j2 = 0;
                    boolean z = true;
                    while (j > 0 && (read = fileInputStream.read(bArr)) != -1) {
                        for (int i = 0; z && i < 8192; i++) {
                            z = AnonymousClass000.A1T(bArr[i]);
                        }
                        int min = Math.min((int) j, read);
                        mac.update(bArr, 0, min);
                        j2 += read;
                        j -= min;
                    }
                    if (z || j2 != length || j != 0) {
                        Class cls = TAG;
                        Object[] objArr = {Long.valueOf(j2), Long.valueOf(length)};
                        if (C0Ki.A01.A3e(5)) {
                            C0Ki.A02(cls.getSimpleName(), StringFormatUtil.formatStrLocaleSafe("Read bytes failed.TotalBytesRead: %d, FileSize: %d", objArr));
                        }
                        throw AnonymousClass003.A0P("Unable to read all bytes from file");
                    }
                    byte[] doFinal = mac.doFinal();
                    char[] cArr = new char[doFinal.length << 1];
                    int i2 = 0;
                    for (byte b : doFinal) {
                        int i3 = b & 255;
                        int i4 = i2 + 1;
                        cArr[i2] = C0K4.A00[i3];
                        i2 = i4 + 1;
                        cArr[i4] = C0K4.A01[i3];
                    }
                    String lowerCase = new String(cArr, 0, i2).toLowerCase(Locale.US);
                    fileInputStream.close();
                    return lowerCase;
                } catch (Throwable th) {
                    try {
                        fileInputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (UnsupportedEncodingException e) {
                e = e;
                str3 = "UTF_8 encoding is not supported.";
                throw AnonymousClass002.A0o(str3, e);
            } catch (IOException e2) {
                e = e2;
                str3 = "Couldn't read the content.";
                throw AnonymousClass002.A0o(str3, e);
            } catch (IllegalArgumentException e3) {
                e = e3;
                str3 = "Invalid arguments";
                throw AnonymousClass002.A0o(str3, e);
            } catch (IllegalStateException e4) {
                e = e4;
                str3 = "Couldn't update the hash.";
                throw AnonymousClass002.A0o(str3, e);
            } catch (InvalidKeyException e5) {
                e = e5;
                str3 = "Invalid secret key.";
                throw AnonymousClass002.A0o(str3, e);
            } catch (NoSuchAlgorithmException e6) {
                e = e6;
                str3 = "HMAC SHA256 algorithm is not found.";
                throw AnonymousClass002.A0o(str3, e);
            } catch (Exception e7) {
                e = e7;
                str3 = "Unexpected exception";
                throw AnonymousClass002.A0o(str3, e);
            }
        } catch (FileNotFoundException | IllegalArgumentException | SecurityException e8) {
            e = e8;
            str3 = "Exception while parsing fileUrl";
        }
    }

    @Override // com.facebook.msys.mci.Crypto
    public byte[] computeMd5(byte[] bArr) {
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("MD5");
            messageDigest.update(bArr);
            byte[] digest = messageDigest.digest();
            StringBuilder A0z = AnonymousClass001.A0z();
            for (byte b : digest) {
                A0z.append(String.format("%02x", Byte.valueOf(b)));
            }
            return A0z.toString().getBytes();
        } catch (NoSuchAlgorithmException e) {
            throw AnonymousClass002.A0o("MD5 algorithm was not found. Should not happen", e);
        }
    }

    @Override // com.facebook.msys.mci.Crypto
    public String computeSHA256(byte[] bArr, String str) {
        Preconditions.checkNotNull(bArr, "file bytes can not be null");
        try {
            Mac mac = Mac.getInstance(HMAC_SHA256);
            mac.init(new SecretKeySpec(str.getBytes("UTF-8"), HMAC_SHA256));
            byte[] doFinal = mac.doFinal(bArr);
            char[] cArr = new char[doFinal.length << 1];
            int i = 0;
            for (byte b : doFinal) {
                int i2 = b & 255;
                int i3 = i + 1;
                cArr[i] = C0K4.A00[i2];
                i = i3 + 1;
                cArr[i3] = C0K4.A01[i2];
            }
            return new String(cArr, 0, i).toLowerCase(Locale.US);
        } catch (UnsupportedEncodingException e) {
            throw AnonymousClass002.A0o("UTF_8 encoding is not supported.", e);
        } catch (InvalidKeyException e2) {
            throw AnonymousClass002.A0o("Invalid secret key.", e2);
        } catch (NoSuchAlgorithmException e3) {
            throw AnonymousClass002.A0o("HMAC SHA256 algorithm is not found.", e3);
        }
    }

    public static Crypto get() {
        return mCrypto;
    }

    @Override // com.facebook.msys.mci.Crypto
    public String computeSHA256(String str, String str2) {
        try {
            return computeSHA256Impl(str, str2);
        } catch (RuntimeException e) {
            Class cls = TAG;
            if (C0Jb.A00()) {
                C0Ki.A01.A1m(cls.getSimpleName(), "computeSHA256 with fileUrl: exception occurred", e);
                return null;
            }
            return null;
        }
    }
}
