package okhttp3;

import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import javax.net.ssl.SSLPeerUnverifiedException;
import kotlin.AnonymousClass001;
import okhttp3.internal.Util;
import okhttp3.internal.tls.CertificateChainCleaner;
import okio.ByteString;

/* loaded from: classes.dex */
public final class CertificatePinner {
    public static final CertificatePinner DEFAULT = new Builder().build();
    public final CertificateChainCleaner certificateChainCleaner;
    public final Set<Pin> pins;

    public static final class Builder {
        public final List<Pin> pins = AnonymousClass001.A0m();

        public Builder add(String str, String... strArr) {
            if (str == null) {
                throw AnonymousClass001.A0O("pattern == null");
            }
            for (String str2 : strArr) {
                this.pins.add(new Pin(str, str2));
            }
            return this;
        }

        public CertificatePinner build() {
            return new CertificatePinner(new LinkedHashSet(this.pins), null);
        }
    }

    public static final class Pin {
        public static final String WILDCARD = "*.";
        public final String canonicalHostname;
        public final ByteString hash;
        public final String hashAlgorithm;
        public final String pattern;

        public boolean equals(Object obj) {
            if (obj instanceof Pin) {
                Pin pin = (Pin) obj;
                if (this.pattern.equals(pin.pattern) && this.hashAlgorithm.equals(pin.hashAlgorithm) && this.hash.equals(pin.hash)) {
                    return true;
                }
            }
            return false;
        }

        public int hashCode() {
            return ((((527 + this.pattern.hashCode()) * 31) + this.hashAlgorithm.hashCode()) * 31) + this.hash.hashCode();
        }

        public boolean matches(String str) {
            if (!this.pattern.startsWith(WILDCARD)) {
                return str.equals(this.canonicalHostname);
            }
            int indexOf = str.indexOf(46) + 1;
            String str2 = this.canonicalHostname;
            return str.regionMatches(false, indexOf, str2, 0, str2.length());
        }

        public String toString() {
            return AnonymousClass001.A0Z(this.hash.base64(), AnonymousClass001.A0i(this.hashAlgorithm));
        }

