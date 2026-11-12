package kotlin;

import android.annotation.TargetApi;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.infer.annotation.Nullsafe;
import java.net.Socket;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import javax.net.ssl.SSLEngine;
import javax.net.ssl.X509ExtendedTrustManager;

@TargetApi(MinidumpReader.MODULE_LIST_OFFSET)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07111gd extends X509ExtendedTrustManager implements C1n5 {
    public final C07211gx A00;

    public C07111gd(long j) {
        C07061gT c07061gT;
        synchronized (C07061gT.class) {
            c07061gT = C07061gT.A02;
            if (c07061gT == null) {
                c07061gT = new C07061gT();
                C07061gT.A02 = c07061gT;
            }
        }
        this.A00 = new C07211gx(c07061gT, j);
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
        C07211gx c07211gx = this.A00;
        ((X509ExtendedTrustManager) c07211gx.A03).checkServerTrusted(x509CertificateArr, str, sSLEngine);
        c07211gx.A01(x509CertificateArr);
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str, Socket socket) throws CertificateException {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509ExtendedTrustManager
    public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str, Socket socket) throws CertificateException {
        C07211gx c07211gx = this.A00;
        ((X509ExtendedTrustManager) c07211gx.A03).checkServerTrusted(x509CertificateArr, str, socket);
        c07211gx.A01(x509CertificateArr);
    }
}
