package okhttp3;

import X.AnonymousClass000;
import X.C06910gm;
import java.security.Principal;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import okhttp3.internal.Util;

/* loaded from: classes2.dex */
public final class Handshake {
    public final CipherSuite cipherSuite;
    public final List localCertificates;
    public final List peerCertificates;
    public final TlsVersion tlsVersion;

    public static Handshake get(TlsVersion tlsVersion, CipherSuite cipherSuite, List list, List list2) {
        String str;
        if (tlsVersion == null) {
            str = "tlsVersion == null";
        } else {
            if (cipherSuite != null) {
                return new Handshake(tlsVersion, cipherSuite, Util.immutableList(list), Util.immutableList(list2));
            }
            str = "cipherSuite == null";
        }
        throw AnonymousClass000.A0I(str);
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof Handshake)) {
            return false;
        }
        Handshake handshake = (Handshake) obj;
        return this.tlsVersion.equals(handshake.tlsVersion) && this.cipherSuite.equals(handshake.cipherSuite) && this.peerCertificates.equals(handshake.peerCertificates) && this.localCertificates.equals(handshake.localCertificates);
    }

    public int hashCode() {
        return ((C06910gm.A0A(this.cipherSuite, (527 + this.tlsVersion.hashCode()) * 31) + this.peerCertificates.hashCode()) * 31) + this.localCertificates.hashCode();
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

    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Handshake{tlsVersion=");
        A0h.append(this.tlsVersion);
        A0h.append(" cipherSuite=");
        A0h.append(this.cipherSuite);
        A0h.append(" peerCertificates=");
        A0h.append(names(this.peerCertificates));
        A0h.append(" localCertificates=");
        A0h.append(names(this.localCertificates));
        return C06910gm.A0o(A0h, '}');
    }

    public Handshake(TlsVersion tlsVersion, CipherSuite cipherSuite, List list, List list2) {
        this.tlsVersion = tlsVersion;
        this.cipherSuite = cipherSuite;
        this.peerCertificates = list;
        this.localCertificates = list2;
    }

    private List names(List list) {
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            Certificate certificate = (Certificate) it.next();
            A0i.add(certificate instanceof X509Certificate ? String.valueOf(((X509Certificate) certificate).getSubjectDN()) : certificate.getType());
        }
        return A0i;
    }

    public CipherSuite cipherSuite() {
        return this.cipherSuite;
    }

    public List localCertificates() {
        return this.localCertificates;
    }

    public List peerCertificates() {
        return this.peerCertificates;
    }

    public TlsVersion tlsVersion() {
        return this.tlsVersion;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x003a  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0044  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static okhttp3.Handshake get(javax.net.ssl.SSLSession r5) {
        /*
            java.lang.String r1 = r5.getCipherSuite()
            if (r1 == 0) goto L5e
            java.lang.String r0 = "SSL_NULL_WITH_NULL_NULL"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L57
            okhttp3.CipherSuite r4 = okhttp3.CipherSuite.forJavaName(r1)
            java.lang.String r1 = r5.getProtocol()
            if (r1 == 0) goto L50
            java.lang.String r0 = "NONE"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L49
            okhttp3.TlsVersion r3 = okhttp3.TlsVersion.forJavaName(r1)
            java.security.cert.Certificate[] r0 = r5.getPeerCertificates()     // Catch: javax.net.ssl.SSLPeerUnverifiedException -> L2b
            if (r0 == 0) goto L2b
            goto L30
        L2b:
            java.util.List r2 = java.util.Collections.emptyList()
            goto L34
        L30:
            java.util.List r2 = okhttp3.internal.Util.immutableList(r0)
        L34:
            java.security.cert.Certificate[] r0 = r5.getLocalCertificates()
            if (r0 == 0) goto L44
            java.util.List r1 = okhttp3.internal.Util.immutableList(r0)
        L3e:
            okhttp3.Handshake r0 = new okhttp3.Handshake
            r0.<init>(r3, r4, r2, r1)
            return r0
        L44:
            java.util.List r1 = java.util.Collections.emptyList()
            goto L3e
        L49:
            java.lang.String r0 = "tlsVersion == NONE"
            java.io.IOException r0 = X.C06910gm.A0Y(r0)
            throw r0
        L50:
            java.lang.String r0 = "tlsVersion == null"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        L57:
            java.lang.String r0 = "cipherSuite == SSL_NULL_WITH_NULL_NULL"
            java.io.IOException r0 = X.C06910gm.A0Y(r0)
            throw r0
        L5e:
            java.lang.String r0 = "cipherSuite == null"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.Handshake.get(javax.net.ssl.SSLSession):okhttp3.Handshake");
    }
}
