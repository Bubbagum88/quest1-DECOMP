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
import javax.net.ssl.TrustManager;
import javax.net.ssl.X509TrustManager;
import kotlin.C0P1;
import kotlin.C1Gf;
import okhttp3.OkHttpClient;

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

    public static void disableCertCheckForHttpClient(OkHttpClient.Builder builder) {
        builder.hostnameVerifier = new HostnameVerifier() { // from class: com.oculus.http.core.util.CustomApiEndpointValidator.1
            @Override // javax.net.ssl.HostnameVerifier
            public boolean verify(String str, SSLSession sSLSession) {
                return C1Gf.A0h(str, CustomApiEndpointValidator.DISABLE_CERT_CHECK_HOSTNAME_PATTERN);
            }
        };
        X509TrustManager x509TrustManager = new X509TrustManager() { // from class: com.oculus.http.core.util.CustomApiEndpointValidator.2
            @Override // javax.net.ssl.X509TrustManager
            public void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
            }

            @Override // javax.net.ssl.X509TrustManager
            public void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
            }

            @Override // javax.net.ssl.X509TrustManager
            public X509Certificate[] getAcceptedIssuers() {
                return new X509Certificate[0];
            }
        };
        try {
            SSLContext sSLContext = SSLContext.getInstance("TLSv1.2");
            sSLContext.init(null, new TrustManager[]{x509TrustManager}, new SecureRandom());
            builder.sslSocketFactory(sSLContext.getSocketFactory(), x509TrustManager);
        } catch (KeyManagementException e) {
            C0P1.A05(TAG, "KeyManagementException when trying to initialize SSL Context.", e);
            throw C1Gf.A0H(e);
        } catch (NoSuchAlgorithmException e2) {
            C0P1.A05(TAG, "NoSuchAlgorithmException when trying to initialize SSL Context.", e2);
            throw C1Gf.A0H(e2);
        }
    }

    public static boolean isDisableHostNameValid(String str) {
        return C1Gf.A0h(str, DISABLE_CERT_CHECK_HOSTNAME_PATTERN);
    }

    public static boolean isDisabledUriValid(String str) {
        return C1Gf.A0h(str, DISABLE_CERT_CHECK_URI_PATTERN);
    }

    public static boolean isSafeOculusUri(String str) {
        return C1Gf.A0h(str, SAFE_URI_PATTERN);
    }
}
