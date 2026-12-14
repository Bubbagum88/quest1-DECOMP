package okhttp3.internal.connection;

import java.io.IOException;
import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.net.SocketAddress;
import java.net.SocketException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.NoSuchElementException;
import okhttp3.Address;
import okhttp3.HttpUrl;
import okhttp3.Route;
import okhttp3.internal.Util;

/* loaded from: classes.dex */
public final class RouteSelector {
    public final Address address;
    public InetSocketAddress lastInetSocketAddress;
    public Proxy lastProxy;
    public int nextInetSocketAddressIndex;
    public int nextProxyIndex;
    public List<Proxy> proxies;
    public final RouteDatabase routeDatabase;
    public List<InetSocketAddress> inetSocketAddresses = Collections.emptyList();
    public final List<Route> postponedRoutes = new ArrayList();

    public RouteSelector(Address address, RouteDatabase routeDatabase) {
        List<Proxy> immutableList;
        this.proxies = Collections.emptyList();
        this.address = address;
        this.routeDatabase = routeDatabase;
        HttpUrl httpUrl = address.url;
        Proxy proxy = address.proxy;
        if (proxy != null) {
            this.proxies = Collections.singletonList(proxy);
        } else {
            List<Proxy> select = address.proxySelector.select(httpUrl.uri());
            if (select != null && !select.isEmpty()) {
                immutableList = Util.immutableList(select);
            } else {
                immutableList = Util.immutableList(Proxy.NO_PROXY);
            }
            this.proxies = immutableList;
        }
        this.nextProxyIndex = 0;
    }

    public static boolean hasNextInetSocketAddress(RouteSelector routeSelector) {
        return routeSelector.nextInetSocketAddressIndex < routeSelector.inetSocketAddresses.size();
    }

    public static boolean hasNextProxy(RouteSelector routeSelector) {
        return routeSelector.nextProxyIndex < routeSelector.proxies.size();
    }

    public Route next() throws IOException {
        if (!hasNextInetSocketAddress(this)) {
            if (!hasNextProxy(this)) {
                List<Route> list = this.postponedRoutes;
                if (!list.isEmpty()) {
                    return list.remove(0);
                }
                throw new NoSuchElementException();
            }
            this.lastProxy = nextProxy();
        }
        InetSocketAddress nextInetSocketAddress = nextInetSocketAddress();
        this.lastInetSocketAddress = nextInetSocketAddress;
        Route route = new Route(this.address, this.lastProxy, nextInetSocketAddress);
        if (!this.routeDatabase.shouldPostpone(route)) {
            return route;
        }
        this.postponedRoutes.add(route);
        return next();
    }

    private InetSocketAddress nextInetSocketAddress() throws IOException {
        if (hasNextInetSocketAddress(this)) {
            List<InetSocketAddress> list = this.inetSocketAddresses;
            int i = this.nextInetSocketAddressIndex;
            this.nextInetSocketAddressIndex = i + 1;
            return list.get(i);
        }
        throw new SocketException("No route to " + this.address.url.host + "; exhausted inet socket addresses: " + this.inetSocketAddresses);
    }

    private Proxy nextProxy() throws IOException {
        if (hasNextProxy(this)) {
            List<Proxy> list = this.proxies;
            int i = this.nextProxyIndex;
            this.nextProxyIndex = i + 1;
            Proxy proxy = list.get(i);
            resetNextInetSocketAddress(proxy);
            return proxy;
        }
        throw new SocketException("No route to " + this.address.url.host + "; exhausted proxy configurations: " + this.proxies);
    }

    private void resetNextInetSocketAddress(Proxy proxy) throws IOException {
        String str;
        int i;
        this.inetSocketAddresses = new ArrayList();
        if (proxy.type() != Proxy.Type.DIRECT && proxy.type() != Proxy.Type.SOCKS) {
            SocketAddress address = proxy.address();
            if (!(address instanceof InetSocketAddress)) {
                throw new IllegalArgumentException("Proxy.address() is not an InetSocketAddress: " + address.getClass());
            }
            InetSocketAddress inetSocketAddress = (InetSocketAddress) address;
            InetAddress address2 = inetSocketAddress.getAddress();
            if (address2 == null) {
                str = inetSocketAddress.getHostName();
            } else {
                str = address2.getHostAddress();
            }
            i = inetSocketAddress.getPort();
        } else {
            HttpUrl httpUrl = this.address.url;
            str = httpUrl.host;
            i = httpUrl.port;
        }
        if (i >= 1 && i <= 65535) {
            if (proxy.type() == Proxy.Type.SOCKS) {
                this.inetSocketAddresses.add(InetSocketAddress.createUnresolved(str, i));
            } else {
                List<InetAddress> lookup = this.address.dns.lookup(str);
                int size = lookup.size();
                for (int i2 = 0; i2 < size; i2++) {
                    this.inetSocketAddresses.add(new InetSocketAddress(lookup.get(i2), i));
                }
            }
            this.nextInetSocketAddressIndex = 0;
            return;
        }
        throw new SocketException("No route to " + str + ":" + i + "; port is out of range");
    }
}
