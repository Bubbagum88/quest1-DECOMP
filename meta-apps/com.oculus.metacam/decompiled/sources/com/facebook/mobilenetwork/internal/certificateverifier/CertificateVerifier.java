package com.facebook.mobilenetwork.internal.certificateverifier;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.netlite.certificatepinning.HostnameAwareX509TrustManager;
import com.facebook.netlite.sandbox.certificatepinning.FbPinningSSLContextFactoryWithSandbox;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.ssl.verification.FbHostnameVerifier;
import java.io.ByteArrayInputStream;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import javax.net.ssl.X509TrustManager;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CertificateVerifier {
    public final FbHostnameVerifier mFbHostnameVerifier = new FbHostnameVerifier();
    public final FbPinningSSLContextFactoryWithSandbox mFbPinningSSLContextFactory;

    @DoNotStrip
    public CertificateVerifier(long j, boolean z) {
        this.mFbPinningSSLContextFactory = new FbPinningSSLContextFactoryWithSandbox(j, false, z);
    }

    @DoNotStrip
    public void verify(byte[][] bArr, String str) throws CertificateException {
        int length = bArr.length;
        X509Certificate[] x509CertificateArr = new X509Certificate[length];
        CertificateFactory certificateFactory = CertificateFactory.getInstance("X509");
        for (int i = 0; i < length; i++) {
            x509CertificateArr[i] = (X509Certificate) certificateFactory.generateCertificate(new ByteArrayInputStream(bArr[i]));
        }
        X509TrustManager x509TrustManager = this.mFbPinningSSLContextFactory.mTrustManagers[0];
        if (x509TrustManager instanceof HostnameAwareX509TrustManager) {
            ((HostnameAwareX509TrustManager) x509TrustManager).checkServerTrustedUsingPeerHostName(x509CertificateArr, "ECDHE_ECDSA", str);
        } else {
            x509TrustManager.checkServerTrusted(x509CertificateArr, "ECDHE_ECDSA");
        }
        if (!this.mFbHostnameVerifier.verify(str, x509CertificateArr[0]).mSuccessful) {
            throw new CertificateException("Hostname verification failed.");
        }
    }
}
