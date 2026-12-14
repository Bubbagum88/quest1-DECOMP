package com.facebook.msys.mci;

import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.socialtablet.util.NavigationSigner;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.security.InvalidKeyException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Locale;
import javax.annotation.concurrent.ThreadSafe;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C16T;
import kotlin.C1Ge;
import kotlin.C2JZ;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DefaultCrypto implements Crypto {
    public static final Crypto A00 = new DefaultCrypto();

    @Override // com.facebook.msys.mci.Crypto
    @DoNotStrip
    public byte[] computeMd5(byte[] bArr) {
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("MD5");
            messageDigest.update(bArr);
            byte[] digest = messageDigest.digest();
            StringBuilder A0g = AnonymousClass001.A0g();
            for (byte b : digest) {
                A0g.append(C1Ge.A0k(Byte.valueOf(b), "%02x"));
            }
            return A0g.toString().getBytes();
        } catch (NoSuchAlgorithmException e) {
            throw C1Ge.A0e("MD5 algorithm was not found. Should not happen", e);
        }
    }

    @Override // com.facebook.msys.mci.Crypto
    @Nullable
    public final String computeSHA256(String str, String str2) {
        int read;
        try {
            try {
                Uri A002 = C16T.A00(str);
                String scheme = A002.getScheme();
                if (TextUtils.isEmpty(scheme)) {
                    throw AnonymousClass001.A0M(C03K.A05("Invalid fileUrlString: ", str));
                }
                if (!scheme.equalsIgnoreCase("file")) {
                    throw AnonymousClass001.A0M(C03K.A05("Url MUST be of 'file:' scheme. Found: ", scheme));
                }
                String path = A002.getPath();
                if (TextUtils.isEmpty(path)) {
                    throw AnonymousClass001.A0M(C03K.A05("Invalid input file Url: ", str));
                }
                File A0X = C1Ge.A0X(path);
                if (!A0X.exists()) {
                    throw new FileNotFoundException(C03K.A05("File does not exist. Url: ", str));
                }
                String path2 = A0X.getPath();
                try {
                    try {
                        try {
                            FileInputStream fileInputStream = new FileInputStream(path2);
                            try {
                                byte[] bArr = new byte[8192];
                                long length = C1Ge.A0X(path2).length();
                                Mac mac = Mac.getInstance(NavigationSigner.HMAC);
                                mac.init(new SecretKeySpec(str2.getBytes(), NavigationSigner.HMAC));
                                long j = length;
                                long j2 = 0;
                                boolean z = true;
                                while (j > 0 && (read = fileInputStream.read(bArr)) != -1) {
                                    for (int i = 0; z && i < 8192; i++) {
                                        z = AnonymousClass001.A1P(bArr[i]);
                                    }
                                    int min = Math.min((int) j, read);
                                    mac.update(bArr, 0, min);
                                    j2 += read;
                                    j -= min;
                                }
                                if (z || j2 != length || j != 0) {
                                    Object[] objArr = {Long.valueOf(j2), Long.valueOf(length)};
                                    if (C0P1.A01.isLoggable(5)) {
                                        C0P1.A02(DefaultCrypto.class.getSimpleName(), StringFormatUtil.formatStrLocaleSafe("Read bytes failed.TotalBytesRead: %d, FileSize: %d", objArr));
                                    }
                                    throw AnonymousClass002.A05("Unable to read all bytes from file");
                                }
                                byte[] doFinal = mac.doFinal();
                                char[] cArr = new char[doFinal.length << 1];
                                int i2 = 0;
                                for (byte b : doFinal) {
                                    int i3 = b & 255;
                                    int i4 = i2 + 1;
                                    cArr[i2] = C2JZ.A00[i3];
                                    i2 = i4 + 1;
                                    cArr[i4] = C2JZ.A01[i3];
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
                        } catch (InvalidKeyException e) {
                            throw C1Ge.A0e("Invalid secret key.", e);
                        } catch (NoSuchAlgorithmException e2) {
                            throw C1Ge.A0e("HMAC SHA256 algorithm is not found.", e2);
                        }
                    } catch (IOException e3) {
                        throw C1Ge.A0e("Couldn't read the content.", e3);
                    } catch (IllegalStateException e4) {
                        throw C1Ge.A0e("Couldn't update the hash.", e4);
                    }
                } catch (UnsupportedEncodingException e5) {
                    throw C1Ge.A0e("UTF_8 encoding is not supported.", e5);
                } catch (IllegalArgumentException e6) {
                    throw C1Ge.A0e("Invalid arguments", e6);
                } catch (Exception e7) {
                    throw C1Ge.A0e("Unexpected exception", e7);
                }
            } catch (FileNotFoundException | IllegalArgumentException | SecurityException e8) {
                throw C1Ge.A0e("Exception while parsing fileUrl", e8);
            }
        } catch (RuntimeException e9) {
            if (!C0P1.A0F()) {
                return null;
            }
            C0P1.A01.e(DefaultCrypto.class.getSimpleName(), "computeSHA256 with fileUrl: exception occurred", e9);
            return null;
        }
    }

    @Override // com.facebook.msys.mci.Crypto
    public final String computeSHA256(byte[] bArr, String str) {
        if (bArr != null) {
            try {
                Mac mac = Mac.getInstance(NavigationSigner.HMAC);
                mac.init(new SecretKeySpec(str.getBytes("UTF-8"), NavigationSigner.HMAC));
                byte[] doFinal = mac.doFinal(bArr);
                char[] cArr = new char[doFinal.length << 1];
                int i = 0;
                for (byte b : doFinal) {
                    int i2 = b & 255;
                    int i3 = i + 1;
                    cArr[i] = C2JZ.A00[i2];
                    i = i3 + 1;
                    cArr[i3] = C2JZ.A01[i2];
                }
                return new String(cArr, 0, i).toLowerCase(Locale.US);
            } catch (UnsupportedEncodingException e) {
                throw C1Ge.A0e("UTF_8 encoding is not supported.", e);
            } catch (InvalidKeyException e2) {
                throw C1Ge.A0e("Invalid secret key.", e2);
            } catch (NoSuchAlgorithmException e3) {
                throw C1Ge.A0e("HMAC SHA256 algorithm is not found.", e3);
            }
        }
        throw AnonymousClass001.A0O(String.valueOf("file bytes can not be null"));
    }
}
