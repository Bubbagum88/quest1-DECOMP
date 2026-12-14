package com.squareup.okhttp;

import java.security.Principal;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.List;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;

/* loaded from: classes2.dex */
public final class Handshake {
    public final String cipherSuite;
    public final List<Certificate> localCertificates;
    public final List<Certificate> peerCertificates;

    public boolean equals(Object obj) {
        if (!(obj instanceof Handshake)) {
            return false;
        }
        Handshake handshake = (Handshake) obj;
        return this.cipherSuite.equals(handshake.cipherSuite) && this.peerCertificates.equals(handshake.peerCertificates) && this.localCertificates.equals(handshake.localCertificates);
    }

    public int hashCode() {
        return ((((527 + this.cipherSuite.hashCode()) * 31) + this.peerCertificates.hashCode()) * 31) + this.localCertificates.hashCode();
    }

    public Principal localPrincipal() {
        if (this.localCertificates.isEmpty()) {
            return null;
        }
        return ((X509Certificate) this.localCertificates.get(0)).getSubjectX500Principal();
    }

    public Principal peerPrincipal() {
        if (this.peerCertificates.isEmpty()) {
            return null;
        }
        return ((X509Certificate) this.peerCertificates.get(0)).getSubjectX500Principal();
    }

    public Handshake(String str, List<Certificate> list, List<Certificate> list2) {
        this.cipherSuite = str;
        this.peerCertificates = list;
        this.localCertificates = list2;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x001c  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.squareup.okhttp.Handshake get(javax.net.ssl.SSLSession r4) {
        /*
            java.lang.String r3 = r4.getCipherSuite()
            if (r3 == 0) goto L2b
            java.security.cert.Certificate[] r0 = r4.getPeerCertificates()     // Catch: javax.net.ssl.SSLPeerUnverifiedException -> Ld
            if (r0 == 0) goto Ld
            goto L12
        Ld:
            java.util.List r2 = java.util.Collections.emptyList()
            goto L16
        L12:
            java.util.List r2 = com.squareup.okhttp.internal.Util.immutableList(r0)
        L16:
            java.security.cert.Certificate[] r0 = r4.getLocalCertificates()
            if (r0 == 0) goto L26
            java.util.List r1 = com.squareup.okhttp.internal.Util.immutableList(r0)
        L20:
            com.squareup.okhttp.Handshake r0 = new com.squareup.okhttp.Handshake
            r0.<init>(r3, r2, r1)
            return r0
        L26:
            java.util.List r1 = java.util.Collections.emptyList()
            goto L20
        L2b:
            java.lang.String r0 = "cipherSuite == null"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass00.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.Handshake.get(javax.net.ssl.SSLSession):com.squareup.okhttp.Handshake");
    }

    public String cipherSuite() {
        return this.cipherSuite;
    }

    public List<Certificate> localCertificates() {
        return this.localCertificates;
    }

    public List<Certificate> peerCertificates() {
        return this.peerCertificates;
    }

    public static Handshake get(String str, List<Certificate> list, List<Certificate> list2) {
        if (str != null) {
            return new Handshake(str, C0122Wf.A0I(list), C0122Wf.A0I(list2));
        }
        throw AnonymousClass00.A08("cipherSuite == null");
    }
}
