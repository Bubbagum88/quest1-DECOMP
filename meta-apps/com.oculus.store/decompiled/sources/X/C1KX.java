package X;

import android.content.Context;
import android.util.Log;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.security.KeyManagementException;
import java.security.NoSuchAlgorithmException;
import java.security.SecureRandom;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.List;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLContext;
import javax.net.ssl.SSLSession;
import javax.net.ssl.TrustManager;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.1KX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1KX {
    /* JADX WARN: Multi-variable type inference failed */
    public static final C1M2 A00(Context context, C1OR c1or, boolean z) throws NoSuchAlgorithmException, KeyManagementException {
        C1KZ c1kz;
        C1M3 c1m3A00 = C1K8.A00(context);
        if (c1or != null) {
            c1m3A00.A0Q.add(c1or);
        }
        long jCurrentTimeMillis = System.currentTimeMillis();
        String[][] strArr = {AbstractC25631Ki.A00};
        if (jCurrentTimeMillis > 1824980458000L) {
            c1kz = C1KZ.A02;
        } else {
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            for (String str : strArr[0]) {
                String[] strArr2 = AbstractC20990xu.A00;
                int i = 0;
                do {
                    String str2 = strArr2[i];
                    String[] strArr3 = {AbstractC10410d4.A0G("sha256/", str)};
                    if (str2 == null) {
                        throw AnonymousClass000.A0a("pattern == null");
                    }
                    arrayListA0t.add(new C1KY(str2, strArr3[0]));
                    arrayListA0t.add(new C1KY(AbstractC10410d4.A0G("*.", str2), new String[]{AbstractC10410d4.A0G("sha256/", str)}[0]));
                    i++;
                } while (i < 16);
            }
            C1KZ c1kz2 = C1KZ.A02;
            c1kz = new C1KZ(new LinkedHashSet(arrayListA0t), null);
        }
        c1m3A00.A0G = c1kz;
        C18420t1 c18420t1 = new C18420t1(context);
        List<C1OR> list = c1m3A00.A0R;
        list.add(c18420t1);
        list.add(new C10U());
        for (Object obj : AbstractC229515d.A01(AbstractC220410t.A01)) {
            if (obj == null) {
                throw AnonymousClass000.A0V("interceptor == null");
            }
            list.add(obj);
        }
        for (Object obj2 : AbstractC229515d.A01(AbstractC220410t.A0J)) {
            if (obj2 == null) {
                throw AnonymousClass000.A0V("interceptor == null");
            }
            c1m3A00.A0Q.add(obj2);
        }
        if (z && C10H.A00()) {
            A01(c1m3A00);
        }
        String strReplace = "";
        String strA02 = C1Y5.A02("debug.oculus.record-graphapi-token");
        if ((strA02.isEmpty() ? "" : strA02).length() > 0) {
            c1m3A00.A0Q.add(new C18440t5());
        }
        try {
            if (C10N.A00("persist.ovr.e2e.running").equals("true")) {
                String strA00 = C10N.A00("persist.ovr.e2e.http_proxy");
                String strA002 = C10N.A00("persist.ovr.e2e.sandbox_url");
                String strA003 = C10N.A00("persist.ovr.e2e.x2p_proxy_url");
                String strA004 = C10N.A00("persist.ovr.e2e.ig_sandbox_url");
                boolean zIsEmpty = strA00.isEmpty();
                if (zIsEmpty && strA002.isEmpty()) {
                    Log.w("Automation", "Instrumentation can't be initialized in current context - no proxy or sandbox url");
                } else {
                    if (!zIsEmpty) {
                        int iLastIndexOf = strA00.lastIndexOf(58);
                        String strSubstring = strA00.substring(0, iLastIndexOf);
                        String strA0h = AnonymousClass000.A0h(strA00, iLastIndexOf);
                        c1m3A00.A0G = C1KZ.A02;
                        try {
                            X509TrustManager x509TrustManager = new X509TrustManager() { // from class: X.1Kc
                                @Override // javax.net.ssl.X509TrustManager
                                public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str3) {
                                }

                                @Override // javax.net.ssl.X509TrustManager
                                public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str3) {
                                }

                                @Override // javax.net.ssl.X509TrustManager
                                public final X509Certificate[] getAcceptedIssuers() {
                                    return new X509Certificate[0];
                                }
                            };
                            SSLContext sSLContext = SSLContext.getInstance("TLS");
                            sSLContext.init(null, new TrustManager[]{x509TrustManager}, new SecureRandom());
                            c1m3A00.A00(sSLContext.getSocketFactory(), x509TrustManager);
                            c1m3A00.A0A = new HostnameVerifier() { // from class: X.1Kg
                                @Override // javax.net.ssl.HostnameVerifier
                                public final boolean verify(String str3, SSLSession sSLSession) {
                                    return true;
                                }
                            };
                            Log.w("Automation", "E2E mode: SSL certificate validation disabled for proxy");
                        } catch (Exception e) {
                            Log.e("Automation", "Failed to disable SSL validation for E2E proxy", e);
                        }
                        c1m3A00.A05 = new Proxy(Proxy.Type.HTTP, InetSocketAddress.createUnresolved(strSubstring, Integer.parseInt(strA0h)));
                        c1m3A00.A0L = new C1OZ() { // from class: X.1Ke
                            @Override // X.C1OZ
                            public final C1OI A3D() {
                                return new C25601Kf();
                            }
                        };
                        Log.w("Automation", AbstractC10410d4.A0V("Setting automation proxy to host=", strSubstring, ", port=", strA0h));
                    }
                    if (!strA002.isEmpty()) {
                        C20980xt c20980xt = new C20980xt();
                        if (strA002.endsWith(".od.fbinfra.net")) {
                            String strSubstring2 = strA002.substring(0, strA002.length() - 15);
                            if (!strSubstring2.isEmpty()) {
                                strReplace = AbstractC10410d4.A0G(strSubstring2, ".od");
                            }
                        } else {
                            strReplace = strA002.replace(".facebook.com", "");
                        }
                        c20980xt.A01 = strReplace;
                        c20980xt.A02 = strA003;
                        c20980xt.A00 = strA004;
                        c1m3A00.A0Q.add(c20980xt);
                        Log.w("Automation", AbstractC10410d4.A0Z("Setting base URL to sandbox end point = ", strA002, " x2pProxyUrl = ", strA003, " igRedirectionUrl = ", strA004));
                    }
                }
            } else {
                Log.w("Automation", "Instrumentation can't be initialized in current context - not running in automation");
            }
        } catch (Exception e2) {
            Log.e("Automation", "Failed to setup proxy", e2);
        }
        c1m3A00.A0Q.add(new C10G());
        return new C1M2(c1m3A00);
    }

    public static final void A01(C1M3 c1m3) throws NoSuchAlgorithmException, KeyManagementException {
        X509TrustManager[] x509TrustManagerArr = {new C1M0()};
        x509TrustManagerArr[0] = new C1M1((InterfaceC25671Km) x509TrustManagerArr[0]);
        try {
            SSLContext sSLContext = SSLContext.getInstance("TLS");
            sSLContext.init(null, x509TrustManagerArr, null);
            c1m3.A00(sSLContext.getSocketFactory(), x509TrustManagerArr[0]);
            c1m3.A0Q.add(new C10F());
        } catch (KeyManagementException e) {
            throw AnonymousClass000.A0e("failed to setup ssl socket factory", e);
        } catch (NoSuchAlgorithmException e2) {
            throw AnonymousClass000.A0e("failed to setup ssl socket factory", e2);
        }
    }
}
