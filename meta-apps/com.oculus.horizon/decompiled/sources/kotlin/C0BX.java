package kotlin;

import java.net.Proxy;
import java.net.ProxySelector;
import java.security.GeneralSecurityException;
import java.security.KeyManagementException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLContext;
import javax.net.ssl.SSLSocketFactory;
import javax.net.ssl.TrustManager;
import javax.net.ssl.TrustManagerFactory;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.0BX, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0BX extends Cloneable {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final Proxy A04;
    public final ProxySelector A05;
    public final List<C04380ee> A06;
    public final List<InterfaceC04590f5> A07;
    public final List<InterfaceC04590f5> A08;
    public final List<C0fG> A09;
    public final SocketFactory A0A;
    public final HostnameVerifier A0B;
    public final SSLSocketFactory A0C;
    public final InterfaceC04250eP A0D;
    public final InterfaceC04250eP A0E;
    public final C0eY A0F;
    public final C04360ec A0G;
    public final InterfaceC04400eg A0H;
    public final C04410eh A0I;
    public final InterfaceC04420ei A0J;
    public final AbstractC04960gO A0K;
    public final boolean A0L;
    public final boolean A0M;
    public final boolean A0N;
    public static final List<C0fG> A0P = C0fT.A04(C0fG.HTTP_2, C0fG.HTTP_1_1);
    public static final List<C04380ee> A0O = C0fT.A04(C04380ee.A06, C04380ee.A05, C04380ee.A04);

    static {
        C0BY.A00 = new C0BY();
    }

    default C0BX(Proxy proxy, ProxySelector proxySelector, List list, List list2, List list3, List list4, SocketFactory socketFactory, HostnameVerifier hostnameVerifier, SSLSocketFactory sSLSocketFactory, InterfaceC04250eP interfaceC04250eP, InterfaceC04250eP interfaceC04250eP2, C0eY c0eY, C04360ec c04360ec, InterfaceC04400eg interfaceC04400eg, C04410eh c04410eh, InterfaceC04420ei interfaceC04420ei, AbstractC04960gO abstractC04960gO, int i, int i2, int i3, int i4, boolean z, boolean z2, boolean z3) throws NoSuchAlgorithmException, KeyStoreException, KeyManagementException {
        boolean z4;
        C0eY c0eY2 = c0eY;
        AbstractC04960gO abstractC04960gOA02 = abstractC04960gO;
        this.A0I = c04410eh;
        this.A04 = proxy;
        this.A09 = list4;
        this.A06 = list;
        this.A07 = AnonymousClass000.A0o(list2);
        this.A08 = AnonymousClass000.A0o(list3);
        this.A05 = proxySelector;
        this.A0H = interfaceC04400eg;
        this.A0A = socketFactory;
        Iterator<C04380ee> it = this.A06.iterator();
        loop0: while (true) {
            while (it.hasNext()) {
                z4 = z4 || it.next().A01;
            }
        }
        if (sSLSocketFactory == null && z4) {
            try {
                TrustManagerFactory trustManagerFactory = TrustManagerFactory.getInstance(TrustManagerFactory.getDefaultAlgorithm());
                trustManagerFactory.init((KeyStore) null);
                TrustManager[] trustManagers = trustManagerFactory.getTrustManagers();
                if (trustManagers.length == 1) {
                    TrustManager trustManager = trustManagers[0];
                    if (trustManager instanceof X509TrustManager) {
                        X509TrustManager x509TrustManager = (X509TrustManager) trustManager;
                        SSLContext sSLContext = SSLContext.getInstance("TLS");
                        sSLContext.init(null, new TrustManager[]{x509TrustManager}, null);
                        this.A0C = sSLContext.getSocketFactory();
                        abstractC04960gOA02 = C04950gN.A00.A02(x509TrustManager);
                    }
                }
                throw AnonymousClass000.A0J(AnonymousClass000.A0U(Arrays.toString(trustManagers), AnonymousClass000.A0e("Unexpected default trust managers:")));
            } catch (GeneralSecurityException unused) {
                throw AnonymousClass000.A0F();
            }
        }
        this.A0C = sSLSocketFactory;
        this.A0K = abstractC04960gOA02;
        this.A0B = hostnameVerifier;
        this.A0F = C0fT.A08(c0eY2.A01, abstractC04960gOA02) ? c0eY2 : new C0eY(c0eY2.A00, abstractC04960gOA02);
        this.A0E = interfaceC04250eP2;
        this.A0D = interfaceC04250eP;
        this.A0G = c04360ec;
        this.A0J = interfaceC04420ei;
        this.A0M = z2;
        this.A0L = z;
        this.A0N = z3;
        this.A00 = i;
        this.A02 = i3;
        this.A03 = i4;
        this.A01 = i2;
    }

    default C0BX(C0fF c0fF) throws NoSuchAlgorithmException, KeyStoreException, KeyManagementException {
        boolean z;
        AbstractC04960gO abstractC04960gOA02;
        this.A0I = c0fF.A0G;
        this.A04 = c0fF.A04;
        this.A09 = c0fF.A07;
        this.A06 = c0fF.A06;
        this.A07 = AnonymousClass000.A0o(c0fF.A0M);
        this.A08 = AnonymousClass000.A0o(c0fF.A0N);
        this.A05 = c0fF.A05;
        this.A0H = c0fF.A0F;
        this.A0A = c0fF.A08;
        Iterator<C04380ee> it = this.A06.iterator();
        loop0: while (true) {
            while (it.hasNext()) {
                z = z || it.next().A01;
            }
        }
        SSLSocketFactory sSLSocketFactory = c0fF.A0A;
        if (sSLSocketFactory == null && z) {
            try {
                TrustManagerFactory trustManagerFactory = TrustManagerFactory.getInstance(TrustManagerFactory.getDefaultAlgorithm());
                trustManagerFactory.init((KeyStore) null);
                TrustManager[] trustManagers = trustManagerFactory.getTrustManagers();
                if (trustManagers.length == 1) {
                    TrustManager trustManager = trustManagers[0];
                    if (trustManager instanceof X509TrustManager) {
                        X509TrustManager x509TrustManager = (X509TrustManager) trustManager;
                        SSLContext sSLContext = SSLContext.getInstance("TLS");
                        sSLContext.init(null, new TrustManager[]{x509TrustManager}, null);
                        this.A0C = sSLContext.getSocketFactory();
                        abstractC04960gOA02 = C04950gN.A00.A02(x509TrustManager);
                    }
                }
                throw AnonymousClass000.A0J(AnonymousClass000.A0U(Arrays.toString(trustManagers), AnonymousClass000.A0e("Unexpected default trust managers:")));
            } catch (GeneralSecurityException unused) {
                throw AnonymousClass000.A0F();
            }
        }
        this.A0C = sSLSocketFactory;
        abstractC04960gOA02 = c0fF.A0I;
        this.A0K = abstractC04960gOA02;
        this.A0B = c0fF.A09;
        C0eY c0eY = c0fF.A0D;
        this.A0F = C0fT.A08(c0eY.A01, abstractC04960gOA02) ? c0eY : new C0eY(c0eY.A00, abstractC04960gOA02);
        this.A0E = c0fF.A0C;
        this.A0D = c0fF.A0B;
        this.A0G = c0fF.A0E;
        this.A0J = c0fF.A0H;
        this.A0M = c0fF.A0K;
        this.A0L = c0fF.A0J;
        this.A0N = c0fF.A0L;
        this.A00 = c0fF.A00;
        this.A02 = c0fF.A02;
        this.A03 = c0fF.A03;
        this.A01 = c0fF.A01;
    }

    default C0BX() {
        this(new C0fF());
    }
}