        public Pin(String str, String str2) {
            String str3;
            int i;
            this.pattern = str;
            boolean startsWith = str.startsWith(WILDCARD);
            StringBuilder A0g = AnonymousClass001.A0g();
            if (startsWith) {
                A0g.append("http://");
                str = str.substring(2);
            } else {
                A0g.append("http://");
            }
            this.canonicalHostname = HttpUrl.parse(AnonymousClass001.A0Z(str, A0g)).host;
            if (str2.startsWith("sha1/")) {
                this.hashAlgorithm = "sha1/";
                i = 5;
            } else {
                if (!str2.startsWith(FbCertificatePinnerFactory.SHA_256_PIN_PREFIX)) {
                    str3 = "pins must start with 'sha256/' or 'sha1/': ";
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str2, AnonymousClass001.A0i(str3)));
                }
                this.hashAlgorithm = FbCertificatePinnerFactory.SHA_256_PIN_PREFIX;
                i = 7;
            }
            ByteString decodeBase64 = ByteString.decodeBase64(str2.substring(i));
            this.hash = decodeBase64;
            if (decodeBase64 != null) {
                return;
            }
            str3 = "pins must be base64: ";
            throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str2, AnonymousClass001.A0i(str3)));
        }
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof CertificatePinner)) {
                return false;
            }
            CertificatePinner certificatePinner = (CertificatePinner) obj;
            if (!Util.equal(this.certificateChainCleaner, certificatePinner.certificateChainCleaner) || !this.pins.equals(certificatePinner.pins)) {
                return false;
            }
        }
        return true;
    }

    public static String pin(Certificate certificate) {
        if (certificate instanceof X509Certificate) {
            return AnonymousClass001.A0Z(sha256((X509Certificate) certificate).base64(), AnonymousClass001.A0i(FbCertificatePinnerFactory.SHA_256_PIN_PREFIX));
        }
        throw AnonymousClass001.A0M("Certificate pinning requires X509 certificates");
    }

    public int hashCode() {
        return (AnonymousClass001.A04(this.certificateChainCleaner) * 31) + this.pins.hashCode();
    }

    public CertificatePinner withCertificateChainCleaner(CertificateChainCleaner certificateChainCleaner) {
        return Util.equal(this.certificateChainCleaner, certificateChainCleaner) ? this : new CertificatePinner(this.pins, certificateChainCleaner);
    }

    public CertificatePinner(Set<Pin> set, CertificateChainCleaner certificateChainCleaner) {
        this.pins = set;
        this.certificateChainCleaner = certificateChainCleaner;
    }

    public static ByteString sha1(X509Certificate x509Certificate) {
        return ByteString.of(x509Certificate.getPublicKey().getEncoded()).sha1();
    }

    public static ByteString sha256(X509Certificate x509Certificate) {
        return ByteString.of(x509Certificate.getPublicKey().getEncoded()).sha256();
    }

    public void check(String str, List<Certificate> list) throws SSLPeerUnverifiedException {
        boolean equals;
        List<Pin> findMatchingPins = findMatchingPins(str);
        if (findMatchingPins.isEmpty()) {
            return;
        }
        CertificateChainCleaner certificateChainCleaner = this.certificateChainCleaner;
        if (certificateChainCleaner != null) {
            list = certificateChainCleaner.clean(list, str);
        }
        int size = list.size();
        for (int i = 0; i < size; i++) {
            X509Certificate x509Certificate = (X509Certificate) list.get(i);
            int size2 = findMatchingPins.size();
            ByteString byteString = null;
            ByteString byteString2 = null;
            for (int i2 = 0; i2 < size2; i2++) {
                Pin pin = findMatchingPins.get(i2);
                if (pin.hashAlgorithm.equals(FbCertificatePinnerFactory.SHA_256_PIN_PREFIX)) {
                    if (byteString == null) {
                        byteString = sha256(x509Certificate);
                    }
                    equals = pin.hash.equals(byteString);
                } else {
                    if (!pin.hashAlgorithm.equals("sha1/")) {
                        throw AnonymousClass001.A0K();
                    }
                    if (byteString2 == null) {
                        byteString2 = sha1(x509Certificate);
                    }
                    equals = pin.hash.equals(byteString2);
                }
                if (equals) {
                    return;
                }
            }
        }
        StringBuilder A0j = AnonymousClass001.A0j("Certificate pinning failure!");
        A0j.append("\n  Peer certificate chain:");
        int size3 = list.size();
        for (int i3 = 0; i3 < size3; i3++) {
            X509Certificate x509Certificate2 = (X509Certificate) list.get(i3);
            A0j.append("\n    ");
            A0j.append(pin(x509Certificate2));
            A0j.append(": ");
            A0j.append(x509Certificate2.getSubjectDN().getName());
        }
        A0j.append("\n  Pinned certificates for ");
        A0j.append(str);
        A0j.append(":");
        int size4 = findMatchingPins.size();
        for (int i4 = 0; i4 < size4; i4++) {
            Pin pin2 = findMatchingPins.get(i4);
            A0j.append("\n    ");
            A0j.append(pin2);
        }
        throw new SSLPeerUnverifiedException(A0j.toString());
    }

    public List<Pin> findMatchingPins(String str) {
        List<Pin> emptyList = Collections.emptyList();
        for (Pin pin : this.pins) {
            if (pin.matches(str)) {
                if (emptyList.isEmpty()) {
                    emptyList = AnonymousClass001.A0m();
                }
                emptyList.add(pin);
            }
        }
        return emptyList;
    }

    public void check(String str, Certificate... certificateArr) throws SSLPeerUnverifiedException {
        check(str, Arrays.asList(certificateArr));
    }
}
