package X;

import android.os.Build;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.net.InetSocketAddress;
import java.net.Socket;
import java.security.cert.X509Certificate;
import java.util.List;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.1Lc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C25801Lc extends C25791Lb {
    public final Class<?> A00;
    public final Method A01;
    public final Method A02;
    public final Method A03;
    public final Method A04;
    public final C25851Lh A05;

    public C25801Lc(Class cls, Method method, Method method2, Method method3, Method method4) throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        Method method5;
        Method method6;
        Method method7;
        try {
            Class<?> cls2 = Class.forName("dalvik.system.CloseGuard");
            method5 = cls2.getMethod("get", new Class[0]);
            method7 = cls2.getMethod("open", String.class);
            method6 = cls2.getMethod("warnIfOpen", new Class[0]);
        } catch (Exception unused) {
            method5 = null;
            method6 = null;
            method7 = null;
        }
        this.A05 = new C25851Lh(method5, method7, method6);
        this.A00 = cls;
        this.A04 = method;
        this.A03 = method2;
        this.A01 = method3;
        this.A02 = method4;
    }

    public static int A01() {
        try {
            return Build.VERSION.SDK_INT;
        } catch (NoClassDefFoundError unused) {
            return 0;
        }
    }

    public static C25801Lc A02() throws ClassNotFoundException {
        if (!"Dalvik".equals(System.getProperty("java.vm.name"))) {
            return null;
        }
        try {
            Class.forName("com.android.org.conscrypt.SSLParametersImpl");
            Class<?> cls = Class.forName("com.android.org.conscrypt.OpenSSLSocketImpl");
            try {
                return new C25801Lc(cls, cls.getDeclaredMethod("setUseSessionTickets", Boolean.TYPE), cls.getMethod("setHostname", String.class), cls.getMethod("getAlpnSelectedProtocol", new Class[0]), cls.getMethod("setAlpnProtocols", byte[].class));
            } catch (NoSuchMethodException unused) {
                throw new IllegalStateException(AbstractC10410d4.A0C("Expected Android API level 21+ but was ", Build.VERSION.SDK_INT));
            }
        } catch (ClassNotFoundException unused2) {
            return null;
        }
    }

    @Override // X.C25791Lb
    public final Object A09(String str) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        C25851Lh c25851Lh = this.A05;
        Method method = c25851Lh.A00;
        if (method != null) {
            try {
                Object objInvoke = method.invoke(null, new Object[0]);
                c25851Lh.A01.invoke(objInvoke, str);
                return objInvoke;
            } catch (Exception unused) {
            }
        }
        return null;
    }

    @Override // X.C25791Lb
    public final AbstractC25571Kb A0A(X509TrustManager x509TrustManager) throws IllegalAccessException, NoSuchMethodException, InstantiationException, ClassNotFoundException, SecurityException, IllegalArgumentException, InvocationTargetException {
        try {
            Class<?> cls = Class.forName("android.net.http.X509TrustManagerExtensions");
            final Object objNewInstance = cls.getConstructor(X509TrustManager.class).newInstance(x509TrustManager);
            final Method method = cls.getMethod("checkServerTrusted", X509Certificate[].class, String.class, String.class);
            return new AbstractC25571Kb(objNewInstance, method) { // from class: X.1Ka
                public final Object A00;
                public final Method A01;

                {
                    this.A00 = objNewInstance;
                    this.A01 = method;
                }

                /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/security/cert/Certificate;>;Ljava/lang/String;)Ljava/util/List<Ljava/security/cert/Certificate;>; */
                @Override // X.AbstractC25571Kb
                public final List A00(String str, List list) throws SSLPeerUnverifiedException {
                    try {
                        return (List) this.A01.invoke(this.A00, list.toArray(new X509Certificate[list.size()]), "RSA", str);
                    } catch (IllegalAccessException e) {
                        throw new AssertionError(e);
                    } catch (InvocationTargetException e2) {
                        SSLPeerUnverifiedException sSLPeerUnverifiedException = new SSLPeerUnverifiedException(e2.getMessage());
                        sSLPeerUnverifiedException.initCause(e2);
                        throw sSLPeerUnverifiedException;
                    }
                }

                public final boolean equals(Object obj) {
                    return obj instanceof C25561Ka;
                }

                public final int hashCode() {
                    return 0;
                }
            };
        } catch (Exception unused) {
            return super.A0A(x509TrustManager);
        }
    }

    @Override // X.C25791Lb
    public final void A0B(InetSocketAddress inetSocketAddress, Socket socket, int i) throws IOException {
        try {
            socket.connect(inetSocketAddress, i);
        } catch (AssertionError e) {
            if (!AbstractC25731Ku.A0D(e)) {
                throw e;
            }
            throw new IOException(e);
        } catch (ClassCastException e2) {
            throw e2;
        }
    }
}
