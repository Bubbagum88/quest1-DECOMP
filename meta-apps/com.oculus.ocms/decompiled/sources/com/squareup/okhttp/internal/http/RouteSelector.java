package com.squareup.okhttp.internal.http;

import com.oculus.appmanager.info.ApkUpdateStorage;
import com.squareup.okhttp.Address;
import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.Route;
import com.squareup.okhttp.internal.RouteDatabase;
import java.io.IOException;
import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.net.ProxySelector;
import java.net.SocketAddress;
import java.net.SocketException;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
public final class RouteSelector {
    public final Address address;
    public InetSocketAddress lastInetSocketAddress;
    public Proxy lastProxy;
    public int nextInetSocketAddressIndex;
    public int nextProxyIndex;
    public final RouteDatabase routeDatabase;
    public List<Proxy> proxies = Collections.emptyList();
    public List<InetSocketAddress> inetSocketAddresses = Collections.emptyList();
    public final List<Route> postponedRoutes = AnonymousClass000.A0c();

    private boolean hasNextInetSocketAddress() {
        return AnonymousClass000.A1G(this.nextInetSocketAddressIndex, this.inetSocketAddresses.size());
    }

    private boolean hasNextPostponed() {
        return !this.postponedRoutes.isEmpty();
    }

    private boolean hasNextProxy() {
        return AnonymousClass000.A1G(this.nextProxyIndex, this.proxies.size());
    }

    private Route nextPostponed() {
        return this.postponedRoutes.remove(0);
    }

    private void resetNextProxy(HttpUrl httpUrl, Proxy proxy) {
        if (proxy != null) {
            this.proxies = Collections.singletonList(proxy);
        } else {
            this.proxies = AnonymousClass000.A0c();
            List<Proxy> listSelect = this.address.proxySelector.select(httpUrl.uri());
            if (listSelect != null) {
                this.proxies.addAll(listSelect);
            }
            List<Proxy> list = this.proxies;
            Proxy proxy2 = Proxy.NO_PROXY;
            list.removeAll(Collections.singleton(proxy2));
            this.proxies.add(proxy2);
        }
        this.nextProxyIndex = 0;
    }

    public void connectFailed(Route route, IOException iOException) {
        Address address;
        ProxySelector proxySelector;
        if (route.proxy.type() != Proxy.Type.DIRECT && (proxySelector = (address = this.address).proxySelector) != null) {
            proxySelector.connectFailed(address.url.uri(), route.proxy.address(), iOException);
        }
        this.routeDatabase.failed(route);
    }

    public RouteSelector(Address address, RouteDatabase routeDatabase) {
        this.address = address;
        this.routeDatabase = routeDatabase;
        resetNextProxy(address.url, address.proxy);
    }

    public static String getHostString(InetSocketAddress inetSocketAddress) {
        InetAddress address = inetSocketAddress.getAddress();
        return address == null ? inetSocketAddress.getHostName() : address.getHostAddress();
    }

    private InetSocketAddress nextInetSocketAddress() throws IOException {
        if (hasNextInetSocketAddress()) {
            List<InetSocketAddress> list = this.inetSocketAddresses;
            int i = this.nextInetSocketAddressIndex;
            this.nextInetSocketAddressIndex = i + 1;
            return list.get(i);
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("No route to ");
        sbA0Y.append(this.address.url.host);
        sbA0Y.append("; exhausted inet socket addresses: ");
        throw new SocketException(AnonymousClass000.A0O(this.inetSocketAddresses, sbA0Y));
    }

    private Proxy nextProxy() throws IOException {
        if (!hasNextProxy()) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("No route to ");
            sbA0Y.append(this.address.url.host);
            sbA0Y.append("; exhausted proxy configurations: ");
            throw new SocketException(AnonymousClass000.A0O(this.proxies, sbA0Y));
        }
        List<Proxy> list = this.proxies;
        int i = this.nextProxyIndex;
        this.nextProxyIndex = i + 1;
        Proxy proxy = list.get(i);
        resetNextInetSocketAddress(proxy);
        return proxy;
    }

    private void resetNextInetSocketAddress(Proxy proxy) throws IOException {
        String hostString;
        int port;
        this.inetSocketAddresses = AnonymousClass000.A0c();
        if (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.SOCKS) {
            HttpUrl httpUrl = this.address.url;
            hostString = httpUrl.host;
            port = httpUrl.port;
        } else {
            SocketAddress socketAddressAddress = proxy.address();
            if (!(socketAddressAddress instanceof InetSocketAddress)) {
                throw AnonymousClass000.A0G(AnonymousClass000.A0O(socketAddressAddress.getClass(), AnonymousClass000.A0Y("Proxy.address() is not an InetSocketAddress: ")));
            }
            InetSocketAddress inetSocketAddress = (InetSocketAddress) socketAddressAddress;
            hostString = getHostString(inetSocketAddress);
            port = inetSocketAddress.getPort();
        }
        if (port < 1 || port > 65535) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("No route to ");
            sbA0Y.append(hostString);
            sbA0Y.append(ApkUpdateStorage.LIST_DELIMITER);
            sbA0Y.append(port);
            throw new SocketException(AnonymousClass000.A0Q("; port is out of range", sbA0Y));
        }
        if (proxy.type() == Proxy.Type.SOCKS) {
            this.inetSocketAddresses.add(InetSocketAddress.createUnresolved(hostString, port));
        } else {
            List<InetAddress> listLookup = this.address.dns.lookup(hostString);
            int size = listLookup.size();
            for (int i = 0; i < size; i++) {
                this.inetSocketAddresses.add(new InetSocketAddress(listLookup.get(i), port));
            }
        }
        this.nextInetSocketAddressIndex = 0;
    }

    public boolean hasNext() {
        return hasNextInetSocketAddress() || hasNextProxy() || (this.postponedRoutes.isEmpty() ^ true);
    }

    public Route next() throws IOException {
        if (!hasNextInetSocketAddress()) {
            if (!hasNextProxy()) {
                if (!this.postponedRoutes.isEmpty()) {
                    return nextPostponed();
                }
                throw AnonymousClass000.A0i();
            }
            this.lastProxy = nextProxy();
        }
        InetSocketAddress inetSocketAddressNextInetSocketAddress = nextInetSocketAddress();
        this.lastInetSocketAddress = inetSocketAddressNextInetSocketAddress;
        Route route = new Route(this.address, this.lastProxy, inetSocketAddressNextInetSocketAddress);
        if (!this.routeDatabase.shouldPostpone(route)) {
            return route;
        }
        this.postponedRoutes.add(route);
        return next();
    }
}
