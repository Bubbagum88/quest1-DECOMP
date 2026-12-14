package okhttp3;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import java.net.InetSocketAddress;
import java.net.Proxy;

/* loaded from: classes2.dex */
public final class Route {
    public final Address address;
    public final InetSocketAddress inetSocketAddress;
    public final Proxy proxy;

    public boolean equals(Object obj) {
        if (obj instanceof Route) {
            Route route = (Route) obj;
            if (route.address.equals(this.address) && route.proxy.equals(this.proxy) && route.inetSocketAddress.equals(this.inetSocketAddress)) {
                return true;
            }
        }
        return false;
    }

    public int hashCode() {
        return C06920gn.A08(this.inetSocketAddress, C06910gm.A0A(this.proxy, (527 + this.address.hashCode()) * 31));
    }

    public boolean requiresTunnel() {
        return this.address.sslSocketFactory != null && this.proxy.type() == Proxy.Type.HTTP;
    }

    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Route{");
        A0h.append(this.inetSocketAddress);
        return AnonymousClass000.A0P("}", A0h);
    }

    public Route(Address address, Proxy proxy, InetSocketAddress inetSocketAddress) {
        String str;
        if (address == null) {
            str = "address == null";
        } else if (proxy == null) {
            str = "proxy == null";
        } else {
            if (inetSocketAddress != null) {
                this.address = address;
                this.proxy = proxy;
                this.inetSocketAddress = inetSocketAddress;
                return;
            }
            str = "inetSocketAddress == null";
        }
        throw AnonymousClass000.A0I(str);
    }

    public Address address() {
        return this.address;
    }

    public Proxy proxy() {
        return this.proxy;
    }

    public InetSocketAddress socketAddress() {
        return this.inetSocketAddress;
    }
}
