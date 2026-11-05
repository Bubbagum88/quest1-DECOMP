package com.oculus.common.airlink;

import android.util.Log;
import com.oculus.certificatepinning.CertificatePinningData;
import java.math.BigInteger;
import java.security.GeneralSecurityException;
import java.security.KeyPair;
import java.security.KeyPairGenerator;
import java.security.NoSuchAlgorithmException;
import java.security.PrivateKey;
import java.security.SecureRandom;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.Base64;
import java.util.Date;
import javax.security.auth.x500.X500Principal;
import org.bouncycastle.x509.X509V3CertificateGenerator;

/* loaded from: classes.dex */
public final class SelfSignedCertificate {
    private static final int DEFAULT_KEY_LENGTH_BITS = 2048;
    private static final String TAG = "SelfSignedCertificate";
    private final X509Certificate mCert;
    private final PrivateKey mKey;
    private static final Date DEFAULT_NOT_BEFORE = new Date(System.currentTimeMillis() - CertificatePinningData.PINNING_EXPIRATION_MS);
    private static final Date DEFAULT_NOT_AFTER = new Date(253402300799000L);

    public SelfSignedCertificate(String str) throws CertificateException {
        this(str, new SecureRandom(), 2048, DEFAULT_NOT_BEFORE, DEFAULT_NOT_AFTER);
    }

    public SelfSignedCertificate(String str, SecureRandom secureRandom, int i, Date date, Date date2) throws NoSuchAlgorithmException, CertificateException {
        try {
            KeyPairGenerator keyPairGenerator = KeyPairGenerator.getInstance("RSA");
            keyPairGenerator.initialize(i, secureRandom);
            KeyPair keyPairGenerateKeyPair = keyPairGenerator.generateKeyPair();
            try {
                this.mCert = generateCertificate(str, keyPairGenerateKeyPair, secureRandom, date, date2);
                this.mKey = keyPairGenerateKeyPair.getPrivate();
            } catch (GeneralSecurityException e) {
                Log.e(TAG, "Failed to generate a self-signed X.509 certificate using Bouncy Castle:", e);
                throw new CertificateException("No provider succeeded to generate a self-signed certificate. See debug log for the root cause.", e);
            }
        } catch (NoSuchAlgorithmException e2) {
            throw new CertificateException(e2);
        }
    }

    public X509Certificate cert() {
        return this.mCert;
    }

    public PrivateKey key() {
        return this.mKey;
    }

    public String pemCert() throws CertificateEncodingException {
        return convertToPem(this.mCert.getEncoded(), "-----BEGIN CERTIFICATE-----", "-----END CERTIFICATE-----");
    }

    public String pemKey() {
        return convertToPem(this.mKey.getEncoded(), "-----BEGIN RSA PRIVATE KEY-----", "-----END RSA PRIVATE KEY-----");
    }

    private String convertToPem(byte[] bArr, String str, String str2) {
        String property = System.getProperty("line.separator");
        return str + property + new String(Base64.getMimeEncoder(64, property.getBytes()).encode(bArr)) + property + str2;
    }

    private static X509Certificate generateCertificate(String str, KeyPair keyPair, SecureRandom secureRandom, Date date, Date date2) throws IllegalStateException, GeneralSecurityException, IllegalArgumentException {
        X509V3CertificateGenerator x509V3CertificateGenerator = new X509V3CertificateGenerator();
        X500Principal x500Principal = new X500Principal("CN=" + str);
        x509V3CertificateGenerator.setSerialNumber(BigInteger.valueOf(System.currentTimeMillis()));
        x509V3CertificateGenerator.setSubjectDN(x500Principal);
        x509V3CertificateGenerator.setIssuerDN(x500Principal);
        x509V3CertificateGenerator.setNotBefore(date);
        x509V3CertificateGenerator.setNotAfter(date2);
        x509V3CertificateGenerator.setPublicKey(keyPair.getPublic());
        x509V3CertificateGenerator.setSignatureAlgorithm("SHA256WithRSAEncryption");
        X509Certificate x509CertificateGenerate = x509V3CertificateGenerator.generate(keyPair.getPrivate());
        x509CertificateGenerate.verify(keyPair.getPublic());
        return x509CertificateGenerate;
    }
}
