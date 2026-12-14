package okhttp3;

import X.AnonymousClass000;
import X.C000200j;
import X.C06920gn;
import X.C0vE;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import javax.net.ssl.SSLPeerUnverifiedException;
import okhttp3.internal.tls.CertificateChainCleaner;
import okio.ByteString;

/* loaded from: classes2.dex */
public final class CertificatePinner {
    public static final CertificatePinner DEFAULT = new Builder().build();
    public final CertificateChainCleaner certificateChainCleaner;
    public final Set pins;

    public final class Builder {
        public final List pins = AnonymousClass000.A0i();

        public Builder add(String str, String... strArr) {
            if (str == null) {
                throw AnonymousClass000.A0I("pattern == null");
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

    public final class Pin {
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
            return C06920gn.A08(this.hash, C06920gn.A09(this.hashAlgorithm, (527 + this.pattern.hashCode()) * 31));
        }

        public boolean matches(String str) {
            if (!this.pattern.startsWith(WILDCARD)) {
                return str.equals(this.canonicalHostname);
            }
            int indexOf = str.indexOf(46);
            int length = (str.length() - indexOf) - 1;
            String str2 = this.canonicalHostname;
            int length2 = str2.length();
            return length == length2 && str.regionMatches(false, indexOf + 1, str2, 0, length2);
        }

        public String toString() {
            return C000200j.A0E(this.hashAlgorithm, this.hash.base64());
        }

        public Pin(String str, String str2) {
            String str3;
            int i;
            this.pattern = str;
            boolean startsWith = str.startsWith(WILDCARD);
            StringBuilder A0e = AnonymousClass000.A0e();
            if (startsWith) {
                A0e.append("http://");
                str = str.substring(2);
            } else {
                A0e.append("http://");
            }
            this.canonicalHostname = HttpUrl.get(AnonymousClass000.A0P(str, A0e)).host;
            if (str2.startsWith("sha1/")) {
                this.hashAlgorithm = "sha1/";
                i = 5;
            } else {
                if (!str2.startsWith("sha256/")) {
                    str3 = "pins must start with 'sha256/' or 'sha1/': ";
                    throw AnonymousClass000.A0E(C000200j.A0E(str3, str2));
                }
                this.hashAlgorithm = "sha256/";
                i = 7;
            }
            ByteString decodeBase64 = ByteString.decodeBase64(str2.substring(i));
            this.hash = decodeBase64;
            if (decodeBase64 != null) {
                return;
            }
            str3 = "pins must be base64: ";
            throw AnonymousClass000.A0E(C000200j.A0E(str3, str2));
        }
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof CertificatePinner)) {
                return false;
            }
            CertificatePinner certificatePinner = (CertificatePinner) obj;
            if (!C0vE.A00(this.certificateChainCleaner, certificatePinner.certificateChainCleaner) || !this.pins.equals(certificatePinner.pins)) {
                return false;
            }
        }
        return true;
    }

    public static String pin(Certificate certificate) {
        if (certificate instanceof X509Certificate) {
            return C000200j.A0E("sha256/", sha256((X509Certificate) certificate).base64());
        }
        throw AnonymousClass000.A0E("Certificate pinning requires X509 certificates");
    }

    public int hashCode() {
        return (AnonymousClass000.A05(this.certificateChainCleaner) * 31) + this.pins.hashCode();
    }

    public CertificatePinner withCertificateChainCleaner(CertificateChainCleaner certificateChainCleaner) {
        return C0vE.A00(this.certificateChainCleaner, certificateChainCleaner) ? this : new CertificatePinner(this.pins, certificateChainCleaner);
    }

    public CertificatePinner(Set set, CertificateChainCleaner certificateChainCleaner) {
        this.pins = set;
        this.certificateChainCleaner = certificateChainCleaner;
    }

    public static ByteString sha1(X509Certificate x509Certificate) {
        return ByteString.of(x509Certificate.getPublicKey().getEncoded()).sha1();
    }

    public static ByteString sha256(X509Certificate x509Certificate) {
        return ByteString.of(x509Certificate.getPublicKey().getEncoded()).sha256();
    }

    public void check(String str, List list) {
        boolean equals;
        List findMatchingPins = findMatchingPins(str);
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
                Pin pin = (Pin) findMatchingPins.get(i2);
                if (pin.hashAlgorithm.equals("sha256/")) {
                    if (byteString == null) {
                        byteString = sha256(x509Certificate);
                    }
                    equals = pin.hash.equals(byteString);
                } else {
                    String str2 = pin.hashAlgorithm;
                    if (!str2.equals("sha1/")) {
                        throw new AssertionError(C000200j.A0E("unsupported hashAlgorithm: ", str2));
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
        StringBuilder A0h = AnonymousClass000.A0h("Certificate pinning failure!");
        A0h.append("\n  Peer certificate chain:");
        int size3 = list.size();
        for (int i3 = 0; i3 < size3; i3++) {
            X509Certificate x509Certificate2 = (X509Certificate) list.get(i3);
            A0h.append("\n    ");
            A0h.append(pin(x509Certificate2));
            A0h.append(": ");
            A0h.append(x509Certificate2.getSubjectDN().getName());
        }
        A0h.append("\n  Pinned certificates for ");
        A0h.append(str);
        A0h.append(":");
        int size4 = findMatchingPins.size();
        for (int i4 = 0; i4 < size4; i4++) {
            Object obj = findMatchingPins.get(i4);
            A0h.append("\n    ");
            A0h.append(obj);
        }
        throw new SSLPeerUnverifiedException(A0h.toString());
    }

    public List findMatchingPins(String str) {
        List emptyList = Collections.emptyList();
        for (Pin pin : this.pins) {
            if (pin.matches(str)) {
                if (emptyList.isEmpty()) {
                    emptyList = AnonymousClass000.A0i();
                }
                emptyList.add(pin);
            }
        }
        return emptyList;
    }

    public void check(String str, Certificate... certificateArr) {
        check(str, Arrays.asList(certificateArr));
    }
}
