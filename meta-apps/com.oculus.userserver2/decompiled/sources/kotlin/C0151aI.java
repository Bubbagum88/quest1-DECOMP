package kotlin;

import android.util.Log;
import java.lang.reflect.Method;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.List;
import java.util.logging.Level;
import java.util.logging.Logger;
import javax.net.ssl.SSLParameters;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.aI, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0151aI {
    public static final Logger A00;
    public static final C0151aI A01;

    static {
        C0151aI c0151aI;
        C0195ce c0195ce;
        C0195ce c0195ce2;
        try {
            try {
                try {
                    try {
                        Class.forName("com.android.org.conscrypt.SSLParametersImpl");
                    } catch (ClassNotFoundException unused) {
                        Class.forName("org.apache.harmony.xnet.provider.jsse.SSLParametersImpl");
                    }
                    C0195ce c0195ce3 = new C0195ce(null, "setUseSessionTickets", Boolean.TYPE);
                    C0195ce c0195ce4 = new C0195ce(null, "setHostname", String.class);
                    try {
                        Class.forName("android.net.Network");
                        c0195ce = new C0195ce(byte[].class, "getAlpnSelectedProtocol", new Class[0]);
                    } catch (ClassNotFoundException unused2) {
                        c0195ce = null;
                    }
                    try {
                        c0195ce2 = new C0195ce(null, "setAlpnProtocols", byte[].class);
                    } catch (ClassNotFoundException unused3) {
                        c0195ce2 = null;
                        c0151aI = new C0153aR(c0195ce3, c0195ce4, c0195ce, c0195ce2);
                        A01 = c0151aI;
                        A00 = Logger.getLogger(Yq.class.getName());
                    }
                    c0151aI = new C0153aR(c0195ce3, c0195ce4, c0195ce, c0195ce2);
                } catch (ClassNotFoundException | NoSuchMethodException unused4) {
                    c0151aI = new C0151aI();
                }
            } catch (ClassNotFoundException unused5) {
                c0151aI = new C0158ad(C0122Wf.A0F(String[].class, SSLParameters.class, "setApplicationProtocols"), SSLSocket.class.getMethod("getApplicationProtocol", new Class[0]));
            }
        } catch (NoSuchMethodException unused6) {
            Class<?> cls = Class.forName("org.eclipse.jetty.alpn.ALPN");
            c0151aI = new aZ(Class.forName(C0Z.A02("org.eclipse.jetty.alpn.ALPN", "$ClientProvider")), Class.forName(C0Z.A02("org.eclipse.jetty.alpn.ALPN", "$ServerProvider")), cls.getMethod("put", SSLSocket.class, Class.forName(C0Z.A02("org.eclipse.jetty.alpn.ALPN", "$Provider"))), C0122Wf.A0F(SSLSocket.class, cls, "get"), C0122Wf.A0F(SSLSocket.class, cls, "remove"));
        }
        A01 = c0151aI;
        A00 = Logger.getLogger(Yq.class.getName());
    }

    public final void A02(String str, Throwable th, int i) {
        int min;
        if (!(this instanceof C0153aR)) {
            A00.log(i == 5 ? Level.WARNING : Level.INFO, str, th);
            return;
        }
        int i2 = i != 5 ? 3 : 5;
        if (th != null) {
            str = C0Z.A03(str, Log.getStackTraceString(th), '\n');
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

    public static List<String> A00(List<EnumC0174bT> list) {
        ArrayList arrayList = new ArrayList(list.size());
        int size = list.size();
        for (int i = 0; i < size; i++) {
            EnumC0174bT enumC0174bT = list.get(i);
            if (enumC0174bT != EnumC0174bT.HTTP_1_0) {
                arrayList.add(enumC0174bT.toString());
            }
        }
        return arrayList;
    }

    public YS A01(X509TrustManager x509TrustManager) {
        AbstractC0149aF c0142Zw;
        try {
            Method declaredMethod = x509TrustManager.getClass().getDeclaredMethod("findTrustAnchorByIssuerAndSignature", X509Certificate.class);
            declaredMethod.setAccessible(true);
            c0142Zw = new C0150aG(x509TrustManager, declaredMethod);
        } catch (NoSuchMethodException unused) {
            c0142Zw = new C0142Zw(x509TrustManager.getAcceptedIssuers());
        }
        return new YR(c0142Zw);
    }
}
