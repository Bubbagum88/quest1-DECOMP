package X;

import java.net.Proxy;
import java.net.ProxySelector;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.1MH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MH {
    public final Proxy A00;
    public final ProxySelector A01;
    public final List<C1NK> A02;
    public final List<C1N8> A03;
    public final SocketFactory A04;
    public final HostnameVerifier A05;
    public final SSLSocketFactory A06;
    public final InterfaceC26591Of A07;
    public final C1KZ A08;
    public final InterfaceC26571Od A09;
    public final C25751Kw A0A;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ILX/1Od;Ljavax/net/SocketFactory;Ljavax/net/ssl/SSLSocketFactory;Ljavax/net/ssl/HostnameVerifier;LX/1KZ;LX/1Of;Ljava/net/Proxy;Ljava/util/List<LX/1N8;>;Ljava/util/List<LX/1NK;>;Ljava/net/ProxySelector;)V */
    public C1MH(String str, Proxy proxy, ProxySelector proxySelector, List list, List list2, SocketFactory socketFactory, HostnameVerifier hostnameVerifier, SSLSocketFactory sSLSocketFactory, InterfaceC26591Of interfaceC26591Of, C1KZ c1kz, InterfaceC26571Od interfaceC26571Od, int i) {
        C25741Kv c25741Kv = new C25741Kv();
        c25741Kv.A06(sSLSocketFactory != null ? "https" : "http");
        c25741Kv.A05(str);
        if (i <= 0 || i > 65535) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("unexpected port: ", i));
        }
        c25741Kv.A00 = i;
        this.A0A = c25741Kv.A01();
        if (interfaceC26571Od == null) {
            throw new NullPointerException("dns == null");
        }
        this.A09 = interfaceC26571Od;
        if (socketFactory == null) {
            throw new NullPointerException("socketFactory == null");
        }
        this.A04 = socketFactory;
        if (interfaceC26591Of == null) {
            throw new NullPointerException("proxyAuthenticator == null");
        }
        this.A07 = interfaceC26591Of;
        if (list == null) {
            throw new NullPointerException("protocols == null");
        }
        byte[] bArr = AbstractC25731Ku.A07;
        this.A03 = Collections.unmodifiableList(new ArrayList(list));
        if (list2 == null) {
            throw new NullPointerException("connectionSpecs == null");
        }
        this.A02 = Collections.unmodifiableList(new ArrayList(list2));
        if (proxySelector == null) {
            throw new NullPointerException("proxySelector == null");
        }
        this.A01 = proxySelector;
        this.A00 = proxy;
        this.A06 = sSLSocketFactory;
        this.A05 = hostnameVerifier;
        this.A08 = c1kz;
    }

    public final boolean A00(C1MH c1mh) {
        return this.A09.equals(c1mh.A09) && this.A07.equals(c1mh.A07) && this.A03.equals(c1mh.A03) && this.A02.equals(c1mh.A02) && this.A01.equals(c1mh.A01) && AbstractC006402v.A00(this.A00, c1mh.A00) && AbstractC006402v.A00(this.A06, c1mh.A06) && AbstractC006402v.A00(this.A05, c1mh.A05) && AbstractC006402v.A00(this.A08, c1mh.A08) && this.A0A.A00 == c1mh.A0A.A00;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C1MH) {
            C1MH c1mh = (C1MH) obj;
            if (this.A0A.equals(c1mh.A0A) && A00(c1mh)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        int iHashCode = (((((((((((527 + this.A0A.hashCode()) * 31) + this.A09.hashCode()) * 31) + this.A07.hashCode()) * 31) + this.A03.hashCode()) * 31) + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31;
        Proxy proxy = this.A00;
        int iHashCode2 = (iHashCode + (proxy == null ? 0 : proxy.hashCode())) * 31;
        SSLSocketFactory sSLSocketFactory = this.A06;
        int iHashCode3 = (iHashCode2 + (sSLSocketFactory == null ? 0 : sSLSocketFactory.hashCode())) * 31;
        HostnameVerifier hostnameVerifier = this.A05;
        int iHashCode4 = (iHashCode3 + (hostnameVerifier == null ? 0 : hostnameVerifier.hashCode())) * 31;
        C1KZ c1kz = this.A08;
        return iHashCode4 + (c1kz == null ? 0 : c1kz.hashCode());
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Address{");
        C25751Kw c25751Kw = this.A0A;
        sbA0o.append(c25751Kw.A02);
        sbA0o.append(":");
        sbA0o.append(c25751Kw.A00);
        Object obj = this.A00;
        if (obj != null) {
            sbA0o.append(", proxy=");
        } else {
            sbA0o.append(", proxySelector=");
            obj = this.A01;
        }
        sbA0o.append(obj);
        return AnonymousClass002.A0t(sbA0o);
    }
}
