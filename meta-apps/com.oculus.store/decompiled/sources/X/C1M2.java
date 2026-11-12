package X;

import java.net.Proxy;
import java.net.ProxySelector;
import java.security.GeneralSecurityException;
import java.security.KeyManagementException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Random;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLContext;
import javax.net.ssl.SSLSocketFactory;
import javax.net.ssl.TrustManager;
import javax.net.ssl.TrustManagerFactory;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.1M2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1M2 implements Cloneable {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final Proxy A05;
    public final ProxySelector A06;
    public final List<C1NK> A07;
    public final List<C1OR> A08;
    public final List<C1OR> A09;
    public final List<C1N8> A0A;
    public final SocketFactory A0B;
    public final HostnameVerifier A0C;
    public final SSLSocketFactory A0D;
    public final InterfaceC26591Of A0E;
    public final InterfaceC26591Of A0F;
    public final C1OT A0G;
    public final C1MI A0H;
    public final C1KZ A0I;
    public final C1OB A0J;
    public final C1L1 A0K;
    public final C1M6 A0L;
    public final InterfaceC26571Od A0M;
    public final C1OZ A0N;
    public final AbstractC25571Kb A0O;
    public final boolean A0P;
    public final boolean A0Q;
    public final boolean A0R;
    public static final List<C1N8> A0T = AbstractC25731Ku.A08(C1N8.HTTP_2, C1N8.HTTP_1_1);
    public static final List<C1NK> A0S = AbstractC25731Ku.A08(C1NK.A06, C1NK.A04);

    public C1M2(C1M3 c1m3) throws NoSuchAlgorithmException, KeyStoreException, KeyManagementException {
        boolean z;
        AbstractC25571Kb abstractC25571KbA0A;
        this.A0L = c1m3.A0J;
        this.A05 = c1m3.A05;
        this.A0A = c1m3.A08;
        List<C1NK> list = c1m3.A07;
        this.A07 = list;
        List<C1OR> list2 = c1m3.A0Q;
        byte[] bArr = AbstractC25731Ku.A07;
        this.A08 = Collections.unmodifiableList(new ArrayList(list2));
        this.A09 = Collections.unmodifiableList(new ArrayList(c1m3.A0R));
        this.A0N = c1m3.A0L;
        this.A06 = c1m3.A06;
        this.A0K = c1m3.A0I;
        this.A0H = c1m3.A0F;
        this.A0G = c1m3.A0E;
        this.A0B = c1m3.A09;
        Iterator<C1NK> it = list.iterator();
        loop0: while (true) {
            while (it.hasNext()) {
                z = z || it.next().A01;
            }
        }
        SSLSocketFactory sSLSocketFactory = c1m3.A0B;
        if (sSLSocketFactory == null && z) {
            try {
                TrustManagerFactory trustManagerFactory = TrustManagerFactory.getInstance(TrustManagerFactory.getDefaultAlgorithm());
                trustManagerFactory.init((KeyStore) null);
                TrustManager[] trustManagers = trustManagerFactory.getTrustManagers();
                if (trustManagers.length == 1) {
                    TrustManager trustManager = trustManagers[0];
                    if (trustManager instanceof X509TrustManager) {
                        X509TrustManager x509TrustManager = (X509TrustManager) trustManager;
                        C25791Lb c25791Lb = C25791Lb.A00;
                        SSLContext sSLContextA06 = c25791Lb.A06();
                        sSLContextA06.init(null, new TrustManager[]{x509TrustManager}, null);
                        this.A0D = sSLContextA06.getSocketFactory();
                        abstractC25571KbA0A = c25791Lb.A0A(x509TrustManager);
                    }
                }
                throw new IllegalStateException(AbstractC10410d4.A0G("Unexpected default trust managers:", Arrays.toString(trustManagers)));
            } catch (GeneralSecurityException e) {
                throw C1LU.A00("No System TLS", e);
            }
        }
        this.A0D = sSLSocketFactory;
        abstractC25571KbA0A = c1m3.A0M;
        this.A0O = abstractC25571KbA0A;
        SSLSocketFactory sSLSocketFactory2 = this.A0D;
        if (sSLSocketFactory2 != null) {
            C25791Lb.A00.A08(sSLSocketFactory2);
        }
        this.A0C = c1m3.A0A;
        C1KZ c1kz = c1m3.A0G;
        AbstractC25571Kb abstractC25571Kb = this.A0O;
        this.A0I = AbstractC006402v.A00(c1kz.A01, abstractC25571Kb) ? c1kz : new C1KZ(c1kz.A00, abstractC25571Kb);
        this.A0F = c1m3.A0D;
        this.A0E = c1m3.A0C;
        this.A0J = c1m3.A0H;
        this.A0M = c1m3.A0K;
        this.A0Q = c1m3.A0O;
        this.A0P = c1m3.A0N;
        this.A0R = c1m3.A0P;
        this.A00 = c1m3.A00;
        this.A01 = c1m3.A01;
        this.A03 = c1m3.A03;
        this.A04 = c1m3.A04;
        this.A02 = c1m3.A02;
        if (this.A08.contains(null)) {
            StringBuilder sb = new StringBuilder("Null interceptor: ");
            sb.append(this.A08);
            throw new IllegalStateException(sb.toString());
        }
        if (this.A09.contains(null)) {
            StringBuilder sb2 = new StringBuilder("Null network interceptor: ");
            sb2.append(this.A09);
            throw new IllegalStateException(sb2.toString());
        }
    }

    public final C1MR A00(C1K2 c1k2, AbstractC26451Nq abstractC26451Nq) {
        List<C1N8> list = C1MR.A0N;
        C1MR c1mr = new C1MR(new Random(), c1k2, abstractC26451Nq, this.A02);
        C1M3 c1m3 = new C1M3(this);
        c1m3.A0L = new C1OQ(C1OI.A00);
        ArrayList arrayListA0v = AnonymousClass000.A0v(C1MR.A0N);
        C1N8 c1n8 = C1N8.H2_PRIOR_KNOWLEDGE;
        if (!arrayListA0v.contains(c1n8) && !arrayListA0v.contains(C1N8.HTTP_1_1)) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0c("protocols must contain h2_prior_knowledge or http/1.1: ", arrayListA0v));
        }
        if (arrayListA0v.contains(c1n8) && arrayListA0v.size() > 1) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0c("protocols containing h2_prior_knowledge cannot use other protocols: ", arrayListA0v));
        }
        if (arrayListA0v.contains(C1N8.HTTP_1_0)) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0c("protocols must not contain http/1.0: ", arrayListA0v));
        }
        if (arrayListA0v.contains(null)) {
            throw AnonymousClass000.A0V("protocols must not contain null");
        }
        arrayListA0v.remove(C1N8.SPDY_3);
        c1m3.A08 = Collections.unmodifiableList(arrayListA0v);
        C1M2 c1m2 = new C1M2(c1m3);
        C1K0 c1k0 = new C1K0(c1mr.A0L);
        c1k0.A02.A05("Upgrade", "websocket");
        c1k0.A02.A05("Connection", "Upgrade");
        c1k0.A02.A05("Sec-WebSocket-Key", c1mr.A0H);
        c1k0.A02.A05("Sec-WebSocket-Version", "13");
        C1K2 c1k2A01 = c1k0.A01();
        C1M4 c1m4A00 = C1M4.A00(c1m2, c1k2A01, true);
        c1mr.A08 = c1m4A00;
        c1m4A00.A03(new C52452fs(c1k2A01, 1, c1mr));
        return c1mr;
    }

    public C1M2() {
        this(new C1M3());
    }
}
