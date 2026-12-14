package X;

import android.util.Log;
import java.lang.reflect.Method;
import java.security.cert.X509Certificate;
import java.util.logging.Level;
import java.util.logging.Logger;
import javax.net.ssl.SSLParameters;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.14M, reason: invalid class name */
/* loaded from: classes2.dex */
public class C14M {
    public static final Logger A00;
    public static final C14M A01;

    static {
        C14M c14m;
        C135014l c135014l;
        C135014l c135014l2;
        try {
            try {
                try {
                    try {
                        Class.forName("com.android.org.conscrypt.SSLParametersImpl");
                    } catch (ClassNotFoundException unused) {
                        Class.forName("org.apache.harmony.xnet.provider.jsse.SSLParametersImpl");
                    }
                    C135014l c135014l3 = new C135014l(null, "setUseSessionTickets", Boolean.TYPE);
                    C135014l c135014l4 = new C135014l(null, "setHostname", String.class);
                    try {
                        Class.forName("android.net.Network");
                        c135014l = new C135014l(byte[].class, "getAlpnSelectedProtocol", new Class[0]);
                    } catch (ClassNotFoundException unused2) {
                        c135014l = null;
                    }
                    try {
                        c135014l2 = new C135014l(null, "setAlpnProtocols", byte[].class);
                    } catch (ClassNotFoundException unused3) {
                        c135014l2 = null;
                        c14m = new C14K(c135014l3, c135014l4, c135014l, c135014l2);
                        A01 = c14m;
                        A00 = Logger.getLogger(C14H.class.getName());
                    }
                    c14m = new C14K(c135014l3, c135014l4, c135014l, c135014l2);
                } catch (ClassNotFoundException | NoSuchMethodException unused4) {
                    c14m = new C14M();
                }
            } catch (ClassNotFoundException unused5) {
                c14m = new C136314y(C0S9.A0l(String[].class, SSLParameters.class, "setApplicationProtocols"), SSLSocket.class.getMethod("getApplicationProtocol", new Class[0]));
            }
        } catch (NoSuchMethodException unused6) {
            Class<?> cls = Class.forName("org.eclipse.jetty.alpn.ALPN");
            c14m = new C135814t(Class.forName(AnonymousClass002.A02("org.eclipse.jetty.alpn.ALPN", "$ClientProvider")), Class.forName(AnonymousClass002.A02("org.eclipse.jetty.alpn.ALPN", "$ServerProvider")), cls.getMethod("put", SSLSocket.class, Class.forName(AnonymousClass002.A02("org.eclipse.jetty.alpn.ALPN", "$Provider"))), C0S9.A0l(SSLSocket.class, cls, "get"), C0S9.A0l(SSLSocket.class, cls, "remove"));
        }
        A01 = c14m;
        A00 = Logger.getLogger(C14H.class.getName());
    }

    public final void A01(String str, Throwable th, int i) {
        int min;
        if (!(this instanceof C14K)) {
            A00.log(i == 5 ? Level.WARNING : Level.INFO, str, th);
            return;
        }
        int i2 = i != 5 ? 3 : 5;
        if (th != null) {
            str = AnonymousClass002.A04(str, Log.getStackTraceString(th), '\n');
        }
        int i3 = 0;
        int length = str.length();
        while (i3 < length) {
            int indexOf = str.indexOf(10, i3);
            if (indexOf == -1) {
                indexOf = length;
            }
            do {
                min = Math.min(indexOf, i3 + 4000);
                Log.println(i2, "OkHttp", str.substring(i3, min));
                i3 = min;
            } while (min < indexOf);
            i3 = min + 1;
        }
    }

    public C13P A00(X509TrustManager x509TrustManager) {
        C13T c13r;
        try {
            Method declaredMethod = x509TrustManager.getClass().getDeclaredMethod("findTrustAnchorByIssuerAndSignature", X509Certificate.class);
            declaredMethod.setAccessible(true);
            c13r = new C13U(declaredMethod, x509TrustManager);
        } catch (NoSuchMethodException unused) {
            c13r = new C13R(x509TrustManager.getAcceptedIssuers());
        }
        return new C13Q(c13r);
    }
}
