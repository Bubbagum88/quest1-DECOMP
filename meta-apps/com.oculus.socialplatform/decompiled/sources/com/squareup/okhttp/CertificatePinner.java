package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.net.ssl.SSLPeerUnverifiedException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gf;
import okhttp3.CertificatePinner;
import okio.ByteString;

/* loaded from: classes2.dex */
public final class CertificatePinner {
    public static final CertificatePinner DEFAULT = new CertificatePinner(C1Gf.A0S());
    public final Map<String, Set<ByteString>> hostnameToPins;

    public static final class Builder {
        public final Map<String, Set<ByteString>> hostnameToPins = C1Gf.A0S();

        public Builder add(String str, String... strArr) {
            String str2;
            String str3;
            if (str != null) {
                LinkedHashSet linkedHashSet = new LinkedHashSet();
                Set<ByteString> put = this.hostnameToPins.put(str, Collections.unmodifiableSet(linkedHashSet));
                if (put != null) {
                    linkedHashSet.addAll(put);
                }
                for (String str4 : strArr) {
                    if (str4.startsWith("sha1/")) {
                        ByteString decodeBase64 = ByteString.decodeBase64(str4.substring(5));
                        if (decodeBase64 != null) {
                            linkedHashSet.add(decodeBase64);
                        } else {
                            str3 = "pins must be base64: ";
                        }
                    } else {
                        str3 = "pins must start with 'sha1/': ";
                    }
                    str2 = C03K.A05(str3, str4);
                }
                return this;
            }
            str2 = "hostname == null";
            throw AnonymousClass001.A0M(str2);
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
            return C03K.A05("sha1/", sha1((X509Certificate) certificate).base64());
        }
        throw AnonymousClass001.A0M("Certificate pinning requires X509 certificates");
    }

    public Set<ByteString> findMatchingPins(String str) {
        Set<ByteString> set = this.hostnameToPins.get(str);
        int indexOf = str.indexOf(46);
        Set<ByteString> set2 = indexOf != str.lastIndexOf(46) ? this.hostnameToPins.get(C03K.A05(CertificatePinner.Pin.WILDCARD, C1Gf.A0I(indexOf, str))) : null;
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

    public static ByteString sha1(X509Certificate x509Certificate) {
        return Util.sha1(ByteString.of(x509Certificate.getPublicKey().getEncoded()));
    }

    public void check(String str, List<Certificate> list) throws SSLPeerUnverifiedException {
        Set<ByteString> findMatchingPins = findMatchingPins(str);
        if (findMatchingPins != null) {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                if (findMatchingPins.contains(sha1((X509Certificate) list.get(i)))) {
                    return;
                }
            }
            StringBuilder A0j = AnonymousClass001.A0j("Certificate pinning failure!");
            A0j.append("\n  Peer certificate chain:");
            int size2 = list.size();
            for (int i2 = 0; i2 < size2; i2++) {
                X509Certificate x509Certificate = (X509Certificate) list.get(i2);
                A0j.append("\n    ");
                A0j.append(pin(x509Certificate));
                A0j.append(": ");
                A0j.append(x509Certificate.getSubjectDN().getName());
            }
            A0j.append("\n  Pinned certificates for ");
            A0j.append(str);
            A0j.append(":");
            for (ByteString byteString : findMatchingPins) {
                A0j.append("\n    sha1/");
                A0j.append(byteString.base64());
            }
            throw new SSLPeerUnverifiedException(A0j.toString());
        }
    }

    public CertificatePinner(Builder builder) {
        this.hostnameToPins = Util.immutableMap(builder.hostnameToPins);
    }

    public void check(String str, Certificate... certificateArr) throws SSLPeerUnverifiedException {
        check(str, Arrays.asList(certificateArr));
    }
}
