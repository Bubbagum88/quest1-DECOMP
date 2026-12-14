package X;

import com.oculus.presence.modules.homeprovider.HomeGraphQLManager;
import java.net.ProxySelector;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLContext;
import javax.net.ssl.SSLSocketFactory;
import javax.net.ssl.TrustManager;
import javax.net.ssl.TrustManagerFactory;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.0ZP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZP implements Cloneable {
    public final int A00;
    public final int A01;
    public final int A02;
    public final ProxySelector A03;
    public final List A04;
    public final List A05;
    public final List A06;
    public final List A07;
    public final SocketFactory A08;
    public final HostnameVerifier A09;
    public final SSLSocketFactory A0A;
    public final C0q9 A0B;
    public final C0q9 A0C;
    public final C0q3 A0D;
    public final C0q0 A0E;
    public final C0pw A0F;
    public final C0pv A0G;
    public final InterfaceC00970pu A0H;
    public final C0on A0I;
    public final boolean A0J;
    public final boolean A0K;
    public final boolean A0L;
    public static final List A0N = C0pY.A04(EnumC00900pj.HTTP_2, EnumC00900pj.HTTP_1_1);
    public static final List A0M = C0pY.A04(C00990py.A06, C00990py.A05, C00990py.A04);

    public C0ZP() {
        boolean z;
        C0on c0on = null;
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        C0pv c0pv = new C0pv();
        List list = A0N;
        List list2 = A0M;
        ProxySelector proxySelector = ProxySelector.getDefault();
        C0pw c0pw = C0pw.A00;
        SocketFactory socketFactory = SocketFactory.getDefault();
        C0ol c0ol = C0ol.A00;
        C0q3 c0q3 = C0q3.A02;
        C0q9 c0q9 = C0q9.A00;
        C0q0 c0q0 = new C0q0();
        InterfaceC00970pu interfaceC00970pu = InterfaceC00970pu.A00;
        this.A0G = c0pv;
        this.A07 = list;
        this.A04 = list2;
        this.A05 = Collections.unmodifiableList(AnonymousClass003.A0X(A0v));
        this.A06 = Collections.unmodifiableList(AnonymousClass003.A0X(A0v2));
        this.A03 = proxySelector;
        this.A0F = c0pw;
        this.A08 = socketFactory;
        Iterator it = this.A04.iterator();
        loop0: while (true) {
            while (it.hasNext()) {
                z = z || ((C00990py) it.next()).A01;
            }
        }
        if (z) {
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
                        this.A0A = sSLContext.getSocketFactory();
                        c0on = C0oo.A00.A02(x509TrustManager);
                    }
                }
                throw AnonymousClass000.A0Z(AnonymousClass000.A0k(Arrays.toString(trustManagers), AnonymousClass000.A0n("Unexpected default trust managers:")));
            } catch (GeneralSecurityException unused) {
                throw AnonymousClass003.A0L();
            }
        }
        this.A0A = null;
        this.A0I = c0on;
        this.A09 = c0ol;
        this.A0D = C0pY.A08(c0q3.A01, c0on) ? c0q3 : new C0q3(c0q3.A00, c0on);
        this.A0C = c0q9;
        this.A0B = c0q9;
        this.A0E = c0q0;
        this.A0H = interfaceC00970pu;
        this.A0K = true;
        this.A0J = true;
        this.A0L = true;
        this.A00 = HomeGraphQLManager.POLLING_INTERVAL;
        this.A01 = HomeGraphQLManager.POLLING_INTERVAL;
        this.A02 = HomeGraphQLManager.POLLING_INTERVAL;
    }

    static {
        C0ZQ.A00 = new C0ZQ();
    }
}
