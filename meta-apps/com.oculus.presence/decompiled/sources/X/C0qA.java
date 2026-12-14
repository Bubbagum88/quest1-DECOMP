package X;

import java.net.ProxySelector;
import java.util.Collections;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.0qA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0qA {
    public final ProxySelector A00;
    public final List A01;
    public final List A02;
    public final SocketFactory A03;
    public final HostnameVerifier A04;
    public final SSLSocketFactory A05;
    public final C0q9 A06;
    public final C0q3 A07;
    public final InterfaceC00970pu A08;
    public final C00930pn A09;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0qA)) {
            return false;
        }
        C0qA c0qA = (C0qA) obj;
        return this.A09.equals(c0qA.A09) && this.A08.equals(c0qA.A08) && this.A06.equals(c0qA.A06) && this.A02.equals(c0qA.A02) && this.A01.equals(c0qA.A01) && this.A00.equals(c0qA.A00) && C0pY.A08(this.A05, c0qA.A05) && C0pY.A08(this.A04, c0qA.A04) && C0pY.A08(this.A07, c0qA.A07);
    }

    public final int hashCode() {
        int A0C = ((((AnonymousClass002.A0C(this.A00, ((((AnonymousClass002.A0C(this.A06, AnonymousClass002.A0C(this.A08, (527 + this.A09.hashCode()) * 31) * 31) * 31) + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) * 31 * 31) + AnonymousClass001.A08(this.A05)) * 31) + AnonymousClass001.A08(this.A04)) * 31;
        C0q3 c0q3 = this.A07;
        return A0C + (c0q3 != null ? c0q3.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Address{");
        C00930pn c00930pn = this.A09;
        A0o.append(c00930pn.A02);
        A0o.append(":");
        A0o.append(c00930pn.A00);
        A0o.append(", proxySelector=");
        A0o.append(this.A00);
        return AnonymousClass000.A0k("}", A0o);
    }

    public C0qA(String str, ProxySelector proxySelector, List list, List list2, SocketFactory socketFactory, HostnameVerifier hostnameVerifier, SSLSocketFactory sSLSocketFactory, C0q9 c0q9, C0q3 c0q3, InterfaceC00970pu interfaceC00970pu, int i) {
        String str2;
        String A0k;
        C00940po c00940po = new C00940po();
        String str3 = sSLSocketFactory != null ? "https" : "http";
        String str4 = "http";
        if (!str3.equalsIgnoreCase("http")) {
            str4 = "https";
            if (!str3.equalsIgnoreCase("https")) {
                A0k = AnonymousClass000.A0k(str3, AnonymousClass000.A0n("unexpected scheme: "));
                throw AnonymousClass000.A0X(A0k);
            }
        }
        c00940po.A05 = str4;
        if (str != null) {
            String A00 = C00940po.A00(str, 0, str.length());
            if (A00 != null) {
                c00940po.A04 = A00;
                if (i > 0 && i <= 65535) {
                    c00940po.A00 = i;
                    this.A09 = c00940po.A03();
                    if (interfaceC00970pu != null) {
                        this.A08 = interfaceC00970pu;
                        if (socketFactory != null) {
                            this.A03 = socketFactory;
                            if (c0q9 != null) {
                                this.A06 = c0q9;
                                if (list != null) {
                                    this.A02 = Collections.unmodifiableList(AnonymousClass003.A0X(list));
                                    if (list2 != null) {
                                        this.A01 = Collections.unmodifiableList(AnonymousClass003.A0X(list2));
                                        if (proxySelector != null) {
                                            this.A00 = proxySelector;
                                            this.A05 = sSLSocketFactory;
                                            this.A04 = hostnameVerifier;
                                            this.A07 = c0q3;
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
                    A0k = AnonymousClass003.A0S(AnonymousClass000.A0n("unexpected port: "), i);
                }
            } else {
                A0k = AnonymousClass000.A0k(str, AnonymousClass000.A0n("unexpected host: "));
            }
            throw AnonymousClass000.A0X(A0k);
        }
        str2 = "host == null";
        throw AnonymousClass001.A0l(str2);
    }
}
