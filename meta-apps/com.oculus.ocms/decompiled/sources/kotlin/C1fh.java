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

/* renamed from: X.1fh, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1fh extends Cloneable {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final Proxy A04;
    public final ProxySelector A05;
    public final List<C06761fq> A06;
    public final List<InterfaceC07331kf> A07;
    public final List<InterfaceC07331kf> A08;
    public final List<C1gZ> A09;
    public final SocketFactory A0A;
    public final HostnameVerifier A0B;
    public final SSLSocketFactory A0C;
    public final C1nt A0D;
    public final C1nt A0E;
    public final C06671fd A0F;
    public final C06951gE A0G;
    public final C1nv A0H;
    public final C06651fa A0I;
    public final C1nx A0J;
    public final AbstractC07231hq A0K;
    public final boolean A0L;
    public final boolean A0M;
    public final boolean A0N;
    public static final List<C1gZ> A0P = C06571fP.A04(C1gZ.HTTP_2, C1gZ.HTTP_1_1);
    public static final List<C06761fq> A0O = C06571fP.A04(C06761fq.A06, C06761fq.A05, C06761fq.A04);

    static {
        C1gV.A00 = new C1gV();
    }

    default C1fh(C1fj c1fj) throws NoSuchAlgorithmException, KeyStoreException, KeyManagementException {
        boolean z;
        AbstractC07231hq abstractC07231hqA01;
        this.A0I = c1fj.A0G;
        this.A04 = c1fj.A04;
        this.A09 = c1fj.A07;
        this.A06 = c1fj.A06;
        this.A07 = C04790l0.A0x(c1fj.A0M);
        this.A08 = C04790l0.A0x(c1fj.A0N);
        this.A05 = c1fj.A05;
        this.A0H = c1fj.A0F;
        this.A0A = c1fj.A08;
        Iterator<C06761fq> it = this.A06.iterator();
        loop0: while (true) {
            while (it.hasNext()) {
                z = z || it.next().A01;
            }
        }
        SSLSocketFactory sSLSocketFactory = c1fj.A0A;
        if (sSLSocketFactory == null && z) {
            try {
                TrustManagerFactory trustManagerFactory = TrustManagerFactory.getInstance(TrustManagerFactory.getDefaultAlgorithm());
                trustManagerFactory.init((KeyStore) null);
                TrustManager[] trustManagers = trustManagerFactory.getTrustManagers();
                if (trustManagers.length == 1) {
                    TrustManager trustManager = trustManagers[0];
                    if (trustManager instanceof X509TrustManager) {
                        X509TrustManager x509TrustManager = (X509TrustManager) trustManager;
                        try {
                            SSLContext sSLContext = SSLContext.getInstance("TLS");
                            sSLContext.init(null, new TrustManager[]{x509TrustManager}, null);
                            this.A0C = sSLContext.getSocketFactory();
                            abstractC07231hqA01 = C06581fR.A00.A01(x509TrustManager);
                        } catch (GeneralSecurityException unused) {
                            throw new AssertionError();
                        }
                    }
                }
                throw AnonymousClass000.A0H(AnonymousClass008.A06("Unexpected default trust managers:", Arrays.toString(trustManagers)));
            } catch (GeneralSecurityException unused2) {
                throw new AssertionError();
            }
        }
        this.A0C = sSLSocketFactory;
        abstractC07231hqA01 = c1fj.A0I;
        this.A0K = abstractC07231hqA01;
        this.A0B = c1fj.A09;
        C06671fd c06671fd = c1fj.A0D;
        this.A0F = C06571fP.A08(c06671fd.A01, abstractC07231hqA01) ? c06671fd : new C06671fd(c06671fd.A00, abstractC07231hqA01);
        this.A0E = c1fj.A0C;
        this.A0D = c1fj.A0B;
        this.A0G = c1fj.A0E;
        this.A0J = c1fj.A0H;
        this.A0M = c1fj.A0K;
        this.A0L = c1fj.A0J;
        this.A0N = c1fj.A0L;
        this.A00 = c1fj.A00;
        this.A02 = c1fj.A02;
        this.A03 = c1fj.A03;
        this.A01 = c1fj.A01;
    }

    default C1fh() {
        this(new C1fj());
    }
}
