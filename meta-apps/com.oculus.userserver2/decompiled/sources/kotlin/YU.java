package kotlin;

import java.net.Proxy;
import java.net.ProxySelector;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;

/* loaded from: classes2.dex */
public final class YU {
    public final Proxy A00;
    public final ProxySelector A01;
    public final List<C0162am> A02;
    public final List<EnumC0174bT> A03;
    public final SocketFactory A04;
    public final HostnameVerifier A05;
    public final SSLSocketFactory A06;
    public final InterfaceC0137Zk A07;
    public final YT A08;
    public final InterfaceC0134Zg A09;
    public final aO A0A;

    public final boolean equals(Object obj) {
        if (!(obj instanceof YU)) {
            return false;
        }
        YU yu = (YU) obj;
        return this.A0A.equals(yu.A0A) && this.A09.equals(yu.A09) && this.A07.equals(yu.A07) && this.A03.equals(yu.A03) && this.A02.equals(yu.A02) && this.A01.equals(yu.A01) && Zr.A08(this.A00, yu.A00) && Zr.A08(this.A06, yu.A06) && Zr.A08(this.A05, yu.A05) && Zr.A08(this.A08, yu.A08);
    }

    public final int hashCode() {
        int hashCode = (((((((((((527 + this.A0A.hashCode()) * 31) + this.A09.hashCode()) * 31) + this.A07.hashCode()) * 31) + this.A03.hashCode()) * 31) + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31;
        Proxy proxy = this.A00;
        int hashCode2 = (hashCode + (proxy != null ? proxy.hashCode() : 0)) * 31;
        SSLSocketFactory sSLSocketFactory = this.A06;
        int hashCode3 = (hashCode2 + (sSLSocketFactory != null ? sSLSocketFactory.hashCode() : 0)) * 31;
        HostnameVerifier hostnameVerifier = this.A05;
        int hashCode4 = (hashCode3 + (hostnameVerifier != null ? hostnameVerifier.hashCode() : 0)) * 31;
        YT yt = this.A08;
        return hashCode4 + (yt != null ? yt.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Address{");
        aO aOVar = this.A0A;
        C0122Wf.A0P(aOVar.A02, A0N);
        A0N.append(aOVar.A00);
        Proxy proxy = this.A00;
        if (proxy != null) {
            A0N.append(", proxy=");
            A0N.append(proxy);
        } else {
            A0N.append(", proxySelector=");
            A0N.append(this.A01);
        }
        return AnonymousClass00.A0G("}", A0N);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ILX/Zg;Ljavax/net/SocketFactory;Ljavax/net/ssl/SSLSocketFactory;Ljavax/net/ssl/HostnameVerifier;LX/YT;LX/Zk;Ljava/net/Proxy;Ljava/util/List<LX/bT;>;Ljava/util/List<LX/am;>;Ljava/net/ProxySelector;)V */
    public YU(String str, Proxy proxy, ProxySelector proxySelector, List list, List list2, SocketFactory socketFactory, HostnameVerifier hostnameVerifier, SSLSocketFactory sSLSocketFactory, InterfaceC0137Zk interfaceC0137Zk, YT yt, InterfaceC0134Zg interfaceC0134Zg, int i) {
        String str2;
        C0152aN c0152aN = new C0152aN();
        String str3 = sSLSocketFactory != null ? "https" : "http";
        String str4 = "http";
        if (!str3.equalsIgnoreCase("http")) {
            str4 = "https";
            if (!str3.equalsIgnoreCase("https")) {
                throw C0122Wf.A08("unexpected scheme: ", str3);
            }
        }
        c0152aN.A05 = str4;
        if (str != null) {
            String A00 = C0152aN.A00(str, 0, str.length());
            if (A00 != null) {
                c0152aN.A04 = A00;
                if (i > 0 && i <= 65535) {
                    c0152aN.A00 = i;
                    this.A0A = c0152aN.A03();
                    if (interfaceC0134Zg != null) {
                        this.A09 = interfaceC0134Zg;
                        if (socketFactory != null) {
                            this.A04 = socketFactory;
                            if (interfaceC0137Zk != null) {
                                this.A07 = interfaceC0137Zk;
                                if (list != null) {
                                    this.A03 = C0122Wf.A0I(list);
                                    if (list2 != null) {
                                        this.A02 = C0122Wf.A0I(list2);
                                        if (proxySelector != null) {
                                            this.A01 = proxySelector;
                                            this.A00 = proxy;
                                            this.A06 = sSLSocketFactory;
                                            this.A05 = hostnameVerifier;
                                            this.A08 = yt;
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
                } else {
                    throw AnonymousClass00.A08(C0Z.A01("unexpected port: ", i));
                }
            } else {
                throw C0122Wf.A08("unexpected host: ", str);
            }
        } else {
            str2 = "host == null";
        }
        throw AnonymousClass00.A0B(str2);
    }
}
