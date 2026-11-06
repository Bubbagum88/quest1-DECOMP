package X;

import android.app.Application;
import android.content.Context;
import android.content.pm.PackageManager;
import java.security.KeyManagementException;
import java.security.NoSuchAlgorithmException;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.SSLContext;
import javax.net.ssl.X509TrustManager;
import org.json.JSONException;

/* renamed from: X.1KW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1KW {
    public final Application A00 = AnonymousClass101.A00();

    public final C19S A00(String str, C1OR c1or) throws NoSuchAlgorithmException, KeyManagementException {
        C19U c19u = C19S.A01;
        C1M3 c1m3 = new C1M3();
        c1m3.A01 = AbstractC25731Ku.A03(TimeUnit.SECONDS, 6L);
        List<C1OR> list = c1m3.A0Q;
        list.add(c1or);
        final Application application = this.A00;
        list.add(new C1OR(application) { // from class: X.1LD
            public final Context A00;

            {
                this.A00 = application;
            }

            @Override // X.C1OR
            public final C1MK ABC(C26111Mi c26111Mi) throws JSONException, PackageManager.NameNotFoundException {
                int length;
                C12060fs.A0P(c26111Mi, 0);
                C1K2 c1k2A01 = c26111Mi.A04;
                String strA03 = c1k2A01.A02.A03("User-Agent");
                if (strA03 != null && (length = strA03.length()) != 0) {
                    StringBuilder sb = new StringBuilder();
                    sb.append(strA03);
                    sb.deleteCharAt(length - 1);
                    sb.append("FBVM");
                    sb.append("/");
                    C1LE c1le = C1LP.A00;
                    Context context = this.A00;
                    C1LF c1lf = c1le.A00;
                    c1lf.A01(context);
                    sb.append(c1lf.A04);
                    sb.append("]");
                    String string = sb.toString();
                    C1K0 c1k0 = new C1K0(c1k2A01);
                    c1k0.A02.A05("User-Agent", string);
                    c1k2A01 = c1k0.A01();
                }
                return c26111Mi.A00(c1k2A01);
            }
        });
        if (C10H.A00()) {
            X509TrustManager[] x509TrustManagerArr = {new C1M0()};
            x509TrustManagerArr[0] = new C1M1((InterfaceC25671Km) x509TrustManagerArr[0]);
            try {
                SSLContext sSLContext = SSLContext.getInstance("TLS");
                sSLContext.init(null, x509TrustManagerArr, null);
                c1m3.A00(sSLContext.getSocketFactory(), x509TrustManagerArr[0]);
                list.add(new C10F());
            } catch (KeyManagementException e) {
                throw new RuntimeException("failed to setup ssl socket factory", e);
            } catch (NoSuchAlgorithmException e2) {
                throw new RuntimeException("failed to setup ssl socket factory", e2);
            }
        }
        C1M2 c1m2 = new C1M2(c1m3);
        C19i c19i = new C19i("https://graph.oculus.com/graphql", null, str);
        C19M c19m = new C19M();
        c19m.A00 = new C19K(c19i, c1m2);
        return c19u.A00(application, c19m);
    }
}
