package oculus.internal.license.parsing;

import java.security.MessageDigest;
import java.security.cert.CertSelector;
import java.security.cert.Certificate;
import java.util.Arrays;

/* loaded from: classes.dex */
class PublicKeyFingerprintSelector implements CertSelector {
    MessageDigest digester;
    byte[] fingerprint;

    PublicKeyFingerprintSelector(byte[] bArr, MessageDigest messageDigest) {
        this.fingerprint = bArr;
        this.digester = messageDigest;
    }

    @Override // java.security.cert.CertSelector
    public Object clone() {
        return new PublicKeyFingerprintSelector(this.fingerprint, this.digester);
    }

    @Override // java.security.cert.CertSelector
    public boolean match(Certificate certificate) {
        this.digester.reset();
        return Arrays.equals(this.fingerprint, this.digester.digest(certificate.getPublicKey().getEncoded()));
    }
}
