package X;

import java.net.Socket;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import javax.net.ssl.SSLEngine;
import javax.net.ssl.X509ExtendedTrustManager;
import org.thoughtcrime.ssl.pinning.SystemKeyStore;

/* renamed from: X.0fU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0fU extends X509ExtendedTrustManager implements C0Si {
    public final C0fT A00;

    @Override // X.C0Si
    public final void A1T(String str, String str2, X509Certificate[] x509CertificateArr) {
        this.A00.A1T(str, str2, x509CertificateArr);
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) {
        this.A00.checkServerTrusted(x509CertificateArr, str);
    }

    @Override // javax.net.ssl.X509TrustManager
    public final X509Certificate[] getAcceptedIssuers() {
        return this.A00.getAcceptedIssuers();
    }

    public C0fU(long j) {
        this.A00 = new C0fT(SystemKeyStore.getInstance(), j);
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str, SSLEngine sSLEngine) {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str, SSLEngine sSLEngine) {
        C0fT c0fT = this.A00;
        ((X509ExtendedTrustManager) c0fT.A03).checkServerTrusted(x509CertificateArr, str, sSLEngine);
        c0fT.A02(x509CertificateArr);
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str, Socket socket) {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str, Socket socket) {
        C0fT c0fT = this.A00;
        ((X509ExtendedTrustManager) c0fT.A03).checkServerTrusted(x509CertificateArr, str, socket);
        c0fT.A02(x509CertificateArr);
    }
}
