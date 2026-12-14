package okhttp3.internal.connection;

import java.io.IOException;
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;
import java.net.Proxy;
import java.net.ProxySelector;
import java.net.Socket;
import java.util.List;
import java.util.concurrent.TimeUnit;
import okhttp3.Address;
import okhttp3.ConnectionPool;
import okhttp3.OkHttpClient;
import okhttp3.Route;
import okhttp3.internal.Internal;
import okhttp3.internal.Util;
import okhttp3.internal.http.HttpCodec;
import okhttp3.internal.http1.Http1Codec;
import okhttp3.internal.http2.ConnectionShutdownException;
import okhttp3.internal.http2.ErrorCode;
import okhttp3.internal.http2.Http2Codec;
import okhttp3.internal.http2.Http2Connection;
import okhttp3.internal.http2.StreamResetException;

/* loaded from: classes.dex */
public final class StreamAllocation {
    public final Address address;
    public final Object callStackTrace;
    public boolean canceled;
    public HttpCodec codec;
    public RealConnection connection;
    public final ConnectionPool connectionPool;
    public int refusedStreamCount;
    public boolean released;
    public Route route;
    public final RouteSelector routeSelector;

    public static final class StreamAllocationReference extends WeakReference<StreamAllocation> {
        public final Object callStackTrace;

        public StreamAllocationReference(StreamAllocation streamAllocation, Object obj) {
            super(streamAllocation);
            this.callStackTrace = obj;
        }
    }

    public StreamAllocation(ConnectionPool connectionPool, Address address, Object obj) {
        this.connectionPool = connectionPool;
        this.address = address;
        this.routeSelector = new RouteSelector(address, routeDatabase());
        this.callStackTrace = obj;
    }

    public void acquire(RealConnection realConnection) {
        if (this.connection == null) {
            this.connection = realConnection;
            realConnection.allocations.add(new StreamAllocationReference(this, this.callStackTrace));
            return;
        }
        throw new IllegalStateException();
    }

    public void cancel() {
        HttpCodec httpCodec;
        RealConnection realConnection;
        synchronized (this.connectionPool) {
            this.canceled = true;
            httpCodec = this.codec;
            realConnection = this.connection;
        }
        if (httpCodec != null) {
            httpCodec.cancel();
        } else {
            if (realConnection == null) {
                return;
            }
            realConnection.cancel();
        }
    }

    public HttpCodec codec() {
        HttpCodec httpCodec;
        synchronized (this.connectionPool) {
            httpCodec = this.codec;
        }
        return httpCodec;
    }

    public synchronized RealConnection connection() {
        return this.connection;
    }

    private Socket deallocate(boolean z, boolean z2, boolean z3) {
        Socket socket;
        if (z3) {
            this.codec = null;
        }
        if (z2) {
            this.released = true;
        }
        RealConnection realConnection = this.connection;
        if (realConnection != null) {
            if (z) {
                realConnection.noNewStreams = true;
            }
            if (this.codec == null && (this.released || realConnection.noNewStreams)) {
                release(realConnection);
                if (this.connection.allocations.isEmpty()) {
                    RealConnection realConnection2 = this.connection;
                    realConnection2.idleAtNanos = System.nanoTime();
                    if (Internal.instance.connectionBecameIdle(this.connectionPool, realConnection2)) {
                        socket = this.connection.socket;
                        this.connection = null;
                        return socket;
                    }
                }
                socket = null;
                this.connection = null;
                return socket;
            }
        }
        return null;
    }

    private RealConnection findConnection(int i, int i2, int i3, boolean z) throws IOException {
        RealConnection realConnection;
        ConnectionPool connectionPool = this.connectionPool;
        synchronized (connectionPool) {
            if (!this.released) {
                if (this.codec == null) {
                    if (!this.canceled) {
                        RealConnection realConnection2 = this.connection;
                        if (realConnection2 != null && !realConnection2.noNewStreams) {
                            return realConnection2;
                        }
                        Internal internal = Internal.instance;
                        Address address = this.address;
                        internal.get(connectionPool, address, this);
                        RealConnection realConnection3 = this.connection;
                        if (realConnection3 != null) {
                            return realConnection3;
                        }
                        Route route = this.route;
                        if (route == null) {
                            route = this.routeSelector.next();
                        }
                        synchronized (connectionPool) {
                            this.route = route;
                            this.refusedStreamCount = 0;
                            realConnection = new RealConnection(connectionPool, route);
                            acquire(realConnection);
                            if (this.canceled) {
                                throw new IOException("Canceled");
                            }
                        }
                        realConnection.connect(i, i2, i3, z);
                        routeDatabase().connected(realConnection.route);
                        Socket socket = null;
                        synchronized (connectionPool) {
                            Internal.instance.put(connectionPool, realConnection);
                            if (realConnection.isMultiplexed()) {
                                socket = Internal.instance.deduplicate(connectionPool, address, this);
                                realConnection = this.connection;
                            }
                        }
                        Util.closeQuietly(socket);
                        return realConnection;
                    }
                    throw new IOException("Canceled");
                }
                throw new IllegalStateException("codec != null");
            }
            throw new IllegalStateException("released");
        }
    }

