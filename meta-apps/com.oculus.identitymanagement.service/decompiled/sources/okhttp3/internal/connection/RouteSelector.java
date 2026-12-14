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
    final Address address;
    private InetSocketAddress lastInetSocketAddress;
    private Proxy lastProxy;
    private int nextInetSocketAddressIndex;
    private int nextProxyIndex;
    private List<Proxy> proxies;
    final RouteDatabase routeDatabase;
    private List<InetSocketAddress> inetSocketAddresses = Collections.emptyList();
    private final List<Route> postponedRoutes = new ArrayList();

    public RouteSelector(Address address, RouteDatabase routeDatabase) {
        List<Proxy> immutableList;
        this.proxies = Collections.emptyList();
        this.address = address;
        this.routeDatabase = routeDatabase;
        HttpUrl httpUrl = address.url;
        Proxy proxy = address.proxy;
        if (proxy != null) {
            immutableList = Collections.singletonList(proxy);
        } else {
            List<Proxy> select = this.address.proxySelector.select(httpUrl.uri());
            immutableList = (select == null || select.isEmpty()) ? Util.immutableList(Proxy.NO_PROXY) : Util.immutableList(select);
        }
        this.proxies = immutableList;
        this.nextProxyIndex = 0;
    }

    public final Route next() throws IOException {
        while (true) {
            if (!hasNextInetSocketAddress()) {
                if (!hasNextProxy()) {
                    if (!hasNextPostponed()) {
                        throw new NoSuchElementException();
                    }
                    return this.postponedRoutes.remove(0);
                }
                if (!hasNextProxy()) {
                    throw new SocketException("No route to " + this.address.url.host + "; exhausted proxy configurations: " + this.proxies);
                }
                List<Proxy> list = this.proxies;
                int i = this.nextProxyIndex;
                this.nextProxyIndex = i + 1;
                Proxy proxy = list.get(i);
                resetNextInetSocketAddress(proxy);
                this.lastProxy = proxy;
            }
            if (!hasNextInetSocketAddress()) {
                throw new SocketException("No route to " + this.address.url.host + "; exhausted inet socket addresses: " + this.inetSocketAddresses);
            }
            List<InetSocketAddress> list2 = this.inetSocketAddresses;
            int i2 = this.nextInetSocketAddressIndex;
            this.nextInetSocketAddressIndex = i2 + 1;
            this.lastInetSocketAddress = list2.get(i2);
            Route route = new Route(this.address, this.lastProxy, this.lastInetSocketAddress);
            if (!this.routeDatabase.shouldPostpone(route)) {
                return route;
            }
            this.postponedRoutes.add(route);
        }
    }

    boolean hasNextProxy() {
        return this.nextProxyIndex < this.proxies.size();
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
            str = this.address.url.host;
            i = this.address.url.port;
        }
        if (i <= 0 || i > 65535) {
            throw new SocketException("No route to " + str + ":" + i + "; port is out of range");
        }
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
    }

    boolean hasNextInetSocketAddress() {
        return this.nextInetSocketAddressIndex < this.inetSocketAddresses.size();
    }

    boolean hasNextPostponed() {
        return !this.postponedRoutes.isEmpty();
    }
}
