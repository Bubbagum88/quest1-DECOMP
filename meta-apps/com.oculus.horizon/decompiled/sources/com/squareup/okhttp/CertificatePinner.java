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
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05060gd;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class CertificatePinner {
    public static final CertificatePinner DEFAULT = new CertificatePinner(C08540qd.A0r());
    public final Map<String, Set<C05060gd>> hostnameToPins;

    public static final class Builder {
        public final Map<String, Set<C05060gd>> hostnameToPins = C08540qd.A0r();

        public Builder add(String str, String... strArr) {
            String strA02;
            String str2;
            if (str != null) {
                LinkedHashSet linkedHashSet = new LinkedHashSet();
                Set<C05060gd> setPut = this.hostnameToPins.put(str, Collections.unmodifiableSet(linkedHashSet));
                if (setPut != null) {
                    linkedHashSet.addAll(setPut);
                }
                for (String str3 : strArr) {
                    if (str3.startsWith("sha1/")) {
                        C05060gd c05060gdA02 = C05060gd.A02(str3.substring(5));
                        if (c05060gdA02 != null) {
                            linkedHashSet.add(c05060gdA02);
                        } else {
                            str2 = "pins must be base64: ";
                        }
                    } else {
                        str2 = "pins must start with 'sha1/': ";
                    }
                    strA02 = C003303x.A02(str2, str3);
                }
                return this;
            }
            strA02 = "hostname == null";
            throw AnonymousClass000.A0H(strA02);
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
            return C003303x.A02("sha1/", sha1((X509Certificate) certificate).A08());
        }
        throw AnonymousClass000.A0H("Certificate pinning requires X509 certificates");
    }

    public Set<C05060gd> findMatchingPins(String str) {
        Set<C05060gd> setA0x;
        Set<C05060gd> setA0x2 = C08540qd.A0x(str, this.hostnameToPins);
        int iIndexOf = str.indexOf(46);
        if (iIndexOf != str.lastIndexOf(46)) {
            setA0x = C08540qd.A0x(C003303x.A02("*.", str.substring(iIndexOf + 1)), this.hostnameToPins);
        } else {
            setA0x = null;
        }
        if (setA0x2 == null) {
            if (setA0x != null) {
                return setA0x;
            }
            return null;
        }
        if (setA0x == null) {
            return setA0x2;
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        linkedHashSet.addAll(setA0x2);
        linkedHashSet.addAll(setA0x);
        return linkedHashSet;
    }

    public static C05060gd sha1(X509Certificate x509Certificate) {
        return Util.sha1(C05060gd.A05(x509Certificate.getPublicKey().getEncoded()));
    }

    public void check(String str, List<Certificate> list) throws SSLPeerUnverifiedException {
        Set<C05060gd> setFindMatchingPins = findMatchingPins(str);
        if (setFindMatchingPins != null) {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                if (setFindMatchingPins.contains(sha1((X509Certificate) list.get(i)))) {
                    return;
                }
            }
            StringBuilder sbA0f = AnonymousClass000.A0f("Certificate pinning failure!");
            sbA0f.append("\n  Peer certificate chain:");
            int size2 = list.size();
            for (int i2 = 0; i2 < size2; i2++) {
                X509Certificate x509Certificate = (X509Certificate) list.get(i2);
                sbA0f.append("\n    ");
                sbA0f.append(pin(x509Certificate));
                sbA0f.append(": ");
                sbA0f.append(x509Certificate.getSubjectDN().getName());
            }
            sbA0f.append("\n  Pinned certificates for ");
            sbA0f.append(str);
            sbA0f.append(":");
            for (C05060gd c05060gd : setFindMatchingPins) {
                sbA0f.append("\n    sha1/");
                sbA0f.append(c05060gd.A08());
            }
            throw new SSLPeerUnverifiedException(sbA0f.toString());
        }
    }

    public CertificatePinner(Builder builder) {
        this.hostnameToPins = Util.immutableMap(builder.hostnameToPins);
    }

    public void check(String str, Certificate... certificateArr) throws SSLPeerUnverifiedException {
        check(str, Arrays.asList(certificateArr));
    }
}
