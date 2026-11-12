package com.oculus.http.core.util;

import java.security.KeyManagementException;
import java.security.NoSuchAlgorithmException;
import java.security.SecureRandom;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.regex.Pattern;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLContext;
import javax.net.ssl.SSLSession;
import javax.net.ssl.SSLSocketFactory;
import javax.net.ssl.TrustManager;
import javax.net.ssl.X509TrustManager;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;
import kotlin.C06581fR;
import kotlin.C0LP;
import kotlin.C1fj;

/* loaded from: classes2.dex */
public class CustomApiEndpointValidator {
    public static final String DISABLE_CERT_CHECK_EXPRESSION = "[.]((\\w+[.]sb)|((svcscm[.])?\\d+[.]od)|dev)";
    public static final String GRAPH_SUBDOMAIN = "^graph";
    public static final String OCULUS_DOMAIN_NAME = "[.]oculus[.]com$";
    public static final String SECURED_GRAPH_SCHEME = "^https://graph";
    public static final String TAG = "com.oculus.http.core.util.CustomApiEndpointValidator";
    public static final String SAFE_URI = "^https://graph.*[.]oculus[.]com$";
    public static final Pattern SAFE_URI_PATTERN = Pattern.compile(SAFE_URI);
    public static final String DISABLE_CERT_CHECK_HOSTNAME = "^graph[.]((\\w+[.]sb)|((svcscm[.])?\\d+[.]od)|dev)[.]oculus[.]com$";
    public static final Pattern DISABLE_CERT_CHECK_HOSTNAME_PATTERN = Pattern.compile(DISABLE_CERT_CHECK_HOSTNAME);
    public static final String DISABLE_CERT_CHECK_URI = "^https://graph[.]((\\w+[.]sb)|((svcscm[.])?\\d+[.]od)|dev)[.]oculus[.]com$";
    public static final Pattern DISABLE_CERT_CHECK_URI_PATTERN = Pattern.compile(DISABLE_CERT_CHECK_URI);

    public static void A00(C1fj c1fj) {
        c1fj.A09 = new HostnameVerifier() { // from class: com.oculus.http.core.util.CustomApiEndpointValidator.1
            @Override // javax.net.ssl.HostnameVerifier
            public final boolean verify(String str, SSLSession sSLSession) {
                return C04790l0.A1O(str, CustomApiEndpointValidator.DISABLE_CERT_CHECK_HOSTNAME_PATTERN);
            }
        };
        X509TrustManager x509TrustManager = new X509TrustManager() { // from class: com.oculus.http.core.util.CustomApiEndpointValidator.2
            @Override // javax.net.ssl.X509TrustManager
            public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
            }

            @Override // javax.net.ssl.X509TrustManager
            public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
            }

            @Override // javax.net.ssl.X509TrustManager
            public final X509Certificate[] getAcceptedIssuers() {
                return new X509Certificate[0];
            }
        };
        try {
            SSLContext sSLContext = SSLContext.getInstance("TLSv1.2");
            sSLContext.init(null, new TrustManager[]{x509TrustManager}, new SecureRandom());
            SSLSocketFactory socketFactory = sSLContext.getSocketFactory();
            if (socketFactory == null) {
                throw AnonymousClass000.A0I("sslSocketFactory == null");
            }
            c1fj.A0A = socketFactory;
            c1fj.A0I = C06581fR.A00.A01(x509TrustManager);
        } catch (KeyManagementException e) {
            C0LP.A0N(TAG, "KeyManagementException when trying to initialize SSL Context.", e);
            throw new RuntimeException(e);
        } catch (NoSuchAlgorithmException e2) {
            C0LP.A0N(TAG, "NoSuchAlgorithmException when trying to initialize SSL Context.", e2);
            throw new RuntimeException(e2);
        }
    }
}