    private RealConnection findHealthyConnection(int i, int i2, int i3, boolean z, boolean z2) throws IOException {
        while (true) {
            RealConnection findConnection = findConnection(i, i2, i3, z);
            synchronized (this.connectionPool) {
                if (findConnection.successCount == 0) {
                    return findConnection;
                }
                if (findConnection.isHealthy(z2)) {
                    return findConnection;
                }
                noNewStreams();
            }
        }
    }

    public HttpCodec newStream(OkHttpClient okHttpClient, boolean z) {
        HttpCodec http1Codec;
        int i = okHttpClient.connectTimeout;
        int i2 = okHttpClient.readTimeout;
        int i3 = okHttpClient.writeTimeout;
        try {
            RealConnection findHealthyConnection = findHealthyConnection(i, i2, i3, okHttpClient.retryOnConnectionFailure, z);
            Http2Connection http2Connection = findHealthyConnection.http2Connection;
            if (http2Connection != null) {
                http1Codec = new Http2Codec(okHttpClient, this, http2Connection);
            } else {
                findHealthyConnection.socket.setSoTimeout(i2);
                findHealthyConnection.source.timeout().timeout(i2, TimeUnit.MILLISECONDS);
                findHealthyConnection.sink.timeout().timeout(i3, TimeUnit.MILLISECONDS);
                http1Codec = new Http1Codec(okHttpClient, this, findHealthyConnection.source, findHealthyConnection.sink);
            }
            synchronized (this.connectionPool) {
                this.codec = http1Codec;
            }
            return http1Codec;
        } catch (IOException e) {
            throw new RouteException(e);
        }
    }

    public void noNewStreams() {
        Socket deallocate;
        synchronized (this.connectionPool) {
            deallocate = deallocate(true, false, false);
        }
        Util.closeQuietly(deallocate);
    }

    public void release() {
        Socket deallocate;
        synchronized (this.connectionPool) {
            deallocate = deallocate(false, true, false);
        }
        Util.closeQuietly(deallocate);
    }

    private void release(RealConnection realConnection) {
        List<Reference<StreamAllocation>> list = realConnection.allocations;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (list.get(i).get() == this) {
                list.remove(i);
                return;
            }
        }
        throw new IllegalStateException();
    }

    public Socket releaseAndAcquire(RealConnection realConnection) {
        if (this.codec == null && this.connection.allocations.size() == 1) {
            Reference<StreamAllocation> reference = this.connection.allocations.get(0);
            Socket deallocate = deallocate(true, false, false);
            this.connection = realConnection;
            realConnection.allocations.add(reference);
            return deallocate;
        }
        throw new IllegalStateException();
    }

    private RouteDatabase routeDatabase() {
        return Internal.instance.routeDatabase(this.connectionPool);
    }

    public void streamFailed(IOException iOException) {
        Address address;
        ProxySelector proxySelector;
        boolean z;
        Socket deallocate;
        synchronized (this.connectionPool) {
            if (iOException instanceof StreamResetException) {
                ErrorCode errorCode = ((StreamResetException) iOException).errorCode;
                ErrorCode errorCode2 = ErrorCode.REFUSED_STREAM;
                if (errorCode == errorCode2) {
                    this.refusedStreamCount++;
                }
                if (errorCode != errorCode2 || this.refusedStreamCount > 1) {
                    this.route = null;
                    z = true;
                }
                z = false;
            } else {
                RealConnection realConnection = this.connection;
                if (realConnection != null && (!realConnection.isMultiplexed() || (iOException instanceof ConnectionShutdownException))) {
                    if (realConnection.successCount == 0) {
                        Route route = this.route;
                        if (route != null && iOException != null) {
                            RouteSelector routeSelector = this.routeSelector;
                            Proxy proxy = route.proxy;
                            if (proxy.type() != Proxy.Type.DIRECT && (proxySelector = (address = routeSelector.address).proxySelector) != null) {
                                proxySelector.connectFailed(address.url.uri(), proxy.address(), iOException);
                            }
                            routeSelector.routeDatabase.failed(route);
                        }
                        this.route = null;
                    }
                    z = true;
                }
                z = false;
            }
            deallocate = deallocate(z, false, true);
        }
        Util.closeQuietly(deallocate);
    }

    public void streamFinished(boolean z, HttpCodec httpCodec) {
        Socket deallocate;
        synchronized (this.connectionPool) {
            if (httpCodec != null) {
                if (httpCodec == this.codec) {
                    if (!z) {
                        this.connection.successCount++;
                    }
                    deallocate = deallocate(z, false, true);
                }
            }
            throw new IllegalStateException("expected " + this.codec + " but was " + httpCodec);
        }
        Util.closeQuietly(deallocate);
    }

    public String toString() {
        RealConnection connection = connection();
        return connection != null ? connection.toString() : this.address.toString();
    }
}
