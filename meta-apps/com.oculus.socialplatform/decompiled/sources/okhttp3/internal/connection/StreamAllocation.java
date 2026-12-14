package okhttp3.internal.connection;

import java.io.IOException;
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;
import java.net.Socket;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import okhttp3.Address;
import okhttp3.ConnectionPool;
import okhttp3.OkHttpClient;
import okhttp3.Route;
import okhttp3.internal.Util;
import okhttp3.internal.http.HttpCodec;

/* loaded from: classes.dex */
public final class StreamAllocation {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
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
                    if (this.connectionPool.connectionBecameIdle(realConnection2)) {
                        socket = this.connection.socket();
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

    public synchronized RealConnection connection() {
        return this.connection;
    }

    public static final class StreamAllocationReference extends WeakReference<StreamAllocation> {
        public final Object callStackTrace;

        public StreamAllocationReference(StreamAllocation streamAllocation, Object obj) {
            super(streamAllocation);
            this.callStackTrace = obj;
        }
    }

    private RealConnection findConnection(int i, int i2, int i3, boolean z) throws IOException {
        RealConnection realConnection;
        synchronized (this.connectionPool) {
            if (this.released) {
                throw AnonymousClass001.A0N("released");
            }
            if (this.codec != null) {
                throw AnonymousClass001.A0N("codec != null");
            }
            if (this.canceled) {
                throw AnonymousClass001.A0J("Canceled");
            }
            RealConnection realConnection2 = this.connection;
            if (realConnection2 == null || realConnection2.noNewStreams) {
                this.connectionPool.get(this.address, this);
                realConnection2 = this.connection;
                if (realConnection2 == null) {
                    Route route = this.route;
                    if (route == null) {
                        route = this.routeSelector.next();
                    }
                    synchronized (this.connectionPool) {
                        this.route = route;
                        this.refusedStreamCount = 0;
                        realConnection = new RealConnection(this.connectionPool, route);
                        acquire(realConnection);
                        if (this.canceled) {
                            throw AnonymousClass001.A0J("Canceled");
                        }
                    }
                    realConnection.connect(i, i2, i3, z);
                    this.connectionPool.routeDatabase.connected(realConnection.route());
                    Socket socket = null;
                    synchronized (this.connectionPool) {
                        this.connectionPool.put(realConnection);
                        if (AnonymousClass001.A1W(realConnection.http2Connection)) {
                            socket = this.connectionPool.deduplicate(this.address, this);
                            realConnection = this.connection;
                        }
                    }
                    Util.closeQuietly(socket);
                    return realConnection;
                }
            }
            return realConnection2;
        }
    }

    private void release(RealConnection realConnection) {
        int size = realConnection.allocations.size();
        for (int i = 0; i < size; i++) {
            if (realConnection.allocations.get(i).get() == this) {
                realConnection.allocations.remove(i);
                return;
            }
        }
        throw AnonymousClass002.A03();
    }

    private RouteDatabase routeDatabase() {
        return this.connectionPool.routeDatabase;
    }

    public void acquire(RealConnection realConnection) {
        if (this.connection != null) {
            throw AnonymousClass002.A03();
        }
        this.connection = realConnection;
        realConnection.allocations.add(new StreamAllocationReference(this, this.callStackTrace));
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
        } else if (realConnection != null) {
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

    public boolean hasMoreRoutes() {
        return this.route != null || this.routeSelector.hasNext();
    }

    public HttpCodec newStream(OkHttpClient okHttpClient, boolean z) {
        try {
            HttpCodec newCodec = findHealthyConnection(okHttpClient.connectTimeout, okHttpClient.readTimeout, okHttpClient.writeTimeout, okHttpClient.retryOnConnectionFailure, z).newCodec(okHttpClient, this);
            synchronized (this.connectionPool) {
                this.codec = newCodec;
            }
            return newCodec;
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

    public Socket releaseAndAcquire(RealConnection realConnection) {
        if (this.codec != null || this.connection.allocations.size() != 1) {
            throw AnonymousClass002.A03();
        }
        Reference<StreamAllocation> reference = this.connection.allocations.get(0);
        Socket deallocate = deallocate(true, false, false);
        this.connection = realConnection;
        realConnection.allocations.add(reference);
        return deallocate;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x003d, code lost:
    
        if (r7.refusedStreamCount <= 1) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void streamFailed(java.io.IOException r8) {
        /*
            r7 = this;
            okhttp3.ConnectionPool r2 = r7.connectionPool
            monitor-enter(r2)
            boolean r0 = r8 instanceof okhttp3.internal.http2.StreamResetException     // Catch: java.lang.Throwable -> L4d
            r5 = 0
            r4 = 0
            r3 = 1
            if (r0 == 0) goto L1b
            okhttp3.internal.http2.StreamResetException r8 = (okhttp3.internal.http2.StreamResetException) r8     // Catch: java.lang.Throwable -> L4d
            okhttp3.internal.http2.ErrorCode r6 = r8.errorCode     // Catch: java.lang.Throwable -> L4d
            okhttp3.internal.http2.ErrorCode r1 = okhttp3.internal.http2.ErrorCode.REFUSED_STREAM     // Catch: java.lang.Throwable -> L4d
            if (r6 != r1) goto L18
            int r0 = r7.refusedStreamCount     // Catch: java.lang.Throwable -> L4d
            int r0 = r0 + 1
            r7.refusedStreamCount = r0     // Catch: java.lang.Throwable -> L4d
        L18:
            if (r6 != r1) goto L3f
            goto L3b
        L1b:
            okhttp3.internal.connection.RealConnection r1 = r7.connection     // Catch: java.lang.Throwable -> L4d
            if (r1 == 0) goto L43
            okhttp3.internal.http2.Http2Connection r0 = r1.http2Connection     // Catch: java.lang.Throwable -> L4d
            boolean r0 = kotlin.AnonymousClass001.A1W(r0)     // Catch: java.lang.Throwable -> L4d
            if (r0 == 0) goto L2b
            boolean r0 = r8 instanceof okhttp3.internal.http2.ConnectionShutdownException     // Catch: java.lang.Throwable -> L4d
            if (r0 == 0) goto L43
        L2b:
            int r0 = r1.successCount     // Catch: java.lang.Throwable -> L4d
            if (r0 != 0) goto L41
            okhttp3.Route r1 = r7.route     // Catch: java.lang.Throwable -> L4d
            if (r1 == 0) goto L3f
            if (r8 == 0) goto L3f
            okhttp3.internal.connection.RouteSelector r0 = r7.routeSelector     // Catch: java.lang.Throwable -> L4d
            r0.connectFailed(r1, r8)     // Catch: java.lang.Throwable -> L4d
            goto L3f
        L3b:
            int r0 = r7.refusedStreamCount     // Catch: java.lang.Throwable -> L4d
            if (r0 <= r3) goto L43
        L3f:
            r7.route = r5     // Catch: java.lang.Throwable -> L4d
        L41:
            r0 = 1
            goto L44
        L43:
            r0 = 0
        L44:
            java.net.Socket r0 = r7.deallocate(r0, r4, r3)     // Catch: java.lang.Throwable -> L4d
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L4d
            okhttp3.internal.Util.closeQuietly(r0)
            return
        L4d:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L4d
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.connection.StreamAllocation.streamFailed(java.io.IOException):void");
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
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append("expected ");
            A0g.append(this.codec);
            throw AnonymousClass001.A0N(AnonymousClass001.A0V(httpCodec, " but was ", A0g));
        }
        Util.closeQuietly(deallocate);
    }

    public StreamAllocation(ConnectionPool connectionPool, Address address, Object obj) {
        this.connectionPool = connectionPool;
        this.address = address;
        this.routeSelector = new RouteSelector(address, connectionPool.routeDatabase);
        this.callStackTrace = obj;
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

    public String toString() {
        RealConnection connection = connection();
        return connection != null ? connection.toString() : this.address.toString();
    }

    public void release() {
        Socket deallocate;
        synchronized (this.connectionPool) {
            deallocate = deallocate(false, true, false);
        }
        Util.closeQuietly(deallocate);
    }
}
