package X;

import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;
import java.net.InetSocketAddress;
import java.net.Socket;
import java.nio.charset.StandardCharsets;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.SignatureException;
import java.security.cert.CertificateException;
import java.security.cert.TrustAnchor;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.logging.Level;
import java.util.logging.Logger;
import javax.net.ssl.SSLContext;
import javax.net.ssl.SSLParameters;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;
import javax.net.ssl.X509TrustManager;
import javax.security.auth.x500.X500Principal;

/* renamed from: X.1Lb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C25791Lb {
    public static final C25791Lb A00;
    public static final Logger A01;

    /* JADX WARN: Removed duplicated region for block: B:9:0x0030  */
    static {
        /*
            java.lang.String r2 = "java.vm.name"
            java.lang.String r0 = java.lang.System.getProperty(r2)
            java.lang.String r1 = "Dalvik"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L3e
            java.lang.String r0 = java.lang.System.getProperty(r2)
            boolean r0 = r1.equals(r0)
            r2 = 0
            if (r0 == 0) goto L30
            int r1 = X.C25801Lc.A01()     // Catch: java.lang.ReflectiveOperationException -> L30
            r0 = 29
            if (r1 < r0) goto L30
            java.lang.String r0 = "com.android.org.conscrypt.SSLParametersImpl"
            java.lang.Class.forName(r0)     // Catch: java.lang.ReflectiveOperationException -> L30
            X.1La r1 = new X.1La     // Catch: java.lang.ReflectiveOperationException -> L30
            r3 = r2
            r4 = r2
            r5 = r2
            r6 = r2
            r1.<init>(r2, r3, r4, r5, r6)     // Catch: java.lang.ReflectiveOperationException -> L30
            goto L6b
        L30:
            X.1Lc r1 = X.C25801Lc.A02()
            if (r1 != 0) goto L6b
            java.lang.String r1 = "No platform found on Android"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L3e:
            java.lang.String r1 = "okhttp.platform"
            r5 = 0
            byte[] r0 = X.AbstractC25731Ku.A07
            java.lang.String r1 = java.lang.System.getProperty(r1)     // Catch: java.security.AccessControlException -> L49
            if (r1 != 0) goto L4a
        L49:
            r1 = r5
        L4a:
            java.lang.String r0 = "conscrypt"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L65
            java.security.Provider[] r1 = java.security.Security.getProviders()
            r0 = 0
            r0 = r1[r0]
            java.lang.String r1 = r0.getName()
            java.lang.String r0 = "Conscrypt"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L7a
        L65:
            X.1Ld r1 = X.C25811Ld.A01()
            if (r1 == 0) goto L7a
        L6b:
            X.C25791Lb.A00 = r1
            java.lang.Class<X.1M2> r0 = X.C1M2.class
            java.lang.String r0 = r0.getName()
            java.util.logging.Logger r0 = java.util.logging.Logger.getLogger(r0)
            X.C25791Lb.A01 = r0
            return
        L7a:
            java.lang.Class<javax.net.ssl.SSLParameters> r2 = javax.net.ssl.SSLParameters.class
            java.lang.String r1 = "setApplicationProtocols"
            java.lang.Class<java.lang.String[]> r0 = java.lang.String[].class
            r4 = 0
            java.lang.Class[] r0 = new java.lang.Class[]{r0}     // Catch: java.lang.NoSuchMethodException -> L99
            java.lang.reflect.Method r3 = r2.getMethod(r1, r0)     // Catch: java.lang.NoSuchMethodException -> L99
            java.lang.Class<javax.net.ssl.SSLSocket> r2 = javax.net.ssl.SSLSocket.class
            java.lang.String r1 = "getApplicationProtocol"
            java.lang.Class[] r0 = new java.lang.Class[r4]     // Catch: java.lang.NoSuchMethodException -> L99
            java.lang.reflect.Method r0 = r2.getMethod(r1, r0)     // Catch: java.lang.NoSuchMethodException -> L99
            X.1LZ r1 = new X.1LZ     // Catch: java.lang.NoSuchMethodException -> L99
            r1.<init>(r3, r0)     // Catch: java.lang.NoSuchMethodException -> L99
            goto L6b
        L99:
            java.lang.String r0 = "org.eclipse.jetty.alpn.ALPN"
            r1 = 1
            java.lang.Class r4 = java.lang.Class.forName(r0, r1, r5)     // Catch: java.lang.Throwable -> Ld9
            java.lang.String r0 = "org.eclipse.jetty.alpn.ALPN$Provider"
            java.lang.Class r3 = java.lang.Class.forName(r0, r1, r5)     // Catch: java.lang.Throwable -> Ld9
            java.lang.String r0 = "org.eclipse.jetty.alpn.ALPN$ClientProvider"
            java.lang.Class r6 = java.lang.Class.forName(r0, r1, r5)     // Catch: java.lang.Throwable -> Ld9
            java.lang.String r0 = "org.eclipse.jetty.alpn.ALPN$ServerProvider"
            java.lang.Class r7 = java.lang.Class.forName(r0, r1, r5)     // Catch: java.lang.Throwable -> Ld9
            java.lang.String r1 = "put"
            java.lang.Class<javax.net.ssl.SSLSocket> r2 = javax.net.ssl.SSLSocket.class
            java.lang.Class[] r0 = new java.lang.Class[]{r2, r3}     // Catch: java.lang.Throwable -> Ld9
            java.lang.reflect.Method r8 = r4.getMethod(r1, r0)     // Catch: java.lang.Throwable -> Ld9
            java.lang.String r1 = "get"
            java.lang.Class[] r0 = new java.lang.Class[]{r2}     // Catch: java.lang.Throwable -> Ld9
            java.lang.reflect.Method r9 = r4.getMethod(r1, r0)     // Catch: java.lang.Throwable -> Ld9
            java.lang.String r1 = "remove"
            java.lang.Class[] r0 = new java.lang.Class[]{r2}     // Catch: java.lang.Throwable -> Ld9
            java.lang.reflect.Method r10 = r4.getMethod(r1, r0)     // Catch: java.lang.Throwable -> Ld9
            X.1LT r1 = new X.1LT     // Catch: java.lang.Throwable -> Ld9
            r5 = r1
            r5.<init>(r6, r7, r8, r9, r10)     // Catch: java.lang.Throwable -> Ld9
            goto L6b
        Ld9:
            X.1Lb r1 = new X.1Lb
            r1.<init>()
            goto L6b
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C25791Lb.<clinit>():void");
    }

    public static List<String> A00(List<C1N8> list) {
        ArrayList arrayList = new ArrayList(list.size());
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C1N8 c1n8 = list.get(i);
            if (c1n8 != C1N8.HTTP_1_0) {
                arrayList.add(c1n8.toString());
            }
        }
        return arrayList;
    }

    public final void A03(String str, Throwable th, int i) {
        int iMin;
        if (!(this instanceof C25801Lc)) {
            A01.log(i == 5 ? Level.WARNING : Level.INFO, str, th);
            return;
        }
        int i2 = i != 5 ? 3 : 5;
        if (th != null) {
            str = AbstractC10410d4.A0I(str, Log.getStackTraceString(th), '\n');
        }
        int length = str.length();
        int i3 = 0;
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

    public void A04(SSLSocket sSLSocket) {
    }

    public String A05(SSLSocket sSLSocket) {
        if (this instanceof C1LZ) {
            try {
                String str = (String) AnonymousClass000.A0c(sSLSocket, ((C1LZ) this).A00);
                if (str != null) {
                    if (str.equals("")) {
                        return null;
                    }
                    return str;
                }
            } catch (IllegalAccessException e) {
                throw C1LU.A00("failed to get ALPN selected protocol", e);
            } catch (InvocationTargetException e2) {
                if (!(e2.getCause() instanceof UnsupportedOperationException)) {
                    throw C1LU.A00("failed to get ALPN selected protocol", e2);
                }
            }
            return null;
        }
        if (this instanceof C1LT) {
            try {
                C1LS c1ls = (C1LS) Proxy.getInvocationHandler(((C1LT) this).A02.invoke(null, sSLSocket));
                boolean z = c1ls.A01;
                if (!z && c1ls.A00 == null) {
                    A00.A03("ALPN callback dropped: HTTP/2 is disabled. Is alpn-boot on the boot class path?", null, 4);
                    return null;
                }
                if (z) {
                    return null;
                }
                return c1ls.A00;
            } catch (IllegalAccessException | InvocationTargetException e3) {
                throw C1LU.A00("failed to get ALPN selected protocol", e3);
            }
        }
        if (!(this instanceof C25801Lc)) {
            return null;
        }
        C25801Lc c25801Lc = (C25801Lc) this;
        if (!c25801Lc.A00.isInstance(sSLSocket)) {
            return null;
        }
        try {
            byte[] bArr = (byte[]) AnonymousClass000.A0c(sSLSocket, c25801Lc.A01);
            if (bArr != null) {
                return new String(bArr, StandardCharsets.UTF_8);
            }
            return null;
        } catch (IllegalAccessException | InvocationTargetException e4) {
            throw new AssertionError(e4);
        }
    }

    public SSLContext A06() {
        try {
            return SSLContext.getInstance("TLS");
        } catch (NoSuchAlgorithmException e) {
            throw new IllegalStateException("No TLS provider", e);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljavax/net/ssl/SSLSocket;Ljava/lang/String;Ljava/util/List<LX/1N8;>;)V */
    /* JADX WARN: Type inference failed for: r2v7, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public void A07(String str, List list, SSLSocket sSLSocket) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        String str2;
        if (this instanceof C1LZ) {
            C1LZ c1lz = (C1LZ) this;
            try {
                SSLParameters sSLParameters = sSLSocket.getSSLParameters();
                ?? A002 = A00(list);
                c1lz.A01.invoke(sSLParameters, A002.toArray(new String[A002.size()]));
                sSLSocket.setSSLParameters(sSLParameters);
                return;
            } catch (IllegalAccessException | InvocationTargetException e) {
                e = e;
                str2 = "failed to set SSL parameters";
            }
        } else {
            if (!(this instanceof C1LT)) {
                if (this instanceof C25801Lc) {
                    C25801Lc c25801Lc = (C25801Lc) this;
                    if (c25801Lc.A00.isInstance(sSLSocket)) {
                        if (str != null) {
                            try {
                                c25801Lc.A04.invoke(sSLSocket, true);
                                c25801Lc.A03.invoke(sSLSocket, str);
                            } catch (IllegalAccessException | InvocationTargetException e2) {
                                throw new AssertionError(e2);
                            }
                        }
                        Method method = c25801Lc.A02;
                        C26051Mc c26051Mc = new C26051Mc();
                        int size = list.size();
                        for (int i = 0; i < size; i++) {
                            Object obj = list.get(i);
                            if (obj != C1N8.HTTP_1_0) {
                                String string = obj.toString();
                                c26051Mc.AOR(string.length());
                                c26051Mc.AOa(string);
                            }
                        }
                        method.invoke(sSLSocket, c26051Mc.AJZ(c26051Mc.A00));
                        return;
                    }
                    return;
                }
                return;
            }
            C1LT c1lt = (C1LT) this;
            try {
                c1lt.A03.invoke(null, sSLSocket, Proxy.newProxyInstance(C25791Lb.class.getClassLoader(), new Class[]{c1lt.A00, c1lt.A01}, new C1LS(A00(list))));
                return;
            } catch (IllegalAccessException | InvocationTargetException e3) {
                e = e3;
                str2 = "failed to set ALPN";
            }
        }
        throw C1LU.A00(str2, e);
    }

    public void A08(SSLSocketFactory sSLSocketFactory) {
    }

    public Object A09(String str) {
        if (A01.isLoggable(Level.FINE)) {
            return new Throwable(str);
        }
        return null;
    }

    public AbstractC25571Kb A0A(final X509TrustManager x509TrustManager) {
        InterfaceC25661Kl interfaceC25661Kl;
        if (this instanceof C25801Lc) {
            try {
                final Method declaredMethod = x509TrustManager.getClass().getDeclaredMethod("findTrustAnchorByIssuerAndSignature", X509Certificate.class);
                declaredMethod.setAccessible(true);
                interfaceC25661Kl = new InterfaceC25661Kl(declaredMethod, x509TrustManager) { // from class: X.1Le
                    public final Method A00;
                    public final X509TrustManager A01;

                    {
                        this.A00 = declaredMethod;
                        this.A01 = x509TrustManager;
                    }

                    @Override // X.InterfaceC25661Kl
                    public final X509Certificate A4x(X509Certificate x509Certificate) {
                        try {
                            TrustAnchor trustAnchor = (TrustAnchor) this.A00.invoke(this.A01, x509Certificate);
                            if (trustAnchor != null) {
                                return trustAnchor.getTrustedCert();
                            }
                        } catch (IllegalAccessException e) {
                            throw C1LU.A00("unable to get issues and signature", e);
                        } catch (InvocationTargetException unused) {
                        }
                        return null;
                    }

                    public final boolean equals(Object obj) {
                        if (obj != this) {
                            if (obj instanceof C25821Le) {
                                C25821Le c25821Le = (C25821Le) obj;
                                if (!this.A01.equals(c25821Le.A01) || !this.A00.equals(c25821Le.A00)) {
                                }
                            }
                            return false;
                        }
                        return true;
                    }

                    public final int hashCode() {
                        return this.A01.hashCode() + AnonymousClass000.A05(this.A00);
                    }
                };
            } catch (NoSuchMethodException unused) {
                final X509Certificate[] acceptedIssuers = x509TrustManager.getAcceptedIssuers();
                interfaceC25661Kl = new InterfaceC25661Kl(acceptedIssuers) { // from class: X.1Kk
                    public final Map<X500Principal, Set<X509Certificate>> A00 = AnonymousClass000.A0y();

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

                    @Override // X.InterfaceC25661Kl
                    public final X509Certificate A4x(X509Certificate x509Certificate) throws NoSuchAlgorithmException, SignatureException, InvalidKeyException, CertificateException, NoSuchProviderException {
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

                    public final boolean equals(Object obj) {
                        return obj == this || ((obj instanceof C25651Kk) && ((C25651Kk) obj).A00.equals(this.A00));
                    }

                    public final int hashCode() {
                        return this.A00.hashCode();
                    }
                };
            }
        } else {
            final X509Certificate[] acceptedIssuers2 = x509TrustManager.getAcceptedIssuers();
            interfaceC25661Kl = new InterfaceC25661Kl(acceptedIssuers2) { // from class: X.1Kk
                public final Map<X500Principal, Set<X509Certificate>> A00 = AnonymousClass000.A0y();

                {
                    for (X509Certificate x509Certificate : acceptedIssuers2) {
                        X500Principal subjectX500Principal = x509Certificate.getSubjectX500Principal();
                        Set<X509Certificate> linkedHashSet = this.A00.get(subjectX500Principal);
                        if (linkedHashSet == null) {
                            linkedHashSet = new LinkedHashSet<>(1);
                            this.A00.put(subjectX500Principal, linkedHashSet);
                        }
                        linkedHashSet.add(x509Certificate);
                    }
                }

                @Override // X.InterfaceC25661Kl
                public final X509Certificate A4x(X509Certificate x509Certificate) throws NoSuchAlgorithmException, SignatureException, InvalidKeyException, CertificateException, NoSuchProviderException {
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

                public final boolean equals(Object obj) {
                    return obj == this || ((obj instanceof C25651Kk) && ((C25651Kk) obj).A00.equals(this.A00));
                }

                public final int hashCode() {
                    return this.A00.hashCode();
                }
            };
        }
        return new C25641Kj(interfaceC25661Kl);
    }

    public void A0B(InetSocketAddress inetSocketAddress, Socket socket, int i) {
        socket.connect(inetSocketAddress, i);
    }

    public final String toString() {
        return AnonymousClass000.A0g(this);
    }
}
