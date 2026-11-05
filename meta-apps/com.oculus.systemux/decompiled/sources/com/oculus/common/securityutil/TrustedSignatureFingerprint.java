package com.oculus.common.securityutil;

import android.content.pm.Signature;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Locale;
import java.util.Objects;

/* loaded from: classes.dex */
public class TrustedSignatureFingerprint {
    private static final String SHA1 = "SHA-1";
    private static final String SHA256 = "SHA-256";
    private final String sha1Fingerprint;
    private final String sha256Fingerprint;

    TrustedSignatureFingerprint(String str, String str2) {
        this.sha1Fingerprint = str;
        this.sha256Fingerprint = str2;
    }

    public boolean equals(Object obj) {
        TrustedSignatureFingerprint trustedSignatureFingerprint;
        String str;
        String str2;
        return (obj instanceof TrustedSignatureFingerprint) && (str = (trustedSignatureFingerprint = (TrustedSignatureFingerprint) obj).sha1Fingerprint) != null && (str2 = this.sha1Fingerprint) != null && str.equals(str2) && trustedSignatureFingerprint.sha256Fingerprint.equals(this.sha256Fingerprint);
    }

    public int hashCode() {
        return Objects.hash(this.sha1Fingerprint, this.sha256Fingerprint);
    }

    public String getSHA1Fingerprint() {
        return this.sha1Fingerprint;
    }

    public String getSHA256Fingerprint() {
        return this.sha256Fingerprint;
    }

    public static TrustedSignatureFingerprint fromSignature(Signature signature) {
        byte[] byteArray = signature.toByteArray();
        try {
            return new TrustedSignatureFingerprint(convertToHex(getDigest(byteArray, SHA1)), convertToHex(getDigest(byteArray, SHA256)));
        } catch (NoSuchAlgorithmException unused) {
            return new TrustedSignatureFingerprint(null, null);
        }
    }

    private static byte[] getDigest(byte[] bArr, String str) throws NoSuchAlgorithmException {
        MessageDigest messageDigest = MessageDigest.getInstance(str);
        messageDigest.update(bArr);
        return messageDigest.digest();
    }

    private static String convertToHex(byte[] bArr) {
        StringBuilder sb = new StringBuilder(bArr.length * 2);
        for (byte b : bArr) {
            sb.append(String.format(Locale.ROOT, "%02x", Byte.valueOf(b)));
        }
        return sb.toString();
    }
}
