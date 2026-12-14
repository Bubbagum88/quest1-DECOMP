package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.net.ssl.SSLPeerUnverifiedException;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.aK;

/* loaded from: classes2.dex */
public final class CertificatePinner {
    public static final CertificatePinner DEFAULT = new CertificatePinner(new LinkedHashMap());
    public final Map<String, Set<aK>> hostnameToPins;

    public static final class Builder {
        public final Map<String, Set<aK>> hostnameToPins = new LinkedHashMap();

        public Builder add(String str, String... strArr) {
            String str2;
            if (str == null) {
                throw AnonymousClass00.A08("hostname == null");
            }
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            Set<aK> put = this.hostnameToPins.put(str, Collections.unmodifiableSet(linkedHashSet));
            if (put != null) {
                linkedHashSet.addAll(put);
            }
            for (String str3 : strArr) {
                if (str3.startsWith("sha1/")) {
                    aK A02 = aK.A02(str3.substring(5));
                    if (A02 != null) {
                        linkedHashSet.add(A02);
                    } else {
                        str2 = "pins must be base64: ";
                    }
                } else {
                    str2 = "pins must start with 'sha1/': ";
                }
                throw C0122Wf.A08(str2, str3);
            }
            return this;
        }

        public CertificatePinner build() {
            return new CertificatePinner(this);
        }
    }

    public CertificatePinner(Map map) {
        this.hostnameToPins = Util.immutableMap(map);
    }

    public static String pin(Certificate certificate) {
        if (certificate instanceof X509Certificate) {
            return C0Z.A02("sha1/", sha1((X509Certificate) certificate).A08());
        }
        throw AnonymousClass00.A08("Certificate pinning requires X509 certificates");
    }

    public Set<aK> findMatchingPins(String str) {
        Set<aK> set = this.hostnameToPins.get(str);
        int indexOf = str.indexOf(46);
        Set<aK> set2 = indexOf != str.lastIndexOf(46) ? this.hostnameToPins.get(C0Z.A02("*.", str.substring(indexOf + 1))) : null;
        if (set == null) {
            if (set2 != null) {
                return set2;
            }
            return null;
        }
        if (set2 == null) {
            return set;
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        linkedHashSet.addAll(set);
        linkedHashSet.addAll(set2);
        return linkedHashSet;
    }

    public CertificatePinner(Builder builder) {
        this.hostnameToPins = Util.immutableMap(builder.hostnameToPins);
    }

    public static aK sha1(X509Certificate x509Certificate) {
        return Util.sha1(aK.A05(x509Certificate.getPublicKey().getEncoded()));
    }

    public void check(String str, List<Certificate> list) throws SSLPeerUnverifiedException {
        Set<aK> findMatchingPins = findMatchingPins(str);
        if (findMatchingPins != null) {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                if (findMatchingPins.contains(sha1((X509Certificate) list.get(i)))) {
                    return;
                }
            }
            StringBuilder A0N = AnonymousClass00.A0N("Certificate pinning failure!");
            A0N.append("\n  Peer certificate chain:");
            int size2 = list.size();
            for (int i2 = 0; i2 < size2; i2++) {
                X509Certificate x509Certificate = (X509Certificate) list.get(i2);
                A0N.append("\n    ");
                A0N.append(pin(x509Certificate));
                C0122Wf.A0R(": ", A0N, x509Certificate);
            }
            A0N.append("\n  Pinned certificates for ");
            C0122Wf.A0P(str, A0N);
            for (aK aKVar : findMatchingPins) {
                A0N.append("\n    sha1/");
                A0N.append(aKVar.A08());
            }
            throw new SSLPeerUnverifiedException(A0N.toString());
        }
    }

    public void check(String str, Certificate... certificateArr) throws SSLPeerUnverifiedException {
        check(str, Arrays.asList(certificateArr));
    }
}
