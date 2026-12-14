package okhttp3.internal.platform;

import X.C000200j;
import X.C06910gm;
import java.lang.reflect.InvocationHandler;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;
import java.util.List;
import javax.net.ssl.SSLSocket;
import okhttp3.internal.Util;

/* loaded from: classes2.dex */
public class Jdk8WithJettyBootPlatform extends Platform {
    public final Class clientProviderClass;
    public final Method getMethod;
    public final Method putMethod;
    public final Method removeMethod;
    public final Class serverProviderClass;

    public static Platform buildIfSupported() {
        try {
            Class<?> cls = Class.forName("org.eclipse.jetty.alpn.ALPN", true, null);
            Class<?> cls2 = Class.forName(C000200j.A0E("org.eclipse.jetty.alpn.ALPN", "$Provider"), true, null);
            return new Jdk8WithJettyBootPlatform(cls.getMethod("put", SSLSocket.class, cls2), C06910gm.A0t(SSLSocket.class, cls, "get"), C06910gm.A0t(SSLSocket.class, cls, "remove"), Class.forName(C000200j.A0E("org.eclipse.jetty.alpn.ALPN", "$ClientProvider"), true, null), Class.forName(C000200j.A0E("org.eclipse.jetty.alpn.ALPN", "$ServerProvider"), true, null));
        } catch (ClassNotFoundException | NoSuchMethodException unused) {
            return null;
        }
    }

    public class AlpnProvider implements InvocationHandler {
        public final List protocols;
        public String selected;
        public boolean unsupported;

        public AlpnProvider(List list) {
            this.protocols = list;
        }

        @Override // java.lang.reflect.InvocationHandler
        public Object invoke(Object obj, Method method, Object[] objArr) {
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
                Object obj2 = objArr[0];
                if (obj2 instanceof List) {
                    List list = (List) obj2;
                    int size = list.size();
                    for (int i = 0; i < size; i++) {
                        String A0q = C06910gm.A0q(list, i);
                        if (this.protocols.contains(A0q)) {
                            this.selected = A0q;
                            return A0q;
                        }
                    }
                    String A0q2 = C06910gm.A0q(this.protocols, 0);
                    this.selected = A0q2;
                    return A0q2;
                }
            }
            if ((!name.equals("protocolSelected") && !name.equals("selected")) || objArr.length != 1) {
                return method.invoke(this, objArr);
            }
            this.selected = (String) objArr[0];
            return null;
        }
    }

    @Override // okhttp3.internal.platform.Platform
    public void afterHandshake(SSLSocket sSLSocket) {
        try {
            C06910gm.A1G(sSLSocket, null, this.removeMethod);
        } catch (IllegalAccessException | InvocationTargetException unused) {
            throw new AssertionError("failed to remove ALPN");
        }
    }

    @Override // okhttp3.internal.platform.Platform
    public String getSelectedProtocol(SSLSocket sSLSocket) {
        try {
            AlpnProvider alpnProvider = (AlpnProvider) Proxy.getInvocationHandler(this.getMethod.invoke(null, sSLSocket));
            boolean z = alpnProvider.unsupported;
            if (!z && alpnProvider.selected == null) {
                Platform.PLATFORM.log(4, "ALPN callback dropped: HTTP/2 is disabled. Is alpn-boot on the boot class path?", null);
                return null;
            }
            if (z) {
                return null;
            }
            return alpnProvider.selected;
        } catch (IllegalAccessException | InvocationTargetException unused) {
            throw new AssertionError("failed to get ALPN selected protocol");
        }
    }

    public Jdk8WithJettyBootPlatform(Method method, Method method2, Method method3, Class cls, Class cls2) {
        this.putMethod = method;
        this.getMethod = method2;
        this.removeMethod = method3;
        this.clientProviderClass = cls;
        this.serverProviderClass = cls2;
    }

    @Override // okhttp3.internal.platform.Platform
    public void configureTlsExtensions(SSLSocket sSLSocket, String str, List list) {
        try {
            this.putMethod.invoke(null, sSLSocket, Proxy.newProxyInstance(Platform.class.getClassLoader(), new Class[]{this.clientProviderClass, this.serverProviderClass}, new AlpnProvider(Platform.alpnProtocolNames(list))));
        } catch (IllegalAccessException | InvocationTargetException unused) {
            throw new AssertionError("failed to set ALPN");
        }
    }
}
