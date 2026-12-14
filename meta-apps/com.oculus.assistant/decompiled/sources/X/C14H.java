package X;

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

/* renamed from: X.14H, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14H implements Cloneable {
    public final C13P A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final ProxySelector A04;
    public final List A05;
    public final List A06;
    public final List A07;
    public final List A08;
    public final SocketFactory A09;
    public final HostnameVerifier A0A;
    public final SSLSocketFactory A0B;
    public final InterfaceC136515a A0C;
    public final InterfaceC136515a A0D;
    public final C13N A0E;
    public final C134714i A0F;
    public final C15Y A0G;
    public final C14X A0H;
    public final C15W A0I;
    public final boolean A0J;
    public final boolean A0K;
    public final boolean A0L;
    public static final List A0N = C132613l.A04(AnonymousClass153.HTTP_2, AnonymousClass153.HTTP_1_1);
    public static final List A0M = C132613l.A04(C15A.A06, C15A.A05, C15A.A04);

    static {
        AnonymousClass159.A00 = new AnonymousClass159();
    }

    public C14H(ProxySelector proxySelector, List list, List list2, List list3, List list4, SocketFactory socketFactory, HostnameVerifier hostnameVerifier, InterfaceC136515a interfaceC136515a, InterfaceC136515a interfaceC136515a2, C13N c13n, C134714i c134714i, C15Y c15y, C14X c14x, C15W c15w, int i, int i2, int i3) {
        boolean z;
        this.A0H = c14x;
        this.A08 = list4;
        this.A05 = list;
        this.A06 = Collections.unmodifiableList(new ArrayList(list2));
        this.A07 = Collections.unmodifiableList(new ArrayList(list3));
        this.A04 = proxySelector;
        this.A0G = c15y;
        this.A09 = socketFactory;
        Iterator it = list.iterator();
        loop0: while (true) {
            while (it.hasNext()) {
                z = z || ((C15A) it.next()).A01;
            }
        }
        C13P c13p = null;
        if (!z) {
            this.A0B = null;
        } else {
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
                            this.A0B = sSLContext.getSocketFactory();
                            c13p = C14M.A01.A00(x509TrustManager);
                        } catch (GeneralSecurityException unused) {
                            throw new AssertionError();
                        }
                    }
                }
                throw AnonymousClass000.A0A(AnonymousClass002.A02("Unexpected default trust managers:", Arrays.toString(trustManagers)));
            } catch (GeneralSecurityException unused2) {
                throw new AssertionError();
            }
        }
        this.A00 = c13p;
        this.A0A = hostnameVerifier;
        this.A0E = C132613l.A08(c13n.A01, c13p) ? c13n : new C13N(c13n.A00, c13p);
        this.A0D = interfaceC136515a2;
        this.A0C = interfaceC136515a;
        this.A0F = c134714i;
        this.A0I = c15w;
        this.A0K = true;
        this.A0J = true;
        this.A0L = true;
        this.A01 = i;
        this.A02 = i2;
        this.A03 = i3;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C14H() {
        /*
            r17 = this;
            java.util.ArrayList r3 = X.AnonymousClass000.A0R()
            java.util.ArrayList r4 = X.AnonymousClass000.A0R()
            X.14X r13 = new X.14X
            r13.<init>()
            java.util.List r5 = X.C14H.A0N
            java.util.List r2 = X.C14H.A0M
            java.net.ProxySelector r1 = java.net.ProxySelector.getDefault()
            X.15Y r12 = X.C15Y.A00
            javax.net.SocketFactory r6 = javax.net.SocketFactory.getDefault()
            X.12d r7 = new X.12d
            r7.<init>()
            X.13N r10 = X.C13N.A02
            X.15a r8 = X.InterfaceC136515a.A00
            X.14i r11 = new X.14i
            r11.<init>()
            X.15W r14 = X.C15W.A00
            r15 = 10000(0x2710, float:1.4013E-41)
            r0 = r17
            r9 = r8
            r16 = r15
            r17 = r15
            r0.<init>(r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, r15, r16, r17)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14H.<init>():void");
    }
}
