package com.squareup.okhttp;

import com.oculus.appmanager.info.ApkUpdateStorage;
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
import kotlin.AnonymousClass000;
import kotlin.C0YJ;

/* loaded from: classes.dex */
public final class CertificatePinner {
    public static final CertificatePinner DEFAULT = new CertificatePinner(new LinkedHashMap());
    public final Map<String, Set<C0YJ>> hostnameToPins;

    public static final class Builder {
        public final Map<String, Set<C0YJ>> hostnameToPins = new LinkedHashMap();

        public Builder add(String str, String... strArr) {
            String strA0Q;
            String str2;
            if (str != null) {
                LinkedHashSet linkedHashSet = new LinkedHashSet();
                Set<C0YJ> setPut = this.hostnameToPins.put(str, Collections.unmodifiableSet(linkedHashSet));
                if (setPut != null) {
                    linkedHashSet.addAll(setPut);
                }
                for (String str3 : strArr) {
                    if (str3.startsWith("sha1/")) {
                        C0YJ c0yjA02 = C0YJ.A02(str3.substring(5));
                        if (c0yjA02 != null) {
                            linkedHashSet.add(c0yjA02);
                        } else {
                            str2 = "pins must be base64: ";
                        }
                    } else {
                        str2 = "pins must start with 'sha1/': ";
                    }
                    strA0Q = AnonymousClass000.A0Q(str3, AnonymousClass000.A0X(str2));
                }
                return this;
            }
            strA0Q = "hostname == null";
            throw AnonymousClass000.A0G(strA0Q);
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
            return AnonymousClass000.A0Q(sha1((X509Certificate) certificate).A08(), AnonymousClass000.A0X("sha1/"));
        }
        throw AnonymousClass000.A0G("Certificate pinning requires X509 certificates");
    }

    public Set<C0YJ> findMatchingPins(String str) {
        Set<C0YJ> set = this.hostnameToPins.get(str);
        int iIndexOf = str.indexOf(46);
        Set<C0YJ> set2 = iIndexOf != str.lastIndexOf(46) ? this.hostnameToPins.get(AnonymousClass000.A0Q(str.substring(iIndexOf + 1), AnonymousClass000.A0X("*."))) : null;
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

    public static C0YJ sha1(X509Certificate x509Certificate) {
        return Util.sha1(C0YJ.A05(x509Certificate.getPublicKey().getEncoded()));
    }

    public void check(String str, List<Certificate> list) throws SSLPeerUnverifiedException {
        Set<C0YJ> setFindMatchingPins = findMatchingPins(str);
        if (setFindMatchingPins != null) {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                if (setFindMatchingPins.contains(sha1((X509Certificate) list.get(i)))) {
                    return;
                }
            }
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Certificate pinning failure!");
            sbA0Y.append("\n  Peer certificate chain:");
            int size2 = list.size();
            for (int i2 = 0; i2 < size2; i2++) {
                X509Certificate x509Certificate = (X509Certificate) list.get(i2);
                sbA0Y.append("\n    ");
                sbA0Y.append(pin(x509Certificate));
                sbA0Y.append(": ");
                sbA0Y.append(x509Certificate.getSubjectDN().getName());
            }
            sbA0Y.append("\n  Pinned certificates for ");
            sbA0Y.append(str);
            sbA0Y.append(ApkUpdateStorage.LIST_DELIMITER);
            for (C0YJ c0yj : setFindMatchingPins) {
                sbA0Y.append("\n    sha1/");
                sbA0Y.append(c0yj.A08());
            }
            throw new SSLPeerUnverifiedException(sbA0Y.toString());
        }
    }

    public void check(String str, Certificate... certificateArr) throws SSLPeerUnverifiedException {
        check(str, Arrays.asList(certificateArr));
    }
}
