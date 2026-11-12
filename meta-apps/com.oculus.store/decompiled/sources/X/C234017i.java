package X;

import android.security.keystore.StrongBoxUnavailableException;
import android.util.Base64;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.ProviderException;
import java.security.Signature;
import java.security.SignatureException;
import java.security.UnrecoverableEntryException;
import java.security.cert.Certificate;
import java.security.cert.CertificateEncodingException;
import java.security.spec.InvalidKeySpecException;
import java.util.Arrays;
import java.util.List;
import java.util.Locale;

/* renamed from: X.17i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C234017i {
    public static C234017i A01;
    public final C29711bw A00 = new C29711bw();

    public final String A00() throws C236718p {
        try {
            List<Certificate> listAsList = Arrays.asList(this.A00.A00.getCertificateChain("w6CmevIyM/PL6Q5uUDw="));
            StringBuilder sb = new StringBuilder();
            try {
                for (Certificate certificate : listAsList) {
                    sb.append("-----BEGIN CERTIFICATE-----\n");
                    sb.append(Base64.encodeToString(certificate.getEncoded(), 0));
                    sb.append("-----END CERTIFICATE-----\n");
                }
                return sb.toString().trim();
            } catch (CertificateEncodingException e) {
                throw new C236718p("Unable to encode attestation certificates", e);
            }
        } catch (NullPointerException | GeneralSecurityException e2) {
            throw new C236718p("Unable to get certificate chain", e2);
        }
    }

    public final String A01() throws NoSuchAlgorithmException, KeyStoreException, C236718p, UnrecoverableEntryException {
        try {
            KeyStore.Entry entry = this.A00.A00.getEntry("w6CmevIyM/PL6Q5uUDw=", null);
            try {
                if (!(entry instanceof KeyStore.PrivateKeyEntry)) {
                    throw new IllegalStateException("Attestation key is not PrivateKeyEntry in keystore");
                }
                MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
                messageDigest.update(((KeyStore.PrivateKeyEntry) entry).getCertificate().getPublicKey().getEncoded());
                byte[] bArrDigest = messageDigest.digest();
                StringBuilder sb = new StringBuilder();
                for (byte b : bArrDigest) {
                    sb.append(String.format(Locale.US, "%02x", Byte.valueOf(b)));
                }
                return sb.toString();
            } catch (IllegalArgumentException | IllegalStateException | GeneralSecurityException e) {
                throw new C236718p("Unable to get key hash", e);
            }
        } catch (NullPointerException | UnsupportedOperationException | GeneralSecurityException | ProviderException e2) {
            throw new C236718p("Unable to get entry", e2);
        }
    }

    public final void A02() throws KeyStoreException, C236718p {
        try {
            this.A00.A00.deleteEntry("w6CmevIyM/PL6Q5uUDw=");
        } catch (GeneralSecurityException e) {
            throw new C236718p("Unable to delete key", e);
        }
    }

    public final void A03(EnumC234317m enumC234317m, byte[] bArr) throws InvalidKeySpecException, NoSuchAlgorithmException, NoSuchProviderException, C236718p, InvalidAlgorithmParameterException {
        try {
            C29711bw.A00(enumC234317m, bArr, true);
        } catch (ProviderException e) {
            if (!(e instanceof StrongBoxUnavailableException)) {
                throw new C236718p("Unable to generate attested key", e);
            }
            try {
                C29711bw.A00(enumC234317m, bArr, false);
            } catch (ProviderException e2) {
                throw new C236718p("Unable to generate attested key", e2);
            }
        }
    }

    public final byte[] A04(EnumC234317m enumC234317m, byte[] bArr) throws NoSuchAlgorithmException, SignatureException, InvalidKeyException, KeyStoreException, C236718p, UnrecoverableEntryException {
        try {
            KeyStore.Entry entry = this.A00.A00.getEntry("w6CmevIyM/PL6Q5uUDw=", null);
            try {
                if (!(entry instanceof KeyStore.PrivateKeyEntry)) {
                    throw new IllegalStateException("Attestation key is not PrivateKeyEntry in keystore");
                }
                Signature signature = Signature.getInstance(enumC234317m.mJCASignatureName);
                signature.initSign(((KeyStore.PrivateKeyEntry) entry).getPrivateKey());
                signature.update(bArr);
                return signature.sign();
            } catch (IllegalArgumentException | IllegalStateException | GeneralSecurityException e) {
                throw new C236718p("Unable to sign data", e);
            }
        } catch (NullPointerException | UnsupportedOperationException | GeneralSecurityException | ProviderException e2) {
            throw new C236718p("Unable to get entry", e2);
        }
    }
}
