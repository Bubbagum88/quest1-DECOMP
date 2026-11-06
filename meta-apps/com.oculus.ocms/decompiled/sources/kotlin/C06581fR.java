package kotlin;

import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.security.cert.X509Certificate;
import java.util.logging.Level;
import java.util.logging.Logger;
import javax.net.ssl.SSLParameters;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.1fR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C06581fR {
    public static final C06581fR A00;
    public static final Logger A01;

    static {
        C06581fR c06581fR;
        C1VT c1vt;
        C1VT c1vt2;
        C1VT c1vt3;
        C1VT c1vt4;
        try {
            try {
                try {
                    try {
                        Class.forName("com.android.org.conscrypt.SSLParametersImpl");
                    } catch (NoSuchMethodException unused) {
                        Class<?> cls = Class.forName("org.eclipse.jetty.alpn.ALPN");
                        Class<?> cls2 = Class.forName(AnonymousClass008.A06("org.eclipse.jetty.alpn.ALPN", "$Provider"));
                        Class<?> cls3 = Class.forName(AnonymousClass008.A06("org.eclipse.jetty.alpn.ALPN", "$ClientProvider"));
                        Class<?> cls4 = Class.forName(AnonymousClass008.A06("org.eclipse.jetty.alpn.ALPN", "$ServerProvider"));
                        Class[] clsArr = new Class[2];
                        clsArr[0] = SSLSocket.class;
                        c06581fR = new C1cR(cls3, cls4, AnonymousClass000.A0b(cls, cls2, "put", clsArr, 1), AnonymousClass000.A0b(cls, SSLSocket.class, "get", new Class[1], 0), AnonymousClass000.A0b(cls, SSLSocket.class, C1R6.QE_REMOVE_CMD, new Class[1], 0));
                    }
                } catch (ClassNotFoundException unused2) {
                    Class.forName("org.apache.harmony.xnet.provider.jsse.SSLParametersImpl");
                }
                c1vt = new C1VT(null, "setUseSessionTickets", Boolean.TYPE);
                c1vt2 = new C1VT(null, "setHostname", String.class);
                try {
                    Class.forName("android.net.Network");
                    c1vt3 = new C1VT(byte[].class, "getAlpnSelectedProtocol", new Class[0]);
                } catch (ClassNotFoundException unused3) {
                    c1vt3 = null;
                }
            } catch (ClassNotFoundException | NoSuchMethodException unused4) {
                c06581fR = new C06581fR();
            }
            try {
                c1vt4 = new C1VT(null, "setAlpnProtocols", byte[].class);
            } catch (ClassNotFoundException unused5) {
                c1vt4 = null;
                c06581fR = new C06561fO(c1vt, c1vt2, c1vt3, c1vt4);
                A00 = c06581fR;
                A01 = Logger.getLogger(C1fh.class.getName());
            }
            c06581fR = new C06561fO(c1vt, c1vt2, c1vt3, c1vt4);
        } catch (ClassNotFoundException unused6) {
            c06581fR = new C06211co(AnonymousClass000.A0b(SSLParameters.class, String[].class, "setApplicationProtocols", new Class[1], 0), SSLSocket.class.getMethod("getApplicationProtocol", new Class[0]));
        }
        A00 = c06581fR;
        A01 = Logger.getLogger(C1fh.class.getName());
    }

    public final Object A00() throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        if (!(this instanceof C06561fO)) {
            if (A01.isLoggable(Level.FINE)) {
                return new Throwable("response.body().close()");
            }
            return null;
        }
        C1kL c1kL = ((C06561fO) this).A01;
        Method method = c1kL.A00;
        if (method != null) {
            try {
                Object objInvoke = method.invoke(null, new Object[0]);
                Method method2 = c1kL.A01;
                Object[] objArrA1R = C04790l0.A1R();
                objArrA1R[0] = "response.body().close()";
                method2.invoke(objInvoke, objArrA1R);
                return objInvoke;
            } catch (Exception unused) {
            }
        }
        return null;
    }

    public final void A02(String str, Throwable th, int i) {
        int iMin;
        if (!(this instanceof C06561fO)) {
            A01.log(i == 5 ? Level.WARNING : Level.INFO, str, th);
            return;
        }
        int i2 = i != 5 ? 3 : 5;
        if (th != null) {
            str = AnonymousClass008.A08(str, Log.getStackTraceString(th), '\n');
        }
        int i3 = 0;
        int length = str.length();
        while (i3 < length) {
            int iIndexOf = str.indexOf(10, i3);
            if (iIndexOf == -1) {
                iIndexOf = length;
            }
            do {
                iMin = Math.min(iIndexOf, i3 + 4000);
                Log.println(i2, "OkHttp", str.substring(i3, iMin));
                i3 = iMin;
            } while (iMin < iIndexOf);
            i3 = iMin + 1;
        }
    }

    public AbstractC07231hq A01(X509TrustManager x509TrustManager) {
        AbstractC07351km c06961gF;
        try {
            Method declaredMethod = x509TrustManager.getClass().getDeclaredMethod("findTrustAnchorByIssuerAndSignature", X509Certificate.class);
            declaredMethod.setAccessible(true);
            c06961gF = new C07181gp(x509TrustManager, declaredMethod);
        } catch (NoSuchMethodException unused) {
            c06961gF = new C06961gF(x509TrustManager.getAcceptedIssuers());
        }
        return new C06771fr(c06961gF);
    }
}
