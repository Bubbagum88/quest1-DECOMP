package X;

import java.net.Proxy;
import java.net.ProxySelector;
import java.util.ArrayList;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.1M3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1M3 {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public Proxy A05;
    public ProxySelector A06;
    public List<C1NK> A07;
    public List<C1N8> A08;
    public SocketFactory A09;
    public HostnameVerifier A0A;
    public SSLSocketFactory A0B;
    public InterfaceC26591Of A0C;
    public InterfaceC26591Of A0D;
    public C1OT A0E;
    public C1MI A0F;
    public C1KZ A0G;
    public C1OB A0H;
    public C1L1 A0I;
    public C1M6 A0J;
    public InterfaceC26571Od A0K;
    public C1OZ A0L;
    public AbstractC25571Kb A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;
    public final List<C1OR> A0Q;
    public final List<C1OR> A0R;

    public C1M3(C1M2 c1m2) {
        ArrayList arrayList = new ArrayList();
        this.A0Q = arrayList;
        ArrayList arrayList2 = new ArrayList();
        this.A0R = arrayList2;
        this.A0J = c1m2.A0L;
        this.A05 = c1m2.A05;
        this.A08 = c1m2.A0A;
        this.A07 = c1m2.A07;
        arrayList.addAll(c1m2.A08);
        arrayList2.addAll(c1m2.A09);
        this.A0L = c1m2.A0N;
        this.A06 = c1m2.A06;
        this.A0I = c1m2.A0K;
        this.A0E = c1m2.A0G;
        this.A0F = c1m2.A0H;
        this.A09 = c1m2.A0B;
        this.A0B = c1m2.A0D;
        this.A0M = c1m2.A0O;
        this.A0A = c1m2.A0C;
        this.A0G = c1m2.A0I;
        this.A0D = c1m2.A0F;
        this.A0C = c1m2.A0E;
        this.A0H = c1m2.A0J;
        this.A0K = c1m2.A0M;
        this.A0O = c1m2.A0Q;
        this.A0N = c1m2.A0P;
        this.A0P = c1m2.A0R;
        this.A00 = c1m2.A00;
        this.A01 = c1m2.A01;
        this.A03 = c1m2.A03;
        this.A04 = c1m2.A04;
        this.A02 = c1m2.A02;
    }

    public final void A00(SSLSocketFactory sSLSocketFactory, X509TrustManager x509TrustManager) {
        if (sSLSocketFactory == null) {
            throw AnonymousClass000.A0a("sslSocketFactory == null");
        }
        if (x509TrustManager == null) {
            throw AnonymousClass000.A0a("trustManager == null");
        }
        this.A0B = sSLSocketFactory;
        this.A0M = C25791Lb.A00.A0A(x509TrustManager);
    }

    public C1M3() {
        this.A0Q = new ArrayList();
        this.A0R = new ArrayList();
        this.A0J = new C1M6();
        this.A08 = C1M2.A0T;
        this.A07 = C1M2.A0S;
        this.A0L = new C1OQ(C1OI.A00);
        ProxySelector proxySelector = ProxySelector.getDefault();
        this.A06 = proxySelector;
        if (proxySelector == null) {
            this.A06 = new C26301Nb();
        }
        this.A0I = C1L1.A00;
        this.A09 = SocketFactory.getDefault();
        this.A0A = C25621Kh.A00;
        this.A0G = C1KZ.A02;
        InterfaceC26591Of interfaceC26591Of = InterfaceC26591Of.A00;
        this.A0D = interfaceC26591Of;
        this.A0C = interfaceC26591Of;
        this.A0H = new C1OB();
        this.A0K = InterfaceC26571Od.A00;
        this.A0O = true;
        this.A0N = true;
        this.A0P = true;
        this.A00 = 0;
        this.A01 = 10000;
        this.A03 = 10000;
        this.A04 = 10000;
        this.A02 = 0;
    }
}
