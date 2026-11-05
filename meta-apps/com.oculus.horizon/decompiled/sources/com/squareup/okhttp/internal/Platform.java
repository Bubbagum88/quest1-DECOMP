package com.squareup.okhttp.internal;

import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.internal.tls.AndroidTrustRootIndex;
import com.squareup.okhttp.internal.tls.RealTrustRootIndex;
import com.squareup.okhttp.internal.tls.TrustRootIndex;
import java.io.IOException;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationHandler;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;
import java.net.InetSocketAddress;
import java.net.Socket;
import java.net.SocketException;
import java.util.ArrayList;
import java.util.List;
import java.util.logging.Level;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;
import javax.net.ssl.X509TrustManager;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C06P;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class Platform {
    public static final Platform PLATFORM = findPlatform();

    public static class Android extends Platform {
        public static final int MAX_LOG_LENGTH = 4000;
        public final OptionalMethod<Socket> getAlpnSelectedProtocol;
        public final OptionalMethod<Socket> setAlpnProtocols;
        public final OptionalMethod<Socket> setHostname;
        public final OptionalMethod<Socket> setUseSessionTickets;
        public final Class<?> sslParametersClass;
        public final Method trafficStatsTagSocket;
        public final Method trafficStatsUntagSocket;

        @Override // com.squareup.okhttp.internal.Platform
        public void configureTlsExtensions(SSLSocket sSLSocket, String str, List<Protocol> list) throws Throwable {
            if (str != null) {
                OptionalMethod<Socket> optionalMethod = this.setUseSessionTickets;
                Object[] objArr = new Object[1];
                C08530qc.A1P(objArr, 0, true);
                optionalMethod.invokeOptionalWithoutCheckedException(sSLSocket, objArr);
                this.setHostname.invokeOptionalWithoutCheckedException(sSLSocket, str);
            }
            OptionalMethod<Socket> optionalMethod2 = this.setAlpnProtocols;
            if (optionalMethod2 == null || !optionalMethod2.isSupported(sSLSocket)) {
                return;
            }
            this.setAlpnProtocols.invokeWithoutCheckedException(sSLSocket, Platform.concatLengthPrefixed(list));
        }

        @Override // com.squareup.okhttp.internal.Platform
        public String getSelectedProtocol(SSLSocket sSLSocket) {
            byte[] bArr;
            OptionalMethod<Socket> optionalMethod = this.getAlpnSelectedProtocol;
            if (optionalMethod == null || !optionalMethod.isSupported(sSLSocket) || (bArr = (byte[]) this.getAlpnSelectedProtocol.invokeWithoutCheckedException(sSLSocket, C08540qd.A1Z())) == null) {
                return null;
            }
            return new String(bArr, Util.UTF_8);
        }

        @Override // com.squareup.okhttp.internal.Platform
        public void tagSocket(Socket socket) throws IllegalAccessException, SocketException, IllegalArgumentException, InvocationTargetException {
            Throwable e;
            Method method = this.trafficStatsTagSocket;
            if (method != null) {
                try {
                    method.invoke(null, C08530qc.A1a(socket, 1));
                } catch (IllegalAccessException e2) {
                    e = e2;
                    throw C08540qd.A0j(e);
                } catch (InvocationTargetException e3) {
                    e = e3.getCause();
                    throw C08540qd.A0j(e);
                }
            }
        }

        @Override // com.squareup.okhttp.internal.Platform
        public X509TrustManager trustManager(SSLSocketFactory sSLSocketFactory) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
            Object fieldOrNull = Platform.readFieldOrNull(sSLSocketFactory, this.sslParametersClass, "sslParameters");
            if (fieldOrNull == null) {
                try {
                    fieldOrNull = Platform.readFieldOrNull(sSLSocketFactory, Class.forName("com.google.android.gms.org.conscrypt.SSLParametersImpl", false, sSLSocketFactory.getClass().getClassLoader()), "sslParameters");
                } catch (ClassNotFoundException unused) {
                    return null;
                }
            }
            X509TrustManager x509TrustManager = (X509TrustManager) Platform.readFieldOrNull(fieldOrNull, X509TrustManager.class, "x509TrustManager");
            return x509TrustManager == null ? (X509TrustManager) Platform.readFieldOrNull(fieldOrNull, X509TrustManager.class, "trustManager") : x509TrustManager;
        }

        @Override // com.squareup.okhttp.internal.Platform
        public void untagSocket(Socket socket) throws IllegalAccessException, SocketException, IllegalArgumentException, InvocationTargetException {
            Throwable e;
            Method method = this.trafficStatsUntagSocket;
            if (method != null) {
                try {
                    method.invoke(null, C08530qc.A1a(socket, 1));
                } catch (IllegalAccessException e2) {
                    e = e2;
                    throw C08540qd.A0j(e);
                } catch (InvocationTargetException e3) {
                    e = e3.getCause();
                    throw C08540qd.A0j(e);
                }
            }
        }

        public Android(Class<?> cls, OptionalMethod<Socket> optionalMethod, OptionalMethod<Socket> optionalMethod2, Method method, Method method2, OptionalMethod<Socket> optionalMethod3, OptionalMethod<Socket> optionalMethod4) {
            this.sslParametersClass = cls;
            this.setUseSessionTickets = optionalMethod;
            this.setHostname = optionalMethod2;
            this.trafficStatsTagSocket = method;
            this.trafficStatsUntagSocket = method2;
            this.getAlpnSelectedProtocol = optionalMethod3;
            this.setAlpnProtocols = optionalMethod4;
        }

        @Override // com.squareup.okhttp.internal.Platform
        public void connectSocket(Socket socket, InetSocketAddress inetSocketAddress, int i) throws IOException {
            try {
                socket.connect(inetSocketAddress, i);
            } catch (AssertionError e) {
                if (!Util.isAndroidGetsocknameError(e)) {
                    throw e;
                }
                throw new IOException(e);
            } catch (SecurityException e2) {
                IOException iOExceptionA0E = AnonymousClass000.A0E("Exception in connect");
                iOExceptionA0E.initCause(e2);
                throw iOExceptionA0E;
            }
        }

        @Override // com.squareup.okhttp.internal.Platform
        public void log(String str) {
            int iMin;
            int length = str.length();
            int i = 0;
            while (i < length) {
                int iIndexOf = str.indexOf(10, i);
                if (iIndexOf == -1) {
                    iIndexOf = length;
                }
                do {
                    iMin = Math.min(iIndexOf, i + 4000);
                    str.substring(i, iMin);
                    i = iMin;
                } while (iMin < iIndexOf);
                i = iMin + 1;
            }
        }

        @Override // com.squareup.okhttp.internal.Platform
        public TrustRootIndex trustRootIndex(X509TrustManager x509TrustManager) throws NoSuchMethodException, SecurityException {
            TrustRootIndex trustRootIndex = AndroidTrustRootIndex.get(x509TrustManager);
            return trustRootIndex == null ? new RealTrustRootIndex(x509TrustManager.getAcceptedIssuers()) : trustRootIndex;
        }
    }

    public static class JdkPlatform extends Platform {
        public final Class<?> sslContextClass;

        @Override // com.squareup.okhttp.internal.Platform
        public X509TrustManager trustManager(SSLSocketFactory sSLSocketFactory) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
            Object fieldOrNull = Platform.readFieldOrNull(sSLSocketFactory, this.sslContextClass, "context");
            if (fieldOrNull == null) {
                return null;
            }
            return (X509TrustManager) Platform.readFieldOrNull(fieldOrNull, X509TrustManager.class, "trustManager");
        }

        public JdkPlatform(Class<?> cls) {
            this.sslContextClass = cls;
        }
    }

    public static class JdkWithJettyBootPlatform extends JdkPlatform {
        public final Class<?> clientProviderClass;
        public final Method getMethod;
        public final Method putMethod;
        public final Method removeMethod;
        public final Class<?> serverProviderClass;

        @Override // com.squareup.okhttp.internal.Platform
        public void afterHandshake(SSLSocket sSLSocket) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
            try {
                this.removeMethod.invoke(null, AnonymousClass000.A1a(sSLSocket));
            } catch (IllegalAccessException | InvocationTargetException unused) {
                throw new AssertionError();
            }
        }

        @Override // com.squareup.okhttp.internal.Platform
        public String getSelectedProtocol(SSLSocket sSLSocket) {
            try {
                JettyNegoProvider jettyNegoProvider = (JettyNegoProvider) Proxy.getInvocationHandler(this.getMethod.invoke(null, AnonymousClass000.A1a(sSLSocket)));
                boolean z = jettyNegoProvider.unsupported;
                if (!z && jettyNegoProvider.selected == null) {
                    Internal.logger.log(Level.INFO, "ALPN callback dropped: SPDY and HTTP/2 are disabled. Is alpn-boot on the boot class path?");
                    return null;
                }
                if (z) {
                    return null;
                }
                return jettyNegoProvider.selected;
            } catch (IllegalAccessException | InvocationTargetException unused) {
                throw new AssertionError();
            }
        }

        public JdkWithJettyBootPlatform(Class<?> cls, Method method, Method method2, Method method3, Class<?> cls2, Class<?> cls3) {
            super(cls);
            this.putMethod = method;
            this.getMethod = method2;
            this.removeMethod = method3;
            this.clientProviderClass = cls2;
            this.serverProviderClass = cls3;
        }

        @Override // com.squareup.okhttp.internal.Platform
        public void configureTlsExtensions(SSLSocket sSLSocket, String str, List<Protocol> list) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
            ArrayList arrayListA0p = C08530qc.A0p(list);
            int size = list.size();
            for (int i = 0; i < size; i++) {
                Protocol protocol = list.get(i);
                if (protocol != Protocol.HTTP_1_0) {
                    arrayListA0p.add(protocol.toString());
                }
            }
            try {
                this.putMethod.invoke(null, AnonymousClass000.A1b(sSLSocket, Proxy.newProxyInstance(Platform.class.getClassLoader(), new Class[]{this.clientProviderClass, this.serverProviderClass}, new JettyNegoProvider(arrayListA0p)), 2));
            } catch (IllegalAccessException | InvocationTargetException e) {
                throw AnonymousClass000.A0G(e);
            }
        }
    }

    public void afterHandshake(SSLSocket sSLSocket) {
    }

    public void configureTlsExtensions(SSLSocket sSLSocket, String str, List<Protocol> list) {
    }

    public String getPrefix() {
        return "OkHttp";
    }

    public String getSelectedProtocol(SSLSocket sSLSocket) {
        return null;
    }

    public void tagSocket(Socket socket) throws SocketException {
    }

    public X509TrustManager trustManager(SSLSocketFactory sSLSocketFactory) {
        return null;
    }

    public void untagSocket(Socket socket) throws SocketException {
    }

    public static class JettyNegoProvider implements InvocationHandler {
        public final List<String> protocols;
        public String selected;
        public boolean unsupported;

        public JettyNegoProvider(List<String> list) {
            this.protocols = list;
        }

        @Override // java.lang.reflect.InvocationHandler
        public Object invoke(Object obj, Method method, Object[] objArr) throws Throwable {
            Object obj2;
            String name = method.getName();
            Class<?> returnType = method.getReturnType();
            if (objArr == null) {
                objArr = Util.EMPTY_STRING_ARRAY;
            }
            if (name.equals("supports") && Boolean.TYPE == returnType) {
                return true;
            }
            if (name.equals("unsupported") && Void.TYPE == returnType) {
                this.unsupported = true;
                return null;
            }
            if (name.equals("protocols") && objArr.length == 0) {
                return this.protocols;
            }
            if ((name.equals("selectProtocol") || name.equals("select")) && String.class == returnType && objArr.length == 1) {
                Object obj3 = objArr[0];
                if (obj3 instanceof List) {
                    List list = (List) obj3;
                    int size = list.size();
                    int i = 0;
                    while (true) {
                        if (i >= size) {
                            obj2 = this.protocols.get(0);
                            break;
                        }
                        if (this.protocols.contains(list.get(i))) {
                            obj2 = list.get(i);
                            break;
                        }
                        i++;
                    }
                    String str = (String) obj2;
                    this.selected = str;
                    return str;
                }
            }
            if ((!name.equals("protocolSelected") && !name.equals("selected")) || objArr.length != 1) {
                return method.invoke(this, objArr);
            }
            this.selected = (String) objArr[0];
            return null;
        }
    }

    public static byte[] concatLengthPrefixed(List<Protocol> list) {
        C06P c06p = new C06P();
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Protocol protocol = list.get(i);
            if (protocol != Protocol.HTTP_1_0) {
                String string = protocol.toString();
                c06p.A0C(string.length());
                c06p.A0I(string);
            }
        }
        return c06p.A6m();
    }

    public static Platform findPlatform() throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        Class<?> cls;
        Method method;
        Method method2;
        OptionalMethod optionalMethod;
        try {
            try {
                try {
                    cls = Class.forName("com.android.org.conscrypt.SSLParametersImpl");
                } catch (ClassNotFoundException unused) {
                    return new Platform();
                }
            } catch (ClassNotFoundException unused2) {
                cls = Class.forName("org.apache.harmony.xnet.provider.jsse.SSLParametersImpl");
            }
            OptionalMethod optionalMethod2 = null;
            OptionalMethod optionalMethod3 = new OptionalMethod(null, "setUseSessionTickets", Boolean.TYPE);
            OptionalMethod optionalMethod4 = new OptionalMethod(null, "setHostname", String.class);
            try {
                Class<?> cls2 = Class.forName("android.net.TrafficStats");
                method2 = cls2.getMethod("tagSocket", Socket.class);
                try {
                    method = cls2.getMethod("untagSocket", Socket.class);
                    try {
                        Class.forName("android.net.Network");
                        optionalMethod = new OptionalMethod(byte[].class, "getAlpnSelectedProtocol", new Class[0]);
                        try {
                            optionalMethod2 = new OptionalMethod(null, "setAlpnProtocols", byte[].class);
                        } catch (ClassNotFoundException | NoSuchMethodException unused3) {
                        }
                    } catch (ClassNotFoundException | NoSuchMethodException unused4) {
                        optionalMethod = null;
                    }
                } catch (ClassNotFoundException | NoSuchMethodException unused5) {
                    method = null;
                    optionalMethod = null;
                    return new Android(cls, optionalMethod3, optionalMethod4, method2, method, optionalMethod, optionalMethod2);
                }
            } catch (ClassNotFoundException | NoSuchMethodException unused6) {
                method = null;
                method2 = null;
            }
            return new Android(cls, optionalMethod3, optionalMethod4, method2, method, optionalMethod, optionalMethod2);
        } catch (ClassNotFoundException unused7) {
            Class<?> cls3 = Class.forName("sun.security.ssl.SSLContextImpl");
            try {
                Class<?> cls4 = Class.forName("org.eclipse.jetty.alpn.ALPN");
                return new JdkWithJettyBootPlatform(cls3, cls4.getMethod("put", SSLSocket.class, Class.forName(C003303x.A02("org.eclipse.jetty.alpn.ALPN", "$Provider"))), cls4.getMethod("get", SSLSocket.class), cls4.getMethod("remove", SSLSocket.class), Class.forName(C003303x.A02("org.eclipse.jetty.alpn.ALPN", "$ClientProvider")), Class.forName(C003303x.A02("org.eclipse.jetty.alpn.ALPN", "$ServerProvider")));
            } catch (ClassNotFoundException | NoSuchMethodException unused8) {
                return new JdkPlatform(cls3);
            }
        }
    }

    public void log(String str) {
        System.out.println(str);
    }

    public void logW(String str) {
        System.out.println(str);
    }

    public static Platform get() {
        return PLATFORM;
    }

    public static <T> T readFieldOrNull(Object obj, Class<T> cls, String str) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        Object fieldOrNull;
        for (Class<?> superclass = obj.getClass(); superclass != Object.class; superclass = superclass.getSuperclass()) {
            try {
                Field declaredField = superclass.getDeclaredField(str);
                declaredField.setAccessible(true);
                Object obj2 = declaredField.get(obj);
                if (obj2 == null || !cls.isInstance(obj2)) {
                    return null;
                }
                return cls.cast(obj2);
            } catch (IllegalAccessException unused) {
                throw new AssertionError();
            } catch (NoSuchFieldException unused2) {
            }
        }
        if (str.equals("delegate") || (fieldOrNull = readFieldOrNull(obj, Object.class, "delegate")) == null) {
            return null;
        }
        return (T) readFieldOrNull(fieldOrNull, cls, str);
    }

    public TrustRootIndex trustRootIndex(X509TrustManager x509TrustManager) {
        return new RealTrustRootIndex(x509TrustManager.getAcceptedIssuers());
    }

    public void connectSocket(Socket socket, InetSocketAddress inetSocketAddress, int i) throws IOException {
        socket.connect(inetSocketAddress, i);
    }
}
