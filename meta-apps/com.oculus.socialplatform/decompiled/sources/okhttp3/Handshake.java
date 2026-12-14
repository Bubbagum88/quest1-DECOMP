package okhttp3;

import java.security.Principal;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import okhttp3.internal.Util;

/* loaded from: classes.dex */
public final class Handshake {
    public final CipherSuite cipherSuite;
    public final List<Certificate> localCertificates;
    public final List<Certificate> peerCertificates;
    public final TlsVersion tlsVersion;

    public static Handshake get(TlsVersion tlsVersion, CipherSuite cipherSuite, List<Certificate> list, List<Certificate> list2) {
        if (cipherSuite != null) {
            return new Handshake(tlsVersion, cipherSuite, Collections.unmodifiableList(AnonymousClass002.A07(list)), Collections.unmodifiableList(AnonymousClass002.A07(list2)));
        }
        throw AnonymousClass001.A0O("cipherSuite == null");
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof Handshake)) {
            return false;
        }
        Handshake handshake = (Handshake) obj;
        return Util.equal(this.cipherSuite, handshake.cipherSuite) && this.cipherSuite.equals(handshake.cipherSuite) && this.peerCertificates.equals(handshake.peerCertificates) && this.localCertificates.equals(handshake.localCertificates);
    }

    public int hashCode() {
        TlsVersion tlsVersion = this.tlsVersion;
        return ((((((527 + (tlsVersion != null ? tlsVersion.hashCode() : 0)) * 31) + this.cipherSuite.hashCode()) * 31) + this.peerCertificates.hashCode()) * 31) + this.localCertificates.hashCode();
    }

    public Principal localPrincipal() {
        if (this.localCertificates.isEmpty()) {
            return null;
        }
        return ((X509Certificate) AnonymousClass002.A04(this.localCertificates)).getSubjectX500Principal();
    }

    public Principal peerPrincipal() {
        if (this.peerCertificates.isEmpty()) {
            return null;
        }
        return ((X509Certificate) AnonymousClass002.A04(this.peerCertificates)).getSubjectX500Principal();
    }

    public Handshake(TlsVersion tlsVersion, CipherSuite cipherSuite, List<Certificate> list, List<Certificate> list2) {
        this.tlsVersion = tlsVersion;
        this.cipherSuite = cipherSuite;
        this.peerCertificates = list;
        this.localCertificates = list2;
    }

    public CipherSuite cipherSuite() {
        return this.cipherSuite;
    }

    public List<Certificate> localCertificates() {
        return this.localCertificates;
    }

    public List<Certificate> peerCertificates() {
        return this.peerCertificates;
    }

    public TlsVersion tlsVersion() {
        return this.tlsVersion;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0029  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0033  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static okhttp3.Handshake get(javax.net.ssl.SSLSession r5) {
        /*
            java.lang.String r0 = r5.getCipherSuite()
            if (r0 == 0) goto L38
            okhttp3.CipherSuite r4 = okhttp3.CipherSuite.forJavaName(r0)
            java.lang.String r0 = r5.getProtocol()
            if (r0 == 0) goto L3b
            okhttp3.TlsVersion r3 = okhttp3.TlsVersion.forJavaName(r0)
            java.security.cert.Certificate[] r0 = r5.getPeerCertificates()     // Catch: javax.net.ssl.SSLPeerUnverifiedException -> L1f
            if (r0 == 0) goto L1f
            java.util.List r2 = okhttp3.internal.Util.immutableList(r0)
            goto L23
        L1f:
            java.util.List r2 = java.util.Collections.emptyList()
        L23:
            java.security.cert.Certificate[] r0 = r5.getLocalCertificates()
            if (r0 == 0) goto L33
            java.util.List r1 = okhttp3.internal.Util.immutableList(r0)
        L2d:
            okhttp3.Handshake r0 = new okhttp3.Handshake
            r0.<init>(r3, r4, r2, r1)
            return r0
        L33:
            java.util.List r1 = java.util.Collections.emptyList()
            goto L2d
        L38:
            java.lang.String r0 = "cipherSuite == null"
            goto L3d
        L3b:
            java.lang.String r0 = "tlsVersion == null"
        L3d:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.Handshake.get(javax.net.ssl.SSLSession):okhttp3.Handshake");
    }
}
