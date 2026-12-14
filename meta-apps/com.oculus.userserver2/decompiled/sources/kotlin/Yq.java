package kotlin;

import java.net.Proxy;
import java.net.ProxySelector;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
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

/* loaded from: classes2.dex */
public interface Yq extends Cloneable {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final Proxy A04;
    public final ProxySelector A05;
    public final List<C0162am> A06;
    public final List<ZU> A07;
    public final List<ZU> A08;
    public final List<EnumC0174bT> A09;
    public final SocketFactory A0A;
    public final HostnameVerifier A0B;
    public final SSLSocketFactory A0C;
    public final InterfaceC0137Zk A0D;
    public final InterfaceC0137Zk A0E;
    public final YT A0F;
    public final C0129Yu A0G;
    public final InterfaceC0135Zi A0H;
    public final C0125Ya A0I;
    public final InterfaceC0134Zg A0J;
    public final YS A0K;
    public final boolean A0L;
    public final boolean A0M;
    public final boolean A0N;
    public static final List<EnumC0174bT> A0P = Zr.A04(EnumC0174bT.HTTP_2, EnumC0174bT.HTTP_1_1);
    public static final List<C0162am> A0O = Zr.A04(C0162am.A06, C0162am.A05, C0162am.A04);

    static {
        al.A00 = new al();
    }

    default Yq(C0126Yr c0126Yr) {
        boolean z;
        YS ys;
        this.A0I = c0126Yr.A0G;
        this.A04 = c0126Yr.A04;
        this.A09 = c0126Yr.A07;
        this.A06 = c0126Yr.A06;
        this.A07 = C0122Wf.A0I(c0126Yr.A0M);
        this.A08 = C0122Wf.A0I(c0126Yr.A0N);
        this.A05 = c0126Yr.A05;
        this.A0H = c0126Yr.A0F;
        this.A0A = c0126Yr.A08;
        Iterator<C0162am> it = this.A06.iterator();
        loop0: while (true) {
            while (it.hasNext()) {
                z = z || it.next().A01;
            }
        }
        SSLSocketFactory sSLSocketFactory = c0126Yr.A0A;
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
                        ys = C0151aI.A01.A01(x509TrustManager);
                    }
                }
                throw C0122Wf.A0A("Unexpected default trust managers:", Arrays.toString(trustManagers));
            } catch (GeneralSecurityException unused) {
                throw C0122Wf.A06();
            }
        }
        this.A0C = sSLSocketFactory;
        ys = c0126Yr.A0I;
        this.A0K = ys;
        this.A0B = c0126Yr.A09;
        YT yt = c0126Yr.A0D;
        this.A0F = Zr.A08(yt.A01, ys) ? yt : new YT(yt.A00, ys);
        this.A0E = c0126Yr.A0C;
        this.A0D = c0126Yr.A0B;
        this.A0G = c0126Yr.A0E;
        this.A0J = c0126Yr.A0H;
        this.A0M = c0126Yr.A0K;
        this.A0L = c0126Yr.A0J;
        this.A0N = c0126Yr.A0L;
        this.A00 = c0126Yr.A00;
        this.A02 = c0126Yr.A02;
        this.A03 = c0126Yr.A03;
        this.A01 = c0126Yr.A01;
    }

    default Yq() {
        this(new C0126Yr());
    }
}
