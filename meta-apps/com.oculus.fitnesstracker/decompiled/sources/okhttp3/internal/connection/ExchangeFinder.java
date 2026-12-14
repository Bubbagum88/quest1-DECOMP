package okhttp3.internal.connection;

import X.AnonymousClass000;
import X.C06910gm;
import java.io.IOException;
import java.net.Socket;
import java.util.ArrayList;
import okhttp3.Address;
import okhttp3.Call;
import okhttp3.EventListener;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.Route;
import okhttp3.internal.Util;
import okhttp3.internal.connection.RouteSelector;
import okhttp3.internal.http.ExchangeCodec;

/* loaded from: classes2.dex */
public final class ExchangeFinder {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public final Address address;
    public final Call call;
    public RealConnection connectingConnection;
    public final RealConnectionPool connectionPool;
    public final EventListener eventListener;
    public boolean hasStreamFailure;
    public Route nextRouteToTry;
    public RouteSelector.Selection routeSelection;
    public final RouteSelector routeSelector;
    public final Transmitter transmitter;

    private RealConnection findConnection(int i, int i2, int i3, int i4, boolean z) {
        Socket socket;
        Socket releaseConnectionNoEvents;
        RealConnection realConnection;
        Route route;
        boolean z2;
        boolean z3;
        ArrayList arrayList;
        RouteSelector.Selection selection;
        synchronized (this.connectionPool) {
            if (this.transmitter.isCanceled()) {
                throw C06910gm.A0Y("Canceled");
            }
            this.hasStreamFailure = false;
            Transmitter transmitter = this.transmitter;
            RealConnection realConnection2 = transmitter.connection;
            socket = null;
            releaseConnectionNoEvents = (realConnection2 == null || !realConnection2.noNewExchanges) ? null : transmitter.releaseConnectionNoEvents();
            Transmitter transmitter2 = this.transmitter;
            RealConnection realConnection3 = transmitter2.connection;
            realConnection = null;
            if (realConnection3 != null) {
                realConnection = realConnection3;
            }
            if (realConnection == null) {
                if (this.connectionPool.transmitterAcquirePooledConnection(this.address, transmitter2, null, false)) {
                    realConnection = this.transmitter.connection;
                    route = null;
                    z2 = true;
                } else {
                    route = this.nextRouteToTry;
                    if (route != null) {
                        this.nextRouteToTry = null;
                    } else if (retryCurrentRoute()) {
                        route = this.transmitter.connection.route();
                    }
                    z2 = false;
                }
            }
            route = null;
            z2 = false;
        }
        Util.closeQuietly(releaseConnectionNoEvents);
        if (realConnection == null) {
            if (route != null || ((selection = this.routeSelection) != null && selection.hasNext())) {
                z3 = false;
            } else {
                this.routeSelection = this.routeSelector.next();
                z3 = true;
            }
            synchronized (this.connectionPool) {
                if (this.transmitter.isCanceled()) {
                    throw C06910gm.A0Y("Canceled");
                }
                if (z3) {
                    arrayList = new ArrayList(this.routeSelection.routes);
                    if (this.connectionPool.transmitterAcquirePooledConnection(this.address, this.transmitter, arrayList, false)) {
                        realConnection = this.transmitter.connection;
                        z2 = true;
                    }
                } else {
                    arrayList = null;
                }
                if (!z2) {
                    if (route == null) {
                        route = this.routeSelection.next();
                    }
                    realConnection = new RealConnection(this.connectionPool, route);
                    this.connectingConnection = realConnection;
                }
            }
            if (!z2) {
                realConnection.connect(i, i2, i3, i4, z, this.call, this.eventListener);
                this.connectionPool.routeDatabase.connected(realConnection.route());
                synchronized (this.connectionPool) {
                    this.connectingConnection = null;
                    if (this.connectionPool.transmitterAcquirePooledConnection(this.address, this.transmitter, arrayList, true)) {
                        realConnection.noNewExchanges = true;
                        socket = realConnection.socket();
                        realConnection = this.transmitter.connection;
                        this.nextRouteToTry = route;
                    } else {
                        this.connectionPool.put(realConnection);
                        this.transmitter.acquireConnectionNoEvents(realConnection);
                    }
                }
                Util.closeQuietly(socket);
                return realConnection;
            }
        }
        return realConnection;
    }

    private boolean retryCurrentRoute() {
        RealConnection realConnection = this.transmitter.connection;
        return realConnection != null && realConnection.routeFailureCount == 0 && Util.sameConnection(realConnection.route().address.url, this.address.url);
    }

    public boolean hasRouteToTry() {
        boolean z;
        synchronized (this.connectionPool) {
            z = true;
            if (this.nextRouteToTry == null) {
                if (retryCurrentRoute()) {
                    this.nextRouteToTry = this.transmitter.connection.route();
                } else {
                    RouteSelector.Selection selection = this.routeSelection;
                    if ((selection == null || !selection.hasNext()) && !this.routeSelector.hasNext()) {
                        z = false;
                    }
                }
            }
        }
        return z;
    }

    public boolean hasStreamFailure() {
        boolean z;
        synchronized (this.connectionPool) {
            z = this.hasStreamFailure;
        }
        return z;
    }

    public void trackFailure() {
        synchronized (this.connectionPool) {
            this.hasStreamFailure = true;
        }
    }

    public ExchangeFinder(Transmitter transmitter, RealConnectionPool realConnectionPool, Address address, Call call, EventListener eventListener) {
        this.transmitter = transmitter;
        this.connectionPool = realConnectionPool;
        this.address = address;
        this.call = call;
        this.eventListener = eventListener;
        this.routeSelector = new RouteSelector(address, realConnectionPool.routeDatabase, call, eventListener);
    }

    private RealConnection findHealthyConnection(int i, int i2, int i3, int i4, boolean z, boolean z2) {
        while (true) {
            RealConnection findConnection = findConnection(i, i2, i3, i4, z);
            synchronized (this.connectionPool) {
                if (findConnection.successCount == 0 && !AnonymousClass000.A1T(findConnection.http2Connection)) {
                    return findConnection;
                }
                if (findConnection.isHealthy(z2)) {
                    return findConnection;
                }
                findConnection.noNewExchanges();
            }
        }
    }

    public RealConnection connectingConnection() {
        return this.connectingConnection;
    }

    public ExchangeCodec find(OkHttpClient okHttpClient, Interceptor.Chain chain, boolean z) {
        try {
            return findHealthyConnection(chain.connectTimeoutMillis(), chain.readTimeoutMillis(), chain.writeTimeoutMillis(), okHttpClient.pingInterval, okHttpClient.retryOnConnectionFailure, z).newCodec(okHttpClient, chain);
        } catch (IOException e) {
            trackFailure();
            throw new RouteException(e);
        } catch (RouteException e2) {
            trackFailure();
            throw e2;
        }
    }
}
