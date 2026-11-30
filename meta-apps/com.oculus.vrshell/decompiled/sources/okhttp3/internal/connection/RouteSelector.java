package okhttp3.internal.connection;

import java.io.IOException;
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

/* loaded from: classes.dex */
final class RouteSelector {
    private final Address address;
    private final Call call;
    private final EventListener eventListener;
    private int nextProxyIndex;
    private List<Proxy> proxies;
    private final RouteDatabase routeDatabase;
    private List<InetSocketAddress> inetSocketAddresses = Collections.emptyList();
    private final List<Route> postponedRoutes = new ArrayList();

    RouteSelector(Address address, RouteDatabase routeDatabase, Call call, EventListener eventListener) {
        List<Proxy> listImmutableList;
        this.proxies = Collections.emptyList();
        this.address = address;
        this.routeDatabase = routeDatabase;
        this.call = call;
        this.eventListener = eventListener;
        HttpUrl httpUrl = address.url;
        Proxy proxy = address.proxy;
        if (proxy != null) {
            listImmutableList = Collections.singletonList(proxy);
        } else {
            List<Proxy> listSelect = this.address.proxySelector.select(httpUrl.uri());
            listImmutableList = (listSelect == null || listSelect.isEmpty()) ? Util.immutableList(Proxy.NO_PROXY) : Util.immutableList(listSelect);
        }
        this.proxies = listImmutableList;
        this.nextProxyIndex = 0;
    }

    public final boolean hasNext() {
        return hasNextProxy() || !this.postponedRoutes.isEmpty();
    }

    public final Selection next() throws IOException {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        ArrayList arrayList = new ArrayList();
        while (hasNextProxy()) {
            if (!hasNextProxy()) {
                throw new SocketException("No route to " + this.address.url.host + "; exhausted proxy configurations: " + this.proxies);
            }
            List<Proxy> list = this.proxies;
            int i = this.nextProxyIndex;
            this.nextProxyIndex = i + 1;
            Proxy proxy = list.get(i);
            resetNextInetSocketAddress(proxy);
            int size = this.inetSocketAddresses.size();
            for (int i2 = 0; i2 < size; i2++) {
                Route route = new Route(this.address, proxy, this.inetSocketAddresses.get(i2));
                if (this.routeDatabase.shouldPostpone(route)) {
                    this.postponedRoutes.add(route);
                } else {
                    arrayList.add(route);
                }
            }
            if (!arrayList.isEmpty()) {
                break;
            }
        }
        if (arrayList.isEmpty()) {
            arrayList.addAll(this.postponedRoutes);
            this.postponedRoutes.clear();
        }
        return new Selection(arrayList);
    }

    private boolean hasNextProxy() {
        return this.nextProxyIndex < this.proxies.size();
    }

    private void resetNextInetSocketAddress(Proxy proxy) throws IOException {
        String hostAddress;
        int port;
        this.inetSocketAddresses = new ArrayList();
        if (proxy.type() != Proxy.Type.DIRECT && proxy.type() != Proxy.Type.SOCKS) {
            SocketAddress socketAddressAddress = proxy.address();
            if (!(socketAddressAddress instanceof InetSocketAddress)) {
                throw new IllegalArgumentException("Proxy.address() is not an InetSocketAddress: " + socketAddressAddress.getClass());
            }
            InetSocketAddress inetSocketAddress = (InetSocketAddress) socketAddressAddress;
            InetAddress address = inetSocketAddress.getAddress();
            if (address == null) {
                hostAddress = inetSocketAddress.getHostName();
            } else {
                hostAddress = address.getHostAddress();
            }
            port = inetSocketAddress.getPort();
        } else {
            hostAddress = this.address.url.host;
            port = this.address.url.port;
        }
        if (port <= 0 || port > 65535) {
            throw new SocketException("No route to " + hostAddress + ":" + port + "; port is out of range");
        }
        if (proxy.type() == Proxy.Type.SOCKS) {
            this.inetSocketAddresses.add(InetSocketAddress.createUnresolved(hostAddress, port));
            return;
        }
        List<InetAddress> listLookup = this.address.dns.lookup(hostAddress);
        if (listLookup.isEmpty()) {
            throw new UnknownHostException(this.address.dns + " returned no addresses for " + hostAddress);
        }
        int size = listLookup.size();
        for (int i = 0; i < size; i++) {
            this.inetSocketAddresses.add(new InetSocketAddress(listLookup.get(i), port));
        }
    }

    public static final class Selection {
        int nextRouteIndex = 0;
        final List<Route> routes;

        Selection(List<Route> list) {
            this.routes = list;
        }

        public final boolean hasNext() {
            return this.nextRouteIndex < this.routes.size();
        }
    }
}
