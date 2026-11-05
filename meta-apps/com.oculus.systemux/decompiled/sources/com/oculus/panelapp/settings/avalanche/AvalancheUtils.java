package com.oculus.panelapp.settings.avalanche;

import android.content.Context;
import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.httputil.UserAgentInterceptor;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AvalancheDialog;
import java.security.KeyManagementException;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLContext;
import javax.net.ssl.SSLSession;
import javax.net.ssl.TrustManager;
import javax.net.ssl.X509TrustManager;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AvalancheUtils {
    public static String CGT_BEAT_SABER_APP_ID = "350597827208475";
    public static String CGT_BEAT_SABER_CLOUD_GAME_ID = "350618833873041";
    public static String CGT_HORIZON_APP_ID = "276641894055477";
    public static String CGT_HORIZON_CLOUD_GAME_ID = "276671677385832";
    public static String CGT_LONE_ECHO_APP_ID = "2788612921435458";
    public static String CGT_LONE_ECHO_CLOUD_GAME_ID = "2788634824766601";

    public enum AvalancheInfra {
        AWS,
        CG
    }

    public static void showAvalancheDialog(SettingsPanelApp settingsPanelApp, AvalancheInfra avalancheInfra) {
        AvalancheDialog.makeInstance(settingsPanelApp, avalancheInfra);
    }

    public static OkHttpClient getOkHttpClient(Context context, int i, boolean z) throws NoSuchAlgorithmException, KeyManagementException {
        if (!z) {
            long j = i;
            return new OkHttpClient.Builder().connectTimeout(j, TimeUnit.SECONDS).readTimeout(j, TimeUnit.SECONDS).writeTimeout(j, TimeUnit.SECONDS).addInterceptor(new UserAgentInterceptor(context)).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
        }
        try {
            TrustManager[] trustManagerArr = {new X509TrustManager() { // from class: com.oculus.panelapp.settings.avalanche.AvalancheUtils.1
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
            }};
            SSLContext sSLContext = SSLContext.getInstance("TLSv1.2");
            sSLContext.init(null, trustManagerArr, null);
            long j2 = i;
            return new OkHttpClient.Builder().connectTimeout(j2, TimeUnit.SECONDS).readTimeout(j2, TimeUnit.SECONDS).writeTimeout(j2, TimeUnit.SECONDS).sslSocketFactory(sSLContext.getSocketFactory(), (X509TrustManager) trustManagerArr[0]).hostnameVerifier(new HostnameVerifier() { // from class: com.oculus.panelapp.settings.avalanche.AvalancheUtils.2
                @Override // javax.net.ssl.HostnameVerifier
                public boolean verify(String str, SSLSession sSLSession) {
                    return true;
                }
            }).addInterceptor(new UserAgentInterceptor(context)).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }
}
