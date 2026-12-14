package com.oculus.common.securityutil;

import android.content.pm.Signature;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Locale;
import kotlin.AnonymousClass002;
import kotlin.C1Ge;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class TrustedSignatureFingerprint {
    public static final String SHA1 = "SHA-1";
    public static final String SHA256 = "SHA-256";
    public final String sha1Fingerprint;
    public final String sha256Fingerprint;

    public static String convertToHex(byte[] bArr) {
        StringBuilder A06 = AnonymousClass002.A06(bArr.length << 1);
        for (byte b : bArr) {
            C1Ge.A1O("%02x", A06, Locale.ROOT, new Object[]{Byte.valueOf(b)});
        }
        return A06.toString();
    }

    public boolean equals(Object obj) {
        TrustedSignatureFingerprint trustedSignatureFingerprint;
        String str;
        String str2;
        return (obj instanceof TrustedSignatureFingerprint) && (str = (trustedSignatureFingerprint = (TrustedSignatureFingerprint) obj).sha1Fingerprint) != null && (str2 = this.sha1Fingerprint) != null && str.equals(str2) && trustedSignatureFingerprint.sha256Fingerprint.equals(this.sha256Fingerprint);
    }

    public String getSHA1Fingerprint() {
        return this.sha1Fingerprint;
    }

    public String getSHA256Fingerprint() {
        return this.sha256Fingerprint;
    }

    public int hashCode() {
        return C1Gf.A05(this.sha1Fingerprint, this.sha256Fingerprint);
    }

    public TrustedSignatureFingerprint(String str, String str2) {
        this.sha1Fingerprint = str;
        this.sha256Fingerprint = str2;
    }

    public static TrustedSignatureFingerprint fromSignature(Signature signature) {
        byte[] byteArray = signature.toByteArray();
        try {
            return new TrustedSignatureFingerprint(convertToHex(getDigest(byteArray, SHA1)), convertToHex(getDigest(byteArray, SHA256)));
        } catch (NoSuchAlgorithmException unused) {
            return new TrustedSignatureFingerprint(null, null);
        }
    }

    public static byte[] getDigest(byte[] bArr, String str) throws NoSuchAlgorithmException {
        MessageDigest messageDigest = MessageDigest.getInstance(str);
        messageDigest.update(bArr);
        return messageDigest.digest();
    }
}
