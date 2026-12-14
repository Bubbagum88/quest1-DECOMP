package okhttp3.internal.connection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.net.SocketAddress;
import java.net.SocketException;
import java.net.UnknownHostException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.NoSuchElementException;
import okhttp3.Address;
import okhttp3.Call;
import okhttp3.EventListener;
import okhttp3.HttpUrl;
import okhttp3.Route;
import okhttp3.internal.Util;

/* loaded from: classes2.dex */
public final class RouteSelector {
    public final Address address;
    public final Call call;
    public final EventListener eventListener;
    public int nextProxyIndex;
    public final RouteDatabase routeDatabase;
    public List proxies = Collections.emptyList();
    public List inetSocketAddresses = Collections.emptyList();
    public final List postponedRoutes = AnonymousClass000.A0i();

    public final class Selection {
        public int nextRouteIndex = 0;
        public final List routes;

        public List getAll() {
            return new ArrayList(this.routes);
        }

        public boolean hasNext() {
            return AnonymousClass001.A0i(this.nextRouteIndex, this.routes.size());
        }

        public Selection(List list) {
            this.routes = list;
        }

        public Route next() {
            if (!hasNext()) {
                throw new NoSuchElementException();
            }
            List list = this.routes;
            int i = this.nextRouteIndex;
            this.nextRouteIndex = i + 1;
            return (Route) list.get(i);
        }
    }

    private void resetNextProxy(HttpUrl httpUrl, Proxy proxy) {
        List immutableList;
        if (proxy != null) {
            immutableList = Collections.singletonList(proxy);
        } else {
            List<Proxy> select = this.address.proxySelector.select(httpUrl.uri());
            immutableList = (select == null || select.isEmpty()) ? Util.immutableList(Proxy.NO_PROXY) : Util.immutableList(select);
        }
        this.proxies = immutableList;
        this.nextProxyIndex = 0;
    }

    private boolean hasNextProxy() {
        return AnonymousClass001.A0i(this.nextProxyIndex, this.proxies.size());
    }

    public RouteSelector(Address address, RouteDatabase routeDatabase, Call call, EventListener eventListener) {
        this.address = address;
        this.routeDatabase = routeDatabase;
        this.call = call;
        this.eventListener = eventListener;
        resetNextProxy(address.url, address.proxy);
    }

    public static String getHostString(InetSocketAddress inetSocketAddress) {
        InetAddress address = inetSocketAddress.getAddress();
        return address == null ? inetSocketAddress.getHostName() : address.getHostAddress();
    }

    private Proxy nextProxy() {
        if (!hasNextProxy()) {
            StringBuilder A0h = AnonymousClass000.A0h("No route to ");
            A0h.append(this.address.url.host);
            A0h.append("; exhausted proxy configurations: ");
            throw new SocketException(AnonymousClass000.A0M(this.proxies, A0h));
        }
        List list = this.proxies;
        int i = this.nextProxyIndex;
        this.nextProxyIndex = i + 1;
        Proxy proxy = (Proxy) list.get(i);
        resetNextInetSocketAddress(proxy);
        return proxy;
    }

    private void resetNextInetSocketAddress(Proxy proxy) {
        String str;
        int i;
        this.inetSocketAddresses = AnonymousClass000.A0i();
        if (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.SOCKS) {
            HttpUrl httpUrl = this.address.url;
            str = httpUrl.host;
            i = httpUrl.port;
        } else {
            SocketAddress address = proxy.address();
            if (!(address instanceof InetSocketAddress)) {
                throw AnonymousClass000.A0E(AnonymousClass000.A0M(address.getClass(), AnonymousClass000.A0h("Proxy.address() is not an InetSocketAddress: ")));
            }
            InetSocketAddress inetSocketAddress = (InetSocketAddress) address;
            str = getHostString(inetSocketAddress);
            i = inetSocketAddress.getPort();
        }
        if (i < 1 || i > 65535) {
            StringBuilder A0h = AnonymousClass000.A0h("No route to ");
            A0h.append(str);
            A0h.append(":");
            A0h.append(i);
            throw new SocketException(AnonymousClass000.A0P("; port is out of range", A0h));
        }
        if (proxy.type() == Proxy.Type.SOCKS) {
            this.inetSocketAddresses.add(InetSocketAddress.createUnresolved(str, i));
            return;
        }
        List lookup = this.address.dns.lookup(str);
        if (lookup.isEmpty()) {
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append(this.address.dns);
            A0e.append(" returned no addresses for ");
            throw new UnknownHostException(AnonymousClass000.A0P(str, A0e));
        }
        int size = lookup.size();
        for (int i2 = 0; i2 < size; i2++) {
            this.inetSocketAddresses.add(new InetSocketAddress((InetAddress) lookup.get(i2), i));
        }
    }

    public boolean hasNext() {
        return hasNextProxy() || !this.postponedRoutes.isEmpty();
    }

    public Selection next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        ArrayList A0i = AnonymousClass000.A0i();
        while (hasNextProxy()) {
            Proxy nextProxy = nextProxy();
            int size = this.inetSocketAddresses.size();
            for (int i = 0; i < size; i++) {
                Route route = new Route(this.address, nextProxy, (InetSocketAddress) this.inetSocketAddresses.get(i));
                if (this.routeDatabase.shouldPostpone(route)) {
                    this.postponedRoutes.add(route);
                } else {
                    A0i.add(route);
                }
            }
            if (!A0i.isEmpty()) {
                break;
            }
        }
        if (A0i.isEmpty()) {
            A0i.addAll(this.postponedRoutes);
            this.postponedRoutes.clear();
        }
        return new Selection(A0i);
    }
}
