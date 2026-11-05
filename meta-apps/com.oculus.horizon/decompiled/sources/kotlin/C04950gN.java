package kotlin;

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
import java.util.LinkedHashMap;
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

/* renamed from: X.0gN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04950gN {
    public static final C04950gN A00;
    public static final Logger A01;

    public String A01(SSLSocket sSLSocket) {
        return null;
    }

    public void A04(String str, Throwable th, int i) {
        A01.log(i == 5 ? Level.WARNING : Level.INFO, str, th);
    }

    public void A06(SSLSocket sSLSocket) {
    }

    public void A07(SSLSocket sSLSocket, String str, List<C0fG> list) {
    }

    public boolean A08(String str) {
        return true;
    }

    static {
        C04950gN c04950gN;
        final C04940gM c04940gM;
        final C04940gM c04940gM2;
        try {
            try {
                try {
                    try {
                        Class.forName("com.android.org.conscrypt.SSLParametersImpl");
                    } catch (ClassNotFoundException | NoSuchMethodException unused) {
                        c04950gN = new C04950gN();
                    }
                } catch (NoSuchMethodException unused2) {
                    Class<?> cls = Class.forName("org.eclipse.jetty.alpn.ALPN");
                    Class<?> cls2 = Class.forName(AnonymousClass000.A0U("$Provider", AnonymousClass000.A0e("org.eclipse.jetty.alpn.ALPN")));
                    final Class<?> cls3 = Class.forName(AnonymousClass000.A0U("$ClientProvider", AnonymousClass000.A0e("org.eclipse.jetty.alpn.ALPN")));
                    final Class<?> cls4 = Class.forName(AnonymousClass000.A0U("$ServerProvider", AnonymousClass000.A0e("org.eclipse.jetty.alpn.ALPN")));
                    Class[] clsArr = new Class[2];
                    clsArr[0] = SSLSocket.class;
                    final Method methodA0i = AnonymousClass000.A0i(cls, cls2, "put", clsArr, 1);
                    final Method methodA0i2 = AnonymousClass000.A0i(cls, SSLSocket.class, "get", new Class[1], 0);
                    final Method methodA0i3 = AnonymousClass000.A0i(cls, SSLSocket.class, "remove", new Class[1], 0);
                    c04950gN = new C04950gN(cls3, cls4, methodA0i, methodA0i2, methodA0i3) { // from class: X.0Af
                        public final Class<?> A00;
                        public final Class<?> A01;
                        public final Method A02;
                        public final Method A03;
                        public final Method A04;

                        @Override // kotlin.C04950gN
                        public final String A01(SSLSocket sSLSocket) {
                            try {
                                C0gL c0gL = (C0gL) Proxy.getInvocationHandler(this.A02.invoke(null, AnonymousClass000.A1a(sSLSocket)));
                                boolean z = c0gL.A01;
                                if (!z && c0gL.A00 == null) {
                                    C04950gN.A00.A04("ALPN callback dropped: HTTP/2 is disabled. Is alpn-boot on the boot class path?", null, 4);
                                    return null;
                                }
                                if (z) {
                                    return null;
                                }
                                return c0gL.A00;
                            } catch (IllegalAccessException | InvocationTargetException unused3) {
                                throw AnonymousClass000.A0F();
                            }
                        }

                        @Override // kotlin.C04950gN
                        public final void A06(SSLSocket sSLSocket) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
                            try {
                                this.A04.invoke(null, AnonymousClass000.A1a(sSLSocket));
                            } catch (IllegalAccessException | InvocationTargetException unused3) {
                                throw AnonymousClass000.A0F();
                            }
                        }

                        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Method;Ljava/lang/reflect/Method;Ljava/lang/reflect/Method;Ljava/lang/Class<*>;Ljava/lang/Class<*>;)V */
                        {
                            this.A03 = methodA0i;
                            this.A02 = methodA0i2;
                            this.A04 = methodA0i3;
                            this.A00 = cls3;
                            this.A01 = cls4;
                        }

                        @Override // kotlin.C04950gN
                        public final void A07(SSLSocket sSLSocket, String str, List<C0fG> list) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
                            ArrayList arrayListA0k = AnonymousClass000.A0k(list.size());
                            int size = list.size();
                            for (int i = 0; i < size; i++) {
                                C0fG c0fG = list.get(i);
                                if (c0fG != C0fG.HTTP_1_0) {
                                    arrayListA0k.add(c0fG.toString());
                                }
                            }
                            try {
                                this.A03.invoke(null, AnonymousClass000.A1b(sSLSocket, Proxy.newProxyInstance(C04950gN.class.getClassLoader(), new Class[]{this.A00, this.A01}, new C0gL(arrayListA0k)), 2));
                            } catch (IllegalAccessException | InvocationTargetException e) {
                                throw AnonymousClass000.A0G(e);
                            }
                        }
                    };
                }
            } catch (ClassNotFoundException unused3) {
                Class.forName("org.apache.harmony.xnet.provider.jsse.SSLParametersImpl");
            }
            final C04940gM c04940gM3 = new C04940gM(null, "setUseSessionTickets", Boolean.TYPE);
            final C04940gM c04940gM4 = new C04940gM(null, "setHostname", String.class);
            try {
                Class.forName("android.net.Network");
                c04940gM = new C04940gM(byte[].class, "getAlpnSelectedProtocol", new Class[0]);
            } catch (ClassNotFoundException unused4) {
                c04940gM = null;
            }
            try {
                c04940gM2 = new C04940gM(null, "setAlpnProtocols", byte[].class);
            } catch (ClassNotFoundException unused5) {
                c04940gM2 = null;
                c04950gN = new C04950gN(c04940gM3, c04940gM4, c04940gM, c04940gM2) { // from class: X.0Ah
                    public final Set<String> A00 = AnonymousClass001.A03();
                    public final C0gK A01;
                    public final C04940gM<Socket> A02;
                    public final C04940gM<Socket> A03;
                    public final C04940gM<Socket> A04;
                    public final C04940gM<Socket> A05;

                    @Override // kotlin.C04950gN
                    public final void A04(String str, Throwable th, int i) {
                        int iMin;
                        int i2 = i != 5 ? 3 : 5;
                        if (th != null) {
                            str = C003303x.A04(str, Log.getStackTraceString(th), '\n');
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

                    @Override // kotlin.C04950gN
                    public final void A07(SSLSocket sSLSocket, String str, List<C0fG> list) throws Throwable {
                        if (str != null) {
                            this.A05.A02(new Object[]{true}, sSLSocket);
                            this.A04.A02(new Object[]{str}, sSLSocket);
                        }
                        C04940gM<Socket> c04940gM5 = this.A03;
                        if (c04940gM5 == null || C04940gM.A00(sSLSocket.getClass(), c04940gM5) == null) {
                            return;
                        }
                        Object[] objArr = new Object[1];
                        C06P c06p = new C06P();
                        int size = list.size();
                        for (int i = 0; i < size; i++) {
                            C0fG c0fG = list.get(i);
                            if (c0fG != C0fG.HTTP_1_0) {
                                String string = c0fG.toString();
                                c06p.A0C(string.length());
                                c06p.A0I(string);
                            }
                        }
                        objArr[0] = c06p.A6m();
                        c04940gM5.A01(sSLSocket, objArr);
                    }

                    @Override // kotlin.C04950gN
                    public final Object A00(String str) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
                        C0gK c0gK = this.A01;
                        Method method = c0gK.A00;
                        if (method != null) {
                            try {
                                Object objInvoke = method.invoke(null, new Object[0]);
                                Method method2 = c0gK.A01;
                                Object[] objArrA08 = AnonymousClass001.A08();
                                objArrA08[0] = str;
                                method2.invoke(objInvoke, objArrA08);
                                return objInvoke;
                            } catch (Exception unused6) {
                            }
                        }
                        return null;
                    }

                    @Override // kotlin.C04950gN
                    public final String A01(SSLSocket sSLSocket) {
                        byte[] bArr;
                        C04940gM<Socket> c04940gM5 = this.A02;
                        if (c04940gM5 == null || C04940gM.A00(sSLSocket.getClass(), c04940gM5) == null || (bArr = (byte[]) c04940gM5.A01(sSLSocket, new Object[0])) == null) {
                            return null;
                        }
                        return new String(bArr, C0fT.A04);
                    }

                    @Override // kotlin.C04950gN
                    public final AbstractC04960gO A02(X509TrustManager x509TrustManager) throws IllegalAccessException, InstantiationException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
                        try {
                            Class<?> cls5 = Class.forName("android.net.http.X509TrustManagerExtensions");
                            final Object objNewInstance = cls5.getConstructor(X509TrustManager.class).newInstance(x509TrustManager);
                            Class[] clsArr2 = new Class[3];
                            clsArr2[0] = X509Certificate[].class;
                            clsArr2[1] = String.class;
                            final Method methodA0i4 = AnonymousClass000.A0i(cls5, String.class, "checkServerTrusted", clsArr2, 2);
                            return new AbstractC04960gO(objNewInstance, methodA0i4) { // from class: X.0Ai
                                public final Object A00;
                                public final Method A01;

                                public final int hashCode() {
                                    return 0;
                                }

                                public final boolean equals(Object obj) {
                                    return obj instanceof C0Ai;
                                }

                                {
                                    this.A00 = objNewInstance;
                                    this.A01 = methodA0i4;
                                }

                                /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/security/cert/Certificate;>;Ljava/lang/String;)Ljava/util/List<Ljava/security/cert/Certificate;>; */
                                @Override // kotlin.AbstractC04960gO
                                public final List A00(String str, List list) throws SSLPeerUnverifiedException {
                                    try {
                                        Object[] array = list.toArray(new X509Certificate[list.size()]);
                                        Method method = this.A01;
                                        Object obj = this.A00;
                                        Object[] objArr = new Object[3];
                                        objArr[0] = array;
                                        AnonymousClass000.A1K(objArr, "RSA", str);
                                        return (List) method.invoke(obj, objArr);
                                    } catch (IllegalAccessException e) {
                                        throw AnonymousClass000.A0G(e);
                                    } catch (InvocationTargetException e2) {
                                        SSLPeerUnverifiedException sSLPeerUnverifiedException = new SSLPeerUnverifiedException(e2.getMessage());
                                        sSLPeerUnverifiedException.initCause(e2);
                                        throw sSLPeerUnverifiedException;
                                    }
                                }
                            };
                        } catch (Exception unused6) {
                            return super.A02(x509TrustManager);
                        }
                    }

                    @Override // kotlin.C04950gN
                    public final void A03(String str, Object obj) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
                        C0gK c0gK = this.A01;
                        if (obj != null) {
                            try {
                                c0gK.A02.invoke(obj, new Object[0]);
                                return;
                            } catch (Exception unused6) {
                            }
                        }
                        A04(str, null, 5);
                    }

                    @Override // kotlin.C04950gN
                    public final boolean A08(String str) throws IllegalAccessException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
                        boolean zBooleanValue = true;
                        if (this.A00.contains(str)) {
                            return true;
                        }
                        try {
                            Class<?> cls5 = Class.forName("android.security.NetworkSecurityPolicy");
                            zBooleanValue = ((Boolean) AnonymousClass000.A0i(cls5, String.class, "isCleartextTrafficPermitted", new Class[1], 0).invoke(cls5.getMethod("getInstance", new Class[0]).invoke(null, new Object[0]), str)).booleanValue();
                            return zBooleanValue;
                        } catch (ClassNotFoundException | NoSuchMethodException unused6) {
                            return zBooleanValue;
                        } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException unused7) {
                            throw AnonymousClass000.A0F();
                        }
                    }

                    {
                        Method method;
                        Method methodA0i4;
                        Method method2 = null;
                        try {
                            Class<?> cls5 = Class.forName("dalvik.system.CloseGuard");
                            Method method3 = cls5.getMethod("get", new Class[0]);
                            methodA0i4 = AnonymousClass000.A0i(cls5, String.class, "open", new Class[1], 0);
                            method = cls5.getMethod("warnIfOpen", new Class[0]);
                            method2 = method3;
                        } catch (Exception unused6) {
                            method = method2;
                            methodA0i4 = method2;
                        }
                        this.A01 = new C0gK(method2, methodA0i4, method);
                        this.A05 = c04940gM3;
                        this.A04 = c04940gM4;
                        this.A02 = c04940gM;
                        this.A03 = c04940gM2;
                    }

                    @Override // kotlin.C04950gN
                    public final void A05(Socket socket, InetSocketAddress inetSocketAddress, int i) throws IOException {
                        try {
                            socket.connect(inetSocketAddress, i);
                        } catch (AssertionError e) {
                            if (!C0fT.A07(e)) {
                                throw e;
                            }
                            throw new IOException(e);
                        } catch (SecurityException e2) {
                            IOException iOExceptionA0E = AnonymousClass000.A0E("Exception in connect");
                            iOExceptionA0E.initCause(e2);
                            throw iOExceptionA0E;
                        }
                    }
                };
                A00 = c04950gN;
                A01 = Logger.getLogger(C0BX.class.getName());
            }
            c04950gN = new C04950gN(c04940gM3, c04940gM4, c04940gM, c04940gM2) { // from class: X.0Ah
                public final Set<String> A00 = AnonymousClass001.A03();
                public final C0gK A01;
                public final C04940gM<Socket> A02;
                public final C04940gM<Socket> A03;
                public final C04940gM<Socket> A04;
                public final C04940gM<Socket> A05;

                @Override // kotlin.C04950gN
                public final void A04(String str, Throwable th, int i) {
                    int iMin;
                    int i2 = i != 5 ? 3 : 5;
                    if (th != null) {
                        str = C003303x.A04(str, Log.getStackTraceString(th), '\n');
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

                @Override // kotlin.C04950gN
                public final void A07(SSLSocket sSLSocket, String str, List<C0fG> list) throws Throwable {
                    if (str != null) {
                        this.A05.A02(new Object[]{true}, sSLSocket);
                        this.A04.A02(new Object[]{str}, sSLSocket);
                    }
                    C04940gM<Socket> c04940gM5 = this.A03;
                    if (c04940gM5 == null || C04940gM.A00(sSLSocket.getClass(), c04940gM5) == null) {
                        return;
                    }
                    Object[] objArr = new Object[1];
                    C06P c06p = new C06P();
                    int size = list.size();
                    for (int i = 0; i < size; i++) {
                        C0fG c0fG = list.get(i);
                        if (c0fG != C0fG.HTTP_1_0) {
                            String string = c0fG.toString();
                            c06p.A0C(string.length());
                            c06p.A0I(string);
                        }
                    }
                    objArr[0] = c06p.A6m();
                    c04940gM5.A01(sSLSocket, objArr);
                }

                @Override // kotlin.C04950gN
                public final Object A00(String str) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
                    C0gK c0gK = this.A01;
                    Method method = c0gK.A00;
                    if (method != null) {
                        try {
                            Object objInvoke = method.invoke(null, new Object[0]);
                            Method method2 = c0gK.A01;
                            Object[] objArrA08 = AnonymousClass001.A08();
                            objArrA08[0] = str;
                            method2.invoke(objInvoke, objArrA08);
                            return objInvoke;
                        } catch (Exception unused6) {
                        }
                    }
                    return null;
                }

                @Override // kotlin.C04950gN
                public final String A01(SSLSocket sSLSocket) {
                    byte[] bArr;
                    C04940gM<Socket> c04940gM5 = this.A02;
                    if (c04940gM5 == null || C04940gM.A00(sSLSocket.getClass(), c04940gM5) == null || (bArr = (byte[]) c04940gM5.A01(sSLSocket, new Object[0])) == null) {
                        return null;
                    }
                    return new String(bArr, C0fT.A04);
                }

                @Override // kotlin.C04950gN
                public final AbstractC04960gO A02(X509TrustManager x509TrustManager) throws IllegalAccessException, InstantiationException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
                    try {
                        Class<?> cls5 = Class.forName("android.net.http.X509TrustManagerExtensions");
                        final Object objNewInstance = cls5.getConstructor(X509TrustManager.class).newInstance(x509TrustManager);
                        Class[] clsArr2 = new Class[3];
                        clsArr2[0] = X509Certificate[].class;
                        clsArr2[1] = String.class;
                        final Method methodA0i4 = AnonymousClass000.A0i(cls5, String.class, "checkServerTrusted", clsArr2, 2);
                        return new AbstractC04960gO(objNewInstance, methodA0i4) { // from class: X.0Ai
                            public final Object A00;
                            public final Method A01;

                            public final int hashCode() {
                                return 0;
                            }

                            public final boolean equals(Object obj) {
                                return obj instanceof C0Ai;
                            }

                            {
                                this.A00 = objNewInstance;
                                this.A01 = methodA0i4;
                            }

                            /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/security/cert/Certificate;>;Ljava/lang/String;)Ljava/util/List<Ljava/security/cert/Certificate;>; */
                            @Override // kotlin.AbstractC04960gO
                            public final List A00(String str, List list) throws SSLPeerUnverifiedException {
                                try {
                                    Object[] array = list.toArray(new X509Certificate[list.size()]);
                                    Method method = this.A01;
                                    Object obj = this.A00;
                                    Object[] objArr = new Object[3];
                                    objArr[0] = array;
                                    AnonymousClass000.A1K(objArr, "RSA", str);
                                    return (List) method.invoke(obj, objArr);
                                } catch (IllegalAccessException e) {
                                    throw AnonymousClass000.A0G(e);
                                } catch (InvocationTargetException e2) {
                                    SSLPeerUnverifiedException sSLPeerUnverifiedException = new SSLPeerUnverifiedException(e2.getMessage());
                                    sSLPeerUnverifiedException.initCause(e2);
                                    throw sSLPeerUnverifiedException;
                                }
                            }
                        };
                    } catch (Exception unused6) {
                        return super.A02(x509TrustManager);
                    }
                }

                @Override // kotlin.C04950gN
                public final void A03(String str, Object obj) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
                    C0gK c0gK = this.A01;
                    if (obj != null) {
                        try {
                            c0gK.A02.invoke(obj, new Object[0]);
                            return;
                        } catch (Exception unused6) {
                        }
                    }
                    A04(str, null, 5);
                }

                @Override // kotlin.C04950gN
                public final boolean A08(String str) throws IllegalAccessException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
                    boolean zBooleanValue = true;
                    if (this.A00.contains(str)) {
                        return true;
                    }
                    try {
                        Class<?> cls5 = Class.forName("android.security.NetworkSecurityPolicy");
                        zBooleanValue = ((Boolean) AnonymousClass000.A0i(cls5, String.class, "isCleartextTrafficPermitted", new Class[1], 0).invoke(cls5.getMethod("getInstance", new Class[0]).invoke(null, new Object[0]), str)).booleanValue();
                        return zBooleanValue;
                    } catch (ClassNotFoundException | NoSuchMethodException unused6) {
                        return zBooleanValue;
                    } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException unused7) {
                        throw AnonymousClass000.A0F();
                    }
                }

                {
                    Method method;
                    Method methodA0i4;
                    Method method2 = null;
                    try {
                        Class<?> cls5 = Class.forName("dalvik.system.CloseGuard");
                        Method method3 = cls5.getMethod("get", new Class[0]);
                        methodA0i4 = AnonymousClass000.A0i(cls5, String.class, "open", new Class[1], 0);
                        method = cls5.getMethod("warnIfOpen", new Class[0]);
                        method2 = method3;
                    } catch (Exception unused6) {
                        method = method2;
                        methodA0i4 = method2;
                    }
                    this.A01 = new C0gK(method2, methodA0i4, method);
                    this.A05 = c04940gM3;
                    this.A04 = c04940gM4;
                    this.A02 = c04940gM;
                    this.A03 = c04940gM2;
                }

                @Override // kotlin.C04950gN
                public final void A05(Socket socket, InetSocketAddress inetSocketAddress, int i) throws IOException {
                    try {
                        socket.connect(inetSocketAddress, i);
                    } catch (AssertionError e) {
                        if (!C0fT.A07(e)) {
                            throw e;
                        }
                        throw new IOException(e);
                    } catch (SecurityException e2) {
                        IOException iOExceptionA0E = AnonymousClass000.A0E("Exception in connect");
                        iOExceptionA0E.initCause(e2);
                        throw iOExceptionA0E;
                    }
                }
            };
        } catch (ClassNotFoundException unused6) {
            final Method methodA0i4 = AnonymousClass000.A0i(SSLParameters.class, String[].class, "setApplicationProtocols", new Class[1], 0);
            final Method method = SSLSocket.class.getMethod("getApplicationProtocol", new Class[0]);
            c04950gN = new C04950gN(methodA0i4, method) { // from class: X.0Ag
                public final Method A00;
                public final Method A01;

                @Override // kotlin.C04950gN
                public final String A01(SSLSocket sSLSocket) {
                    try {
                        String str = (String) this.A00.invoke(sSLSocket, new Object[0]);
                        if (str != null) {
                            if (!str.equals("")) {
                                return str;
                            }
                        }
                        return null;
                    } catch (IllegalAccessException | InvocationTargetException unused7) {
                        throw AnonymousClass000.A0F();
                    }
                }

                {
                    this.A01 = methodA0i4;
                    this.A00 = method;
                }

                @Override // kotlin.C04950gN
                public final void A07(SSLSocket sSLSocket, String str, List<C0fG> list) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
                    try {
                        SSLParameters sSLParameters = sSLSocket.getSSLParameters();
                        ArrayList arrayListA0k = AnonymousClass000.A0k(list.size());
                        int size = list.size();
                        for (int i = 0; i < size; i++) {
                            C0fG c0fG = list.get(i);
                            if (c0fG != C0fG.HTTP_1_0) {
                                arrayListA0k.add(c0fG.toString());
                            }
                        }
                        Method method2 = this.A01;
                        Object[] objArrA08 = AnonymousClass001.A08();
                        objArrA08[0] = arrayListA0k.toArray(new String[arrayListA0k.size()]);
                        method2.invoke(sSLParameters, objArrA08);
                        sSLSocket.setSSLParameters(sSLParameters);
                    } catch (IllegalAccessException | InvocationTargetException unused7) {
                        throw AnonymousClass000.A0F();
                    }
                }
            };
        }
        A00 = c04950gN;
        A01 = Logger.getLogger(C0BX.class.getName());
    }

    public Object A00(String str) {
        if (A01.isLoggable(Level.FINE)) {
            return new Throwable(str);
        }
        return null;
    }

    public void A03(String str, Object obj) {
        if (obj == null) {
            str = AnonymousClass000.A0U(" To see where this was allocated, set the OkHttpClient logger level to FINE: Logger.getLogger(OkHttpClient.class.getName()).setLevel(Level.FINE);", AnonymousClass000.A0e(str));
        }
        A04(str, (Throwable) obj, 5);
    }

    public AbstractC04960gO A02(final X509TrustManager x509TrustManager) {
        final AbstractC05000gS abstractC05000gS;
        try {
            final Method declaredMethod = x509TrustManager.getClass().getDeclaredMethod("findTrustAnchorByIssuerAndSignature", X509Certificate.class);
            declaredMethod.setAccessible(true);
            abstractC05000gS = new AbstractC05000gS(x509TrustManager, declaredMethod) { // from class: X.0Ad
                public final Method A00;
                public final X509TrustManager A01;

                @Override // kotlin.AbstractC05000gS
                public final X509Certificate A00(X509Certificate x509Certificate) {
                    try {
                        TrustAnchor trustAnchor = (TrustAnchor) this.A00.invoke(this.A01, AnonymousClass000.A1a(x509Certificate));
                        if (trustAnchor != null) {
                            return trustAnchor.getTrustedCert();
                        }
                        return null;
                    } catch (IllegalAccessException unused) {
                        throw AnonymousClass000.A0F();
                    } catch (InvocationTargetException unused2) {
                        return null;
                    }
                }

                public final boolean equals(Object obj) {
                    if (obj == this) {
                        return true;
                    }
                    if (!(obj instanceof C0Ad)) {
                        return false;
                    }
                    C0Ad c0Ad = (C0Ad) obj;
                    return this.A01.equals(c0Ad.A01) && this.A00.equals(c0Ad.A00);
                }

                public final int hashCode() {
                    return this.A01.hashCode() + (this.A00.hashCode() * 31);
                }

                {
                    this.A00 = declaredMethod;
                    this.A01 = x509TrustManager;
                }
            };
        } catch (NoSuchMethodException unused) {
            final X509Certificate[] acceptedIssuers = x509TrustManager.getAcceptedIssuers();
            abstractC05000gS = new AbstractC05000gS(acceptedIssuers) { // from class: X.0Ac
                public final Map<X500Principal, Set<X509Certificate>> A00 = new LinkedHashMap();

                public final boolean equals(Object obj) {
                    return obj == this || ((obj instanceof C0Ac) && ((C0Ac) obj).A00.equals(this.A00));
                }

                public final int hashCode() {
                    return this.A00.hashCode();
                }

                {
                    for (X509Certificate x509Certificate : acceptedIssuers) {
                        X500Principal subjectX500Principal = x509Certificate.getSubjectX500Principal();
                        Set<X509Certificate> linkedHashSet = this.A00.get(subjectX500Principal);
                        if (linkedHashSet == null) {
                            linkedHashSet = new LinkedHashSet<>(1);
                            this.A00.put(subjectX500Principal, linkedHashSet);
                        }
                        linkedHashSet.add(x509Certificate);
                    }
                }

                @Override // kotlin.AbstractC05000gS
                public final X509Certificate A00(X509Certificate x509Certificate) {
                    Set<X509Certificate> set = this.A00.get(x509Certificate.getIssuerX500Principal());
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
        return new AbstractC04960gO(abstractC05000gS) { // from class: X.0Ae
            public final AbstractC05000gS A00;

            public final boolean equals(Object obj) {
                return obj == this || ((obj instanceof C0Ae) && ((C0Ae) obj).A00.equals(this.A00));
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/security/cert/Certificate;>;Ljava/lang/String;)Ljava/util/List<Ljava/security/cert/Certificate;>; */
            @Override // kotlin.AbstractC04960gO
            public final List A00(String str, List list) throws SSLPeerUnverifiedException {
                ArrayDeque arrayDeque = new ArrayDeque(list);
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                arrayListA0j.add(arrayDeque.removeFirst());
                int i = 0;
                boolean z = false;
                do {
                    X509Certificate x509Certificate = (X509Certificate) arrayListA0j.get(arrayListA0j.size() - 1);
                    X509Certificate x509CertificateA00 = this.A00.A00(x509Certificate);
                    if (x509CertificateA00 == null) {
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
                                arrayListA0j.add(x509Certificate2);
                                i++;
                            }
                        }
                        if (!z) {
                            throw new SSLPeerUnverifiedException(AnonymousClass000.A0T("Failed to find a trusted cert that signed ", x509Certificate));
                        }
                        return arrayListA0j;
                    }
                    if (arrayListA0j.size() > 1 || !x509Certificate.equals(x509CertificateA00)) {
                        arrayListA0j.add(x509CertificateA00);
                    }
                    boolean z3 = false;
                    if (x509CertificateA00.getIssuerDN().equals(x509CertificateA00.getSubjectDN())) {
                        try {
                            x509CertificateA00.verify(x509CertificateA00.getPublicKey());
                            z3 = true;
                        } catch (GeneralSecurityException unused3) {
                        }
                    }
                    if (z3) {
                        return arrayListA0j;
                    }
                    z = true;
                    i++;
                } while (i < 9);
                throw new SSLPeerUnverifiedException(AnonymousClass000.A0T("Certificate chain too long: ", arrayListA0j));
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            {
                this.A00 = abstractC05000gS;
            }
        };
    }

    public void A05(Socket socket, InetSocketAddress inetSocketAddress, int i) throws IOException {
        socket.connect(inetSocketAddress, i);
    }
}
