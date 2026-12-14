package okhttp3;

import X.AnonymousClass000;
import X.C06910gm;
import X.C0vE;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import java.net.Proxy;
import java.net.ProxySelector;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;
import okhttp3.HttpUrl;
import okhttp3.internal.Util;

/* loaded from: classes2.dex */
public final class Address {
    public final CertificatePinner certificatePinner;
    public final List connectionSpecs;
    public final Dns dns;
    public final HostnameVerifier hostnameVerifier;
    public final List protocols;
    public final Proxy proxy;
    public final Authenticator proxyAuthenticator;
    public final ProxySelector proxySelector;
    public final SocketFactory socketFactory;
    public final SSLSocketFactory sslSocketFactory;
    public final HttpUrl url;

    public boolean equals(Object obj) {
        if (obj instanceof Address) {
            Address address = (Address) obj;
            if (this.url.equals(address.url) && equalsNonHost(address)) {
                return true;
            }
        }
        return false;
    }

    public boolean equalsNonHost(Address address) {
        return this.dns.equals(address.dns) && this.proxyAuthenticator.equals(address.proxyAuthenticator) && this.protocols.equals(address.protocols) && this.connectionSpecs.equals(address.connectionSpecs) && this.proxySelector.equals(address.proxySelector) && C0vE.A00(this.proxy, address.proxy) && C0vE.A00(this.sslSocketFactory, address.sslSocketFactory) && C0vE.A00(this.hostnameVerifier, address.hostnameVerifier) && C0vE.A00(this.certificatePinner, address.certificatePinner) && this.url.port == address.url.port;
    }

    public int hashCode() {
        return ((((((C06910gm.A0A(this.proxySelector, (((C06910gm.A0A(this.proxyAuthenticator, C06910gm.A0A(this.dns, (527 + this.url.hashCode()) * 31)) + this.protocols.hashCode()) * 31) + this.connectionSpecs.hashCode()) * 31) + AnonymousClass000.A05(this.proxy)) * 31) + AnonymousClass000.A05(this.sslSocketFactory)) * 31) + AnonymousClass000.A05(this.hostnameVerifier)) * 31) + AnonymousClass000.A05(this.certificatePinner);
    }

    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Address{");
        HttpUrl httpUrl = this.url;
        A0h.append(httpUrl.host);
        A0h.append(":");
        A0h.append(httpUrl.port);
        Proxy proxy = this.proxy;
        if (proxy != null) {
            A0h.append(", proxy=");
            A0h.append(proxy);
        } else {
            A0h.append(", proxySelector=");
            A0h.append(this.proxySelector);
        }
        return AnonymousClass000.A0P("}", A0h);
    }

    public Address(String str, int i, Dns dns, SocketFactory socketFactory, SSLSocketFactory sSLSocketFactory, HostnameVerifier hostnameVerifier, CertificatePinner certificatePinner, Authenticator authenticator, Proxy proxy, List list, List list2, ProxySelector proxySelector) {
        String str2;
        HttpUrl.Builder builder = new HttpUrl.Builder();
        builder.scheme(sSLSocketFactory != null ? FitnessNetworkRequest.OCULUS_GRAPHAPI_SCHEME : "http");
        builder.host(str);
        builder.port(i);
        this.url = builder.build();
        if (dns != null) {
            this.dns = dns;
            if (socketFactory != null) {
                this.socketFactory = socketFactory;
                if (authenticator != null) {
                    this.proxyAuthenticator = authenticator;
                    if (list != null) {
                        this.protocols = Util.immutableList(list);
                        if (list2 != null) {
                            this.connectionSpecs = Util.immutableList(list2);
                            if (proxySelector != null) {
                                this.proxySelector = proxySelector;
                                this.proxy = proxy;
                                this.sslSocketFactory = sSLSocketFactory;
                                this.hostnameVerifier = hostnameVerifier;
                                this.certificatePinner = certificatePinner;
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
        throw AnonymousClass000.A0I(str2);
    }

    public CertificatePinner certificatePinner() {
        return this.certificatePinner;
    }

    public List connectionSpecs() {
        return this.connectionSpecs;
    }

    public Dns dns() {
        return this.dns;
    }

    public HostnameVerifier hostnameVerifier() {
        return this.hostnameVerifier;
    }

    public List protocols() {
        return this.protocols;
    }

    public Proxy proxy() {
        return this.proxy;
    }

    public Authenticator proxyAuthenticator() {
        return this.proxyAuthenticator;
    }

    public ProxySelector proxySelector() {
        return this.proxySelector;
    }

    public SocketFactory socketFactory() {
        return this.socketFactory;
    }

    public SSLSocketFactory sslSocketFactory() {
        return this.sslSocketFactory;
    }

    public HttpUrl url() {
        return this.url;
    }
}
