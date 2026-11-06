package com.oculus.http.core.util;

import com.facebook.debug.log.BLog;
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
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class CustomApiEndpointValidator {
    private static final String TAG = "com.oculus.http.core.util.CustomApiEndpointValidator";
    private static final Pattern SAFE_URI_PATTERN = Pattern.compile("^https://graph.*[.]oculus[.]com$");
    private static final Pattern DISABLE_CERT_CHECK_HOSTNAME_PATTERN = Pattern.compile("^graph[.]((\\w+[.]sb)|((svcscm[.])?\\d+[.]od)|dev)[.]oculus[.]com$");
    private static final Pattern DISABLE_CERT_CHECK_URI_PATTERN = Pattern.compile("^https://graph[.]((\\w+[.]sb)|((svcscm[.])?\\d+[.]od)|dev)[.]oculus[.]com$");

    public static boolean isDisableHostNameValid(String str) {
        return DISABLE_CERT_CHECK_HOSTNAME_PATTERN.matcher(str).matches();
    }

    public static boolean isDisabledUriValid(String str) {
        return DISABLE_CERT_CHECK_URI_PATTERN.matcher(str).matches();
    }

    public static void disableCertCheckForHttpClient(OkHttpClient.Builder builder) throws NoSuchAlgorithmException, KeyManagementException {
        builder.hostnameVerifier(new HostnameVerifier() { // from class: com.oculus.http.core.util.CustomApiEndpointValidator.1
            @Override // javax.net.ssl.HostnameVerifier
            public boolean verify(String str, SSLSession sSLSession) {
                return CustomApiEndpointValidator.isDisableHostNameValid(str);
            }
        });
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
            BLog.e(TAG, e, "KeyManagementException when trying to initialize SSL Context.");
            throw new RuntimeException(e);
        } catch (NoSuchAlgorithmException e2) {
            BLog.e(TAG, e2, "NoSuchAlgorithmException when trying to initialize SSL Context.");
            throw new RuntimeException(e2);
        }
    }
}
