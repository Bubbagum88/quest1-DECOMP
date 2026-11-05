package kotlin;

import java.net.Proxy;
import java.net.ProxySelector;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.0eG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04180eG {
    public final Proxy A00;
    public final ProxySelector A01;
    public final List<C04380ee> A02;
    public final List<C0fG> A03;
    public final SocketFactory A04;
    public final HostnameVerifier A05;
    public final SSLSocketFactory A06;
    public final InterfaceC04250eP A07;
    public final C0eY A08;
    public final InterfaceC04420ei A09;
    public final C0f3 A0A;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C04180eG)) {
            return false;
        }
        C04180eG c04180eG = (C04180eG) obj;
        return this.A0A.equals(c04180eG.A0A) && this.A09.equals(c04180eG.A09) && this.A07.equals(c04180eG.A07) && this.A03.equals(c04180eG.A03) && this.A02.equals(c04180eG.A02) && this.A01.equals(c04180eG.A01) && C0fT.A08(this.A00, c04180eG.A00) && C0fT.A08(this.A06, c04180eG.A06) && C0fT.A08(this.A05, c04180eG.A05) && C0fT.A08(this.A08, c04180eG.A08);
    }

    public final int hashCode() {
        int iHashCode = (((((((((((527 + this.A0A.hashCode()) * 31) + this.A09.hashCode()) * 31) + this.A07.hashCode()) * 31) + this.A03.hashCode()) * 31) + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31;
        Proxy proxy = this.A00;
        int iHashCode2 = (iHashCode + (proxy != null ? proxy.hashCode() : 0)) * 31;
        SSLSocketFactory sSLSocketFactory = this.A06;
        int iHashCode3 = (iHashCode2 + (sSLSocketFactory != null ? sSLSocketFactory.hashCode() : 0)) * 31;
        HostnameVerifier hostnameVerifier = this.A05;
        int iHashCode4 = (iHashCode3 + (hostnameVerifier != null ? hostnameVerifier.hashCode() : 0)) * 31;
        C0eY c0eY = this.A08;
        return iHashCode4 + (c0eY != null ? c0eY.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Address{");
        C0f3 c0f3 = this.A0A;
        sbA0f.append(c0f3.A02);
        sbA0f.append(":");
        sbA0f.append(c0f3.A00);
        Proxy proxy = this.A00;
        if (proxy != null) {
            sbA0f.append(", proxy=");
            sbA0f.append(proxy);
        } else {
            sbA0f.append(", proxySelector=");
            sbA0f.append(this.A01);
        }
        return AnonymousClass000.A0U("}", sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ILX/0ei;Ljavax/net/SocketFactory;Ljavax/net/ssl/SSLSocketFactory;Ljavax/net/ssl/HostnameVerifier;LX/0eY;LX/0eP;Ljava/net/Proxy;Ljava/util/List<LX/0fG;>;Ljava/util/List<LX/0ee;>;Ljava/net/ProxySelector;)V */
    public C04180eG(String str, Proxy proxy, ProxySelector proxySelector, List list, List list2, SocketFactory socketFactory, HostnameVerifier hostnameVerifier, SSLSocketFactory sSLSocketFactory, InterfaceC04250eP interfaceC04250eP, C0eY c0eY, InterfaceC04420ei interfaceC04420ei, int i) {
        String str2;
        C0f2 c0f2 = new C0f2();
        c0f2.A07(sSLSocketFactory != null ? "https" : "http");
        c0f2.A06(str);
        if (i > 0 && i <= 65535) {
            c0f2.A01 = i;
            this.A0A = c0f2.A04();
            if (interfaceC04420ei != null) {
                this.A09 = interfaceC04420ei;
                if (socketFactory != null) {
                    this.A04 = socketFactory;
                    if (interfaceC04250eP != null) {
                        this.A07 = interfaceC04250eP;
                        if (list != null) {
                            this.A03 = AnonymousClass000.A0o(list);
                            if (list2 != null) {
                                this.A02 = AnonymousClass000.A0o(list2);
                                if (proxySelector != null) {
                                    this.A01 = proxySelector;
                                    this.A00 = proxy;
                                    this.A06 = sSLSocketFactory;
                                    this.A05 = hostnameVerifier;
                                    this.A08 = c0eY;
                                    return;
                                }
                                str2 = "proxySelector == null";
                            } else {
                                str2 = "connectionSpecs == null";
                            }
                        } else {
                            str2 = "protocols == null";
                        }
                    } else {
                        str2 = "proxyAuthenticator == null";
                    }
                } else {
                    str2 = "socketFactory == null";
                }
            } else {
                str2 = "dns == null";
            }
            throw AnonymousClass000.A0K(str2);
        }
        throw AnonymousClass000.A0H(C003303x.A00(i, "unexpected port: "));
    }
}
