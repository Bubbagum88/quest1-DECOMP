package X;

import java.net.ProxySelector;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.13o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C132913o {
    public final ProxySelector A00;
    public final List A01;
    public final List A02;
    public final SocketFactory A03;
    public final HostnameVerifier A04;
    public final SSLSocketFactory A05;
    public final InterfaceC136515a A06;
    public final C13N A07;
    public final C15W A08;
    public final C132713m A09;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C132913o)) {
            return false;
        }
        C132913o c132913o = (C132913o) obj;
        return this.A09.equals(c132913o.A09) && this.A08.equals(c132913o.A08) && this.A06.equals(c132913o.A06) && this.A02.equals(c132913o.A02) && this.A01.equals(c132913o.A01) && this.A00.equals(c132913o.A00) && C132613l.A08(this.A05, c132913o.A05) && C132613l.A08(this.A04, c132913o.A04) && C132613l.A08(this.A07, c132913o.A07);
    }

    public final int hashCode() {
        int hashCode = (((((((((((527 + this.A09.hashCode()) * 31) + this.A08.hashCode()) * 31) + this.A06.hashCode()) * 31) + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode()) * 31 * 31;
        SSLSocketFactory sSLSocketFactory = this.A05;
        int hashCode2 = (hashCode + (sSLSocketFactory != null ? sSLSocketFactory.hashCode() : 0)) * 31;
        HostnameVerifier hostnameVerifier = this.A04;
        int hashCode3 = (hashCode2 + (hostnameVerifier != null ? hostnameVerifier.hashCode() : 0)) * 31;
        C13N c13n = this.A07;
        return hashCode3 + (c13n != null ? c13n.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Address{");
        C132713m c132713m = this.A09;
        C0SA.A0c(c132713m.A02, A0O);
        A0O.append(c132713m.A00);
        A0O.append(", proxySelector=");
        A0O.append(this.A00);
        return AnonymousClass000.A0G("}", A0O);
    }

    public C132913o(String str, ProxySelector proxySelector, List list, List list2, SocketFactory socketFactory, HostnameVerifier hostnameVerifier, SSLSocketFactory sSLSocketFactory, InterfaceC136515a interfaceC136515a, C13N c13n, C15W c15w, int i) {
        String str2;
        String A02;
        C132813n c132813n = new C132813n();
        String str3 = sSLSocketFactory != null ? "https" : "http";
        String str4 = "http";
        if (!str3.equalsIgnoreCase("http")) {
            str4 = "https";
            if (!str3.equalsIgnoreCase("https")) {
                A02 = AnonymousClass002.A02("unexpected scheme: ", str3);
                throw AnonymousClass000.A09(A02);
            }
        }
        c132813n.A05 = str4;
        if (str != null) {
            String A00 = C132813n.A00(0, str.length(), str);
            if (A00 != null) {
                c132813n.A04 = A00;
                if (i > 0 && i <= 65535) {
                    c132813n.A00 = i;
                    this.A09 = c132813n.A04();
                    if (c15w != null) {
                        this.A08 = c15w;
                        if (socketFactory != null) {
                            this.A03 = socketFactory;
                            if (interfaceC136515a != null) {
                                this.A06 = interfaceC136515a;
                                if (list != null) {
                                    this.A02 = Collections.unmodifiableList(new ArrayList(list));
                                    if (list2 != null) {
                                        this.A01 = Collections.unmodifiableList(new ArrayList(list2));
                                        if (proxySelector != null) {
                                            this.A00 = proxySelector;
                                            this.A05 = sSLSocketFactory;
                                            this.A04 = hostnameVerifier;
                                            this.A07 = c13n;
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
                    A02 = AnonymousClass002.A01("unexpected port: ", i);
                }
            } else {
                A02 = AnonymousClass002.A02("unexpected host: ", str);
            }
            throw AnonymousClass000.A09(A02);
        }
        str2 = "host == null";
        throw AnonymousClass000.A0B(str2);
    }
}
