package com.facebook.mobilenetwork.internal.certificateverifier;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.ByteArrayInputStream;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import javax.net.ssl.X509TrustManager;
import kotlin.C03560cP;
import kotlin.C0Vq;
import kotlin.C0k1;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CertificateVerifier {
    public final C0k1 mFbHostnameVerifier = new C0k1();
    public final C03560cP mFbPinningSSLContextFactory;

    /* JADX WARN: Multi-variable type inference failed */
    @DoNotStrip
    public void verify(byte[][] bArr, String str) throws CertificateException {
        int length = bArr.length;
        X509Certificate[] x509CertificateArr = new X509Certificate[length];
        CertificateFactory certificateFactory = CertificateFactory.getInstance("X509");
        for (int i = 0; i < length; i++) {
            x509CertificateArr[i] = certificateFactory.generateCertificate(new ByteArrayInputStream(bArr[i]));
        }
        X509TrustManager x509TrustManager = this.mFbPinningSSLContextFactory.A00[0];
        if (x509TrustManager instanceof C0Vq) {
            ((C0Vq) x509TrustManager).A1h("ECDHE_ECDSA", str, x509CertificateArr);
        } else {
            x509TrustManager.checkServerTrusted(x509CertificateArr, "ECDHE_ECDSA");
        }
        if (!this.mFbHostnameVerifier.A01(str, x509CertificateArr[0]).A01) {
            throw new CertificateException("Hostname verification failed.");
        }
    }

    @DoNotStrip
    public CertificateVerifier(long j, boolean z) {
        this.mFbPinningSSLContextFactory = new C03560cP(j, false, z);
    }
}
