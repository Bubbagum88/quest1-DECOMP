package com.facebook.mobilenetwork.internal.certificateverifier;

import X.C02470Pm;
import X.C0PR;
import X.C15M;
import X.InterfaceC02480Pn;
import java.io.ByteArrayInputStream;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import javax.net.ssl.X509TrustManager;

/* loaded from: classes2.dex */
public class CertificateVerifier {
    public final C0PR mFbHostnameVerifier = new C0PR();
    public final C15M mFbPinningSSLContextFactory;

    /* JADX WARN: Multi-variable type inference failed */
    public void verify(byte[][] bArr, String str) {
        int length = bArr.length;
        X509Certificate[] x509CertificateArr = new X509Certificate[length];
        CertificateFactory certificateFactory = CertificateFactory.getInstance("X509");
        for (int i = 0; i < length; i++) {
            x509CertificateArr[i] = certificateFactory.generateCertificate(new ByteArrayInputStream(bArr[i]));
        }
        X509TrustManager x509TrustManager = this.mFbPinningSSLContextFactory.A00[0];
        if (x509TrustManager instanceof InterfaceC02480Pn) {
            ((InterfaceC02480Pn) x509TrustManager).A1V("ECDHE_ECDSA", str, x509CertificateArr);
        } else {
            x509TrustManager.checkServerTrusted(x509CertificateArr, "ECDHE_ECDSA");
        }
        if (!this.mFbHostnameVerifier.A02(str, x509CertificateArr[0]).A01) {
            throw new CertificateException("Hostname verification failed.");
        }
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.15M] */
    public CertificateVerifier(final long j, final boolean z) {
        this.mFbPinningSSLContextFactory = new C02470Pm(j, z) { // from class: X.15M
            {
                if (z) {
                    X509TrustManager[] x509TrustManagerArr = this.A00;
                    x509TrustManagerArr[0] = new C134814j((InterfaceC02480Pn) x509TrustManagerArr[0]);
                }
            }
        };
    }
}
