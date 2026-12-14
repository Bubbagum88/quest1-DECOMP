package X;

import android.util.Log;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;
import java.net.InetSocketAddress;
import java.net.Socket;
import java.security.GeneralSecurityException;
import java.security.cert.TrustAnchor;
import java.security.cert.X509Certificate;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.logging.Level;
import java.util.logging.Logger;
import javax.net.ssl.SSLParameters;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.X509TrustManager;
import javax.security.auth.x500.X500Principal;
import okio.Buffer;

/* renamed from: X.0oo, reason: invalid class name */
/* loaded from: classes.dex */
public class C0oo {
    public static final C0oo A00;
    public static final Logger A01;

    public String A01(SSLSocket sSLSocket) {
        return null;
    }

    public void A04(String str, Throwable th, int i) {
        A01.log(i == 5 ? Level.WARNING : Level.INFO, str, th);
    }

    public void A05(String str, List list, SSLSocket sSLSocket) {
    }

    public void A07(SSLSocket sSLSocket) {
    }

    public boolean A08(String str) {
        return true;
    }

    static {
        C0oo c0oo;
        final C00740op c00740op;
        final C00740op c00740op2;
        final C00740op c00740op3;
        final C00740op c00740op4;
        try {
            try {
                try {
                    try {
                        Class.forName("com.android.org.conscrypt.SSLParametersImpl");
                    } catch (ClassNotFoundException unused) {
                        Class.forName("org.apache.harmony.xnet.provider.jsse.SSLParametersImpl");
                    }
                    c00740op = new C00740op(null, "setUseSessionTickets", Boolean.TYPE);
                    c00740op2 = new C00740op(null, "setHostname", String.class);
                    try {
                        Class.forName("android.net.Network");
                        c00740op3 = new C00740op(byte[].class, "getAlpnSelectedProtocol", new Class[0]);
                    } catch (ClassNotFoundException unused2) {
                        c00740op3 = null;
                    }
                } catch (ClassNotFoundException | NoSuchMethodException unused3) {
                    c0oo = new C0oo();
                }
                try {
                    c00740op4 = new C00740op(null, "setAlpnProtocols", byte[].class);
                } catch (ClassNotFoundException unused4) {
                    c00740op4 = null;
                    c0oo = new C0oo(c00740op, c00740op2, c00740op3, c00740op4) { // from class: X.0Yp
                        public final Set A00 = AnonymousClass002.A0w();
                        public final C0or A01;
                        public final C00740op A02;
                        public final C00740op A03;
                        public final C00740op A04;
                        public final C00740op A05;

                        @Override // X.C0oo
                        public final void A04(String str, Throwable th, int i) {
                            int min;
                            int i2 = i != 5 ? 3 : 5;
                            if (th != null) {
                                str = C00170Hu.A03(str, '\n', Log.getStackTraceString(th));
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

                        @Override // X.C0oo
                        public final void A05(String str, List list, SSLSocket sSLSocket) {
                            if (str != null) {
                                this.A05.A02(new Object[]{true}, sSLSocket);
                                this.A04.A02(new Object[]{str}, sSLSocket);
                            }
                            C00740op c00740op5 = this.A03;
                            if (c00740op5 == null || C00740op.A00(sSLSocket.getClass(), c00740op5) == null) {
                                return;
                            }
                            Buffer buffer = new Buffer();
                            int size = list.size();
                            for (int i = 0; i < size; i++) {
                                EnumC00900pj enumC00900pj = (EnumC00900pj) list.get(i);
                                if (enumC00900pj != EnumC00900pj.HTTP_1_0) {
                                    String str2 = enumC00900pj.protocol;
                                    buffer.writeByte(str2.length());
                                    buffer.writeUtf8(str2);
                                }
                            }
                            c00740op5.A01(sSLSocket, buffer.readByteArray());
                        }

                        @Override // X.C0oo
                        public final Object A00(String str) {
                            C0or c0or = this.A01;
                            Method method = c0or.A00;
                            if (method != null) {
                                try {
                                    Object invoke = method.invoke(null, new Object[0]);
                                    c0or.A01.invoke(invoke, str);
                                    return invoke;
                                } catch (Exception unused5) {
                                }
                            }
                            return null;
                        }

                        @Override // X.C0oo
                        public final String A01(SSLSocket sSLSocket) {
                            byte[] bArr;
                            C00740op c00740op5 = this.A02;
                            if (c00740op5 == null || C00740op.A00(sSLSocket.getClass(), c00740op5) == null || (bArr = (byte[]) c00740op5.A01(sSLSocket, new Object[0])) == null) {
                                return null;
                            }
                            return new String(bArr, C0pY.A04);
                        }

                        @Override // X.C0oo
                        public final C0on A02(X509TrustManager x509TrustManager) {
                            try {
                                Class<?> cls = Class.forName("android.net.http.X509TrustManagerExtensions");
                                final Object newInstance = cls.getConstructor(X509TrustManager.class).newInstance(x509TrustManager);
                                final Method method = cls.getMethod("checkServerTrusted", X509Certificate[].class, String.class, String.class);
                                return new C0on(newInstance, method) { // from class: X.0Yq
                                    public final Object A00;
                                    public final Method A01;

                                    public final int hashCode() {
                                        return 0;
                                    }

                                    public final boolean equals(Object obj) {
                                        return obj instanceof C0Yq;
                                    }

                                    {
                                        this.A00 = newInstance;
                                        this.A01 = method;
                                    }

                                    @Override // X.C0on
                                    public final List A00(String str, List list) {
                                        try {
                                            return (List) this.A01.invoke(this.A00, list.toArray(new X509Certificate[list.size()]), "RSA", str);
                                        } catch (IllegalAccessException e) {
                                            throw AnonymousClass003.A0M(e);
                                        } catch (InvocationTargetException e2) {
                                            SSLPeerUnverifiedException sSLPeerUnverifiedException = new SSLPeerUnverifiedException(e2.getMessage());
                                            sSLPeerUnverifiedException.initCause(e2);
                                            throw sSLPeerUnverifiedException;
                                        }
                                    }
                                };
                            } catch (Exception unused5) {
                                return super.A02(x509TrustManager);
                            }
                        }

                        @Override // X.C0oo
                        public final void A03(String str, Object obj) {
                            C0or c0or = this.A01;
                            if (obj != null) {
                                try {
                                    c0or.A02.invoke(obj, new Object[0]);
                                    return;
                                } catch (Exception unused5) {
                                }
                            }
                            A04(str, null, 5);
                        }

                        @Override // X.C0oo
                        public final boolean A08(String str) {
                            boolean z = true;
                            if (this.A00.contains(str)) {
                                return true;
                            }
                            try {
                                Class<?> cls = Class.forName("android.security.NetworkSecurityPolicy");
                                z = ((Boolean) AnonymousClass002.A0l(str, cls.getMethod("getInstance", new Class[0]).invoke(null, new Object[0]), AnonymousClass001.A10(String.class, cls, "isCleartextTrafficPermitted"))).booleanValue();
                                return z;
                            } catch (ClassNotFoundException | NoSuchMethodException unused5) {
                                return z;
                            } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException unused6) {
                                throw AnonymousClass003.A0L();
                            }
                        }

                        {
                            Method method;
                            Method method2;
                            Method method3 = null;
                            try {
                                Class<?> cls = Class.forName("dalvik.system.CloseGuard");
                                Method method4 = cls.getMethod("get", new Class[0]);
                                method2 = AnonymousClass001.A10(String.class, cls, "open");
                                method = cls.getMethod("warnIfOpen", new Class[0]);
                                method3 = method4;
                            } catch (Exception unused5) {
                                method = method3;
                                method2 = method3;
                            }
                            this.A01 = new C0or(method3, method2, method);
                            this.A05 = c00740op;
                            this.A04 = c00740op2;
                            this.A02 = c00740op3;
                            this.A03 = c00740op4;
                        }

                        @Override // X.C0oo
                        public final void A06(InetSocketAddress inetSocketAddress, Socket socket, int i) {
                            try {
                                socket.connect(inetSocketAddress, i);
                            } catch (AssertionError e) {
                                if (!C0pY.A07(e)) {
                                    throw e;
                                }
                                throw new IOException(e);
                            } catch (SecurityException e2) {
                                IOException A0e = AnonymousClass002.A0e("Exception in connect");
                                A0e.initCause(e2);
                                throw A0e;
                            }
                        }
                    };
                    A00 = c0oo;
                    A01 = AnonymousClass003.A0b(C0ZP.class);
                }
                c0oo = new C0oo(c00740op, c00740op2, c00740op3, c00740op4) { // from class: X.0Yp
                    public final Set A00 = AnonymousClass002.A0w();
                    public final C0or A01;
                    public final C00740op A02;
                    public final C00740op A03;
                    public final C00740op A04;
                    public final C00740op A05;

                    @Override // X.C0oo
                    public final void A04(String str, Throwable th, int i) {
                        int min;
                        int i2 = i != 5 ? 3 : 5;
                        if (th != null) {
                            str = C00170Hu.A03(str, '\n', Log.getStackTraceString(th));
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

                    @Override // X.C0oo
                    public final void A05(String str, List list, SSLSocket sSLSocket) {
                        if (str != null) {
                            this.A05.A02(new Object[]{true}, sSLSocket);
                            this.A04.A02(new Object[]{str}, sSLSocket);
                        }
                        C00740op c00740op5 = this.A03;
                        if (c00740op5 == null || C00740op.A00(sSLSocket.getClass(), c00740op5) == null) {
                            return;
                        }
                        Buffer buffer = new Buffer();
                        int size = list.size();
                        for (int i = 0; i < size; i++) {
                            EnumC00900pj enumC00900pj = (EnumC00900pj) list.get(i);
                            if (enumC00900pj != EnumC00900pj.HTTP_1_0) {
                                String str2 = enumC00900pj.protocol;
                                buffer.writeByte(str2.length());
                                buffer.writeUtf8(str2);
                            }
                        }
                        c00740op5.A01(sSLSocket, buffer.readByteArray());
                    }

                    @Override // X.C0oo
                    public final Object A00(String str) {
                        C0or c0or = this.A01;
                        Method method = c0or.A00;
                        if (method != null) {
                            try {
                                Object invoke = method.invoke(null, new Object[0]);
                                c0or.A01.invoke(invoke, str);
                                return invoke;
                            } catch (Exception unused5) {
                            }
                        }
                        return null;
                    }

                    @Override // X.C0oo
                    public final String A01(SSLSocket sSLSocket) {
                        byte[] bArr;
                        C00740op c00740op5 = this.A02;
                        if (c00740op5 == null || C00740op.A00(sSLSocket.getClass(), c00740op5) == null || (bArr = (byte[]) c00740op5.A01(sSLSocket, new Object[0])) == null) {
                            return null;
                        }
                        return new String(bArr, C0pY.A04);
                    }

                    @Override // X.C0oo
                    public final C0on A02(X509TrustManager x509TrustManager) {
                        try {
                            Class<?> cls = Class.forName("android.net.http.X509TrustManagerExtensions");
                            final Object newInstance = cls.getConstructor(X509TrustManager.class).newInstance(x509TrustManager);
                            final Method method = cls.getMethod("checkServerTrusted", X509Certificate[].class, String.class, String.class);
                            return new C0on(newInstance, method) { // from class: X.0Yq
                                public final Object A00;
                                public final Method A01;

                                public final int hashCode() {
                                    return 0;
                                }

                                public final boolean equals(Object obj) {
                                    return obj instanceof C0Yq;
                                }

                                {
                                    this.A00 = newInstance;
                                    this.A01 = method;
                                }

                                @Override // X.C0on
                                public final List A00(String str, List list) {
                                    try {
                                        return (List) this.A01.invoke(this.A00, list.toArray(new X509Certificate[list.size()]), "RSA", str);
                                    } catch (IllegalAccessException e) {
                                        throw AnonymousClass003.A0M(e);
                                    } catch (InvocationTargetException e2) {
                                        SSLPeerUnverifiedException sSLPeerUnverifiedException = new SSLPeerUnverifiedException(e2.getMessage());
                                        sSLPeerUnverifiedException.initCause(e2);
                                        throw sSLPeerUnverifiedException;
                                    }
                                }
                            };
                        } catch (Exception unused5) {
                            return super.A02(x509TrustManager);
                        }
                    }

                    @Override // X.C0oo
                    public final void A03(String str, Object obj) {
                        C0or c0or = this.A01;
                        if (obj != null) {
                            try {
                                c0or.A02.invoke(obj, new Object[0]);
                                return;
                            } catch (Exception unused5) {
                            }
                        }
                        A04(str, null, 5);
                    }

                    @Override // X.C0oo
                    public final boolean A08(String str) {
                        boolean z = true;
                        if (this.A00.contains(str)) {
                            return true;
                        }
                        try {
                            Class<?> cls = Class.forName("android.security.NetworkSecurityPolicy");
                            z = ((Boolean) AnonymousClass002.A0l(str, cls.getMethod("getInstance", new Class[0]).invoke(null, new Object[0]), AnonymousClass001.A10(String.class, cls, "isCleartextTrafficPermitted"))).booleanValue();
                            return z;
                        } catch (ClassNotFoundException | NoSuchMethodException unused5) {
                            return z;
                        } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException unused6) {
                            throw AnonymousClass003.A0L();
                        }
                    }

                    {
                        Method method;
                        Method method2;
                        Method method3 = null;
                        try {
                            Class<?> cls = Class.forName("dalvik.system.CloseGuard");
                            Method method4 = cls.getMethod("get", new Class[0]);
                            method2 = AnonymousClass001.A10(String.class, cls, "open");
                            method = cls.getMethod("warnIfOpen", new Class[0]);
                            method3 = method4;
                        } catch (Exception unused5) {
                            method = method3;
                            method2 = method3;
                        }
                        this.A01 = new C0or(method3, method2, method);
                        this.A05 = c00740op;
                        this.A04 = c00740op2;
                        this.A02 = c00740op3;
                        this.A03 = c00740op4;
                    }

                    @Override // X.C0oo
                    public final void A06(InetSocketAddress inetSocketAddress, Socket socket, int i) {
                        try {
                            socket.connect(inetSocketAddress, i);
                        } catch (AssertionError e) {
                            if (!C0pY.A07(e)) {
                                throw e;
                            }
                            throw new IOException(e);
                        } catch (SecurityException e2) {
                            IOException A0e = AnonymousClass002.A0e("Exception in connect");
                            A0e.initCause(e2);
                            throw A0e;
                        }
                    }
                };
            } catch (ClassNotFoundException unused5) {
                final Method A10 = AnonymousClass001.A10(String[].class, SSLParameters.class, "setApplicationProtocols");
                final Method method = SSLSocket.class.getMethod("getApplicationProtocol", new Class[0]);
                c0oo = new C0oo(A10, method) { // from class: X.0Yo
                    public final Method A00;
                    public final Method A01;

                    @Override // X.C0oo
                    public final String A01(SSLSocket sSLSocket) {
                        try {
                            String str = (String) this.A00.invoke(sSLSocket, new Object[0]);
                            if (str != null) {
                                if (!str.equals("")) {
                                    return str;
                                }
                            }
                            return null;
                        } catch (IllegalAccessException | InvocationTargetException unused6) {
                            throw AnonymousClass003.A0L();
                        }
                    }

                    {
                        this.A01 = A10;
                        this.A00 = method;
                    }

                    @Override // X.C0oo
                    public final void A05(String str, List list, SSLSocket sSLSocket) {
                        try {
                            SSLParameters sSLParameters = sSLSocket.getSSLParameters();
                            ArrayList A0w = AnonymousClass000.A0w(list.size());
                            int size = list.size();
                            for (int i = 0; i < size; i++) {
                                EnumC00900pj enumC00900pj = (EnumC00900pj) list.get(i);
                                if (enumC00900pj != EnumC00900pj.HTTP_1_0) {
                                    A0w.add(enumC00900pj.protocol);
                                }
                            }
                            this.A01.invoke(sSLParameters, A0w.toArray(new String[A0w.size()]));
                            sSLSocket.setSSLParameters(sSLParameters);
                        } catch (IllegalAccessException | InvocationTargetException unused6) {
                            throw AnonymousClass003.A0L();
                        }
                    }
                };
            }
        } catch (NoSuchMethodException unused6) {
            Class<?> cls = Class.forName("org.eclipse.jetty.alpn.ALPN");
            Class<?> cls2 = Class.forName(AnonymousClass000.A0k("$Provider", AnonymousClass000.A0n("org.eclipse.jetty.alpn.ALPN")));
            final Class<?> cls3 = Class.forName(AnonymousClass000.A0k("$ClientProvider", AnonymousClass000.A0n("org.eclipse.jetty.alpn.ALPN")));
            final Class<?> cls4 = Class.forName(AnonymousClass000.A0k("$ServerProvider", AnonymousClass000.A0n("org.eclipse.jetty.alpn.ALPN")));
            final Method method2 = cls.getMethod("put", SSLSocket.class, cls2);
            final Method A102 = AnonymousClass001.A10(SSLSocket.class, cls, "get");
            final Method A103 = AnonymousClass001.A10(SSLSocket.class, cls, "remove");
            c0oo = new C0oo(cls3, cls4, method2, A102, A103) { // from class: X.0Yn
                public final Class A00;
                public final Class A01;
                public final Method A02;
                public final Method A03;
                public final Method A04;

                @Override // X.C0oo
                public final String A01(SSLSocket sSLSocket) {
                    try {
                        C00750oq c00750oq = (C00750oq) Proxy.getInvocationHandler(this.A02.invoke(null, sSLSocket));
                        boolean z = c00750oq.A01;
                        if (!z && c00750oq.A00 == null) {
                            C0oo.A00.A04("ALPN callback dropped: HTTP/2 is disabled. Is alpn-boot on the boot class path?", null, 4);
                            return null;
                        }
                        if (z) {
                            return null;
                        }
                        return c00750oq.A00;
                    } catch (IllegalAccessException | InvocationTargetException unused7) {
                        throw AnonymousClass003.A0L();
                    }
                }

                @Override // X.C0oo
                public final void A07(SSLSocket sSLSocket) {
                    try {
                        this.A04.invoke(null, sSLSocket);
                    } catch (IllegalAccessException | InvocationTargetException unused7) {
                        throw AnonymousClass003.A0L();
                    }
                }

                {
                    this.A03 = method2;
                    this.A02 = A102;
                    this.A04 = A103;
                    this.A00 = cls3;
                    this.A01 = cls4;
                }

                @Override // X.C0oo
                public final void A05(String str, List list, SSLSocket sSLSocket) {
                    ArrayList A0w = AnonymousClass000.A0w(list.size());
                    int size = list.size();
                    for (int i = 0; i < size; i++) {
                        EnumC00900pj enumC00900pj = (EnumC00900pj) list.get(i);
                        if (enumC00900pj != EnumC00900pj.HTTP_1_0) {
                            A0w.add(enumC00900pj.protocol);
                        }
                    }
                    try {
                        this.A03.invoke(null, sSLSocket, Proxy.newProxyInstance(C0oo.class.getClassLoader(), new Class[]{this.A00, this.A01}, new C00750oq(A0w)));
                    } catch (IllegalAccessException | InvocationTargetException e) {
                        throw AnonymousClass003.A0M(e);
                    }
                }
            };
        }
        A00 = c0oo;
        A01 = AnonymousClass003.A0b(C0ZP.class);
    }

    public Object A00(String str) {
        if (A01.isLoggable(Level.FINE)) {
            return new Throwable(str);
        }
        return null;
    }

    public void A03(String str, Object obj) {
        if (obj == null) {
            str = AnonymousClass000.A0k(" To see where this was allocated, set the OkHttpClient logger level to FINE: Logger.getLogger(OkHttpClient.class.getName()).setLevel(Level.FINE);", AnonymousClass000.A0n(str));
        }
        A04(str, (Throwable) obj, 5);
    }

    public C0on A02(final X509TrustManager x509TrustManager) {
        final C0ok c0ok;
        try {
            final Method A0v = AnonymousClass002.A0v(X509Certificate.class, x509TrustManager.getClass(), "findTrustAnchorByIssuerAndSignature");
            A0v.setAccessible(true);
            c0ok = new C0ok(A0v, x509TrustManager) { // from class: X.0Yl
                public final Method A00;
                public final X509TrustManager A01;

                @Override // X.C0ok
                public final X509Certificate A00(X509Certificate x509Certificate) {
                    try {
                        TrustAnchor trustAnchor = (TrustAnchor) AnonymousClass002.A0l(x509Certificate, this.A01, this.A00);
                        if (trustAnchor != null) {
                            return trustAnchor.getTrustedCert();
                        }
                        return null;
                    } catch (IllegalAccessException unused) {
                        throw AnonymousClass003.A0L();
                    } catch (InvocationTargetException unused2) {
                        return null;
                    }
                }

                public final boolean equals(Object obj) {
                    if (obj == this) {
                        return true;
                    }
                    if (!(obj instanceof C0Yl)) {
                        return false;
                    }
                    C0Yl c0Yl = (C0Yl) obj;
                    return this.A01.equals(c0Yl.A01) && this.A00.equals(c0Yl.A00);
                }

                public final int hashCode() {
                    return this.A01.hashCode() + (this.A00.hashCode() * 31);
                }

                {
                    this.A00 = A0v;
                    this.A01 = x509TrustManager;
                }
            };
        } catch (NoSuchMethodException unused) {
            final X509Certificate[] acceptedIssuers = x509TrustManager.getAcceptedIssuers();
            c0ok = new C0ok(acceptedIssuers) { // from class: X.0Yk
                public final Map A00 = AnonymousClass003.A0Y();

                public final boolean equals(Object obj) {
                    return obj == this || ((obj instanceof C0Yk) && ((C0Yk) obj).A00.equals(this.A00));
                }

                public final int hashCode() {
                    return this.A00.hashCode();
                }

                {
                    for (X509Certificate x509Certificate : acceptedIssuers) {
                        X500Principal subjectX500Principal = x509Certificate.getSubjectX500Principal();
                        Set set = (Set) this.A00.get(subjectX500Principal);
                        if (set == null) {
                            set = new LinkedHashSet(1);
                            this.A00.put(subjectX500Principal, set);
                        }
                        set.add(x509Certificate);
                    }
                }

                @Override // X.C0ok
                public final X509Certificate A00(X509Certificate x509Certificate) {
                    Set<X509Certificate> set = (Set) this.A00.get(x509Certificate.getIssuerX500Principal());
                    if (set != null) {
                        for (X509Certificate x509Certificate2 : set) {
                            try {
                                x509Certificate.verify(x509Certificate2.getPublicKey());
                                return x509Certificate2;
                            } catch (Exception unused2) {
                            }
                        }
                    }
                    return null;
                }
            };
        }
        return new C0on(c0ok) { // from class: X.0Ym
            public final C0ok A00;

            public final boolean equals(Object obj) {
                return obj == this || ((obj instanceof C0Ym) && ((C0Ym) obj).A00.equals(this.A00));
            }

            @Override // X.C0on
            public final List A00(String str, List list) {
                ArrayDeque arrayDeque = new ArrayDeque(list);
                ArrayList A0v2 = AnonymousClass000.A0v();
                A0v2.add(arrayDeque.removeFirst());
                int i = 0;
                boolean z = false;
                do {
                    X509Certificate x509Certificate = (X509Certificate) A0v2.get(A0v2.size() - 1);
                    X509Certificate A002 = this.A00.A00(x509Certificate);
                    if (A002 == null) {
                        Iterator it = arrayDeque.iterator();
                        while (it.hasNext()) {
                            X509Certificate x509Certificate2 = (X509Certificate) it.next();
                            boolean z2 = false;
                            if (x509Certificate.getIssuerDN().equals(x509Certificate2.getSubjectDN())) {
                                try {
                                    x509Certificate.verify(x509Certificate2.getPublicKey());
                                    z2 = true;
                                } catch (GeneralSecurityException unused2) {
                                }
                            }
                            if (z2) {
                                it.remove();
                                A0v2.add(x509Certificate2);
                                i++;
                            }
                        }
                        if (!z) {
                            throw new SSLPeerUnverifiedException(AnonymousClass000.A0m(x509Certificate, "Failed to find a trusted cert that signed ").toString());
                        }
                        return A0v2;
                    }
                    if (A0v2.size() > 1 || !x509Certificate.equals(A002)) {
                        A0v2.add(A002);
                    }
                    boolean z3 = false;
                    if (A002.getIssuerDN().equals(A002.getSubjectDN())) {
                        try {
                            A002.verify(A002.getPublicKey());
                            z3 = true;
                        } catch (GeneralSecurityException unused3) {
                        }
                    }
                    if (z3) {
                        return A0v2;
                    }
                    z = true;
                    i++;
                } while (i < 9);
                throw new SSLPeerUnverifiedException(AnonymousClass000.A0m(A0v2, "Certificate chain too long: ").toString());
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            {
                this.A00 = c0ok;
            }
        };
    }

    public void A06(InetSocketAddress inetSocketAddress, Socket socket, int i) {
        socket.connect(inetSocketAddress, i);
    }
}
