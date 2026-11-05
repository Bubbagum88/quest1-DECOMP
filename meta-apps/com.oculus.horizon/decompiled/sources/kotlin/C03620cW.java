package kotlin;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import java.net.Socket;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import javax.net.ssl.SSLEngine;
import javax.net.ssl.X509ExtendedTrustManager;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0cW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03620cW extends X509ExtendedTrustManager implements C0Vq {
    public final C03580cR A00;

    public C03620cW(long j) {
        C0jL c0jL;
        synchronized (C0jL.class) {
            c0jL = C0jL.A02;
            if (c0jL == null) {
                c0jL = new C0jL();
                C0jL.A02 = c0jL;
            }
        }
        this.A00 = new C03580cR(c0jL, j);
    }

    @Override // kotlin.C0Vq
    public final void A1h(String str, String str2, X509Certificate[] x509CertificateArr) throws CertificateException {
        this.A00.A1h(str, str2, x509CertificateArr);
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509TrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        this.A00.checkServerTrusted(x509CertificateArr, str);
    }

    @Override // javax.net.ssl.X509TrustManager
    public final X509Certificate[] getAcceptedIssuers() {
        return this.A00.getAcceptedIssuers();
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str, SSLEngine sSLEngine) throws CertificateException {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str, SSLEngine sSLEngine) throws CertificateException {
        C03580cR c03580cR = this.A00;
        ((X509ExtendedTrustManager) c03580cR.A02).checkServerTrusted(x509CertificateArr, str, sSLEngine);
        c03580cR.A02(x509CertificateArr);
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str, Socket socket) throws CertificateException {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str, Socket socket) throws CertificateException {
        C03580cR c03580cR = this.A00;
        ((X509ExtendedTrustManager) c03580cR.A02).checkServerTrusted(x509CertificateArr, str, socket);
        c03580cR.A02(x509CertificateArr);
    }
}
