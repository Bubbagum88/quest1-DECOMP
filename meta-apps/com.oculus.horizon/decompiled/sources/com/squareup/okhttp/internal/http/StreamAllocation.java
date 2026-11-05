package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.Address;
import com.squareup.okhttp.ConnectionPool;
import com.squareup.okhttp.internal.RouteDatabase;
import com.squareup.okhttp.internal.io.RealConnection;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.lang.ref.WeakReference;
import java.net.ProtocolException;
import java.net.SocketTimeoutException;
import java.security.cert.CertificateException;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public final class StreamAllocation {
    public final Address address;
    public boolean canceled;
    public RealConnection connection;
    public final ConnectionPool connectionPool;
    public boolean released;
    public RouteSelector routeSelector;
    public HttpStream stream;

    public synchronized RealConnection connection() {
        return this.connection;
    }

    public void noNewStreams() {
        deallocate(true, false, false);
    }

    private void connectionFailed(IOException iOException) {
        synchronized (this.connectionPool) {
            RouteSelector routeSelector = this.routeSelector;
            if (routeSelector != null) {
                RealConnection realConnection = this.connection;
                if (realConnection.streamCount == 0) {
                    routeSelector.connectFailed(realConnection.getRoute(), iOException);
                } else {
                    this.routeSelector = null;
                }
            }
        }
        connectionFailed();
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0011  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0014  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x000b A[Catch: all -> 0x0059, TryCatch #0 {, blocks: (B:6:0x0006, B:9:0x000b, B:10:0x000d, B:15:0x0016, B:16:0x0018, B:18:0x001c, B:20:0x0020, B:22:0x0024, B:24:0x002d, B:25:0x002f, B:27:0x0037, B:29:0x0047, B:30:0x0049, B:31:0x004b), top: B:40:0x0006 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void deallocate(boolean r6, boolean r7, boolean r8) throws java.io.IOException {
        /*
            r5 = this;
            com.squareup.okhttp.ConnectionPool r3 = r5.connectionPool
            monitor-enter(r3)
            r4 = 0
            if (r8 == 0) goto L8
            r5.stream = r4     // Catch: java.lang.Throwable -> L59
        L8:
            r0 = 1
            if (r7 == 0) goto Ld
            r5.released = r0     // Catch: java.lang.Throwable -> L59
        Ld:
            com.squareup.okhttp.internal.io.RealConnection r1 = r5.connection     // Catch: java.lang.Throwable -> L59
            if (r1 == 0) goto L14
            if (r6 == 0) goto L18
            goto L16
        L14:
            r0 = r4
            goto L4b
        L16:
            r1.noNewStreams = r0     // Catch: java.lang.Throwable -> L59
        L18:
            com.squareup.okhttp.internal.http.HttpStream r0 = r5.stream     // Catch: java.lang.Throwable -> L59
            if (r0 != 0) goto L14
            boolean r0 = r5.released     // Catch: java.lang.Throwable -> L59
            if (r0 != 0) goto L24
            boolean r0 = r1.noNewStreams     // Catch: java.lang.Throwable -> L59
            if (r0 == 0) goto L14
        L24:
            r5.release(r1)     // Catch: java.lang.Throwable -> L59
            com.squareup.okhttp.internal.io.RealConnection r1 = r5.connection     // Catch: java.lang.Throwable -> L59
            int r0 = r1.streamCount     // Catch: java.lang.Throwable -> L59
            if (r0 <= 0) goto L2f
            r5.routeSelector = r4     // Catch: java.lang.Throwable -> L59
        L2f:
            java.util.List<java.lang.ref.Reference<com.squareup.okhttp.internal.http.StreamAllocation>> r0 = r1.allocations     // Catch: java.lang.Throwable -> L59
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> L59
            if (r0 == 0) goto L4d
            com.squareup.okhttp.internal.io.RealConnection r2 = r5.connection     // Catch: java.lang.Throwable -> L59
            long r0 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L59
            r2.idleAtNanos = r0     // Catch: java.lang.Throwable -> L59
            com.squareup.okhttp.ConnectionPool r0 = r5.connectionPool     // Catch: java.lang.Throwable -> L59
            boolean r0 = r0.connectionBecameIdle(r2)     // Catch: java.lang.Throwable -> L59
            if (r0 == 0) goto L4d
            com.squareup.okhttp.internal.io.RealConnection r0 = r5.connection     // Catch: java.lang.Throwable -> L59
        L49:
            r5.connection = r4     // Catch: java.lang.Throwable -> L59
        L4b:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L59
            goto L4f
        L4d:
            r0 = r4
            goto L49
        L4f:
            if (r0 == 0) goto L58
            java.net.Socket r0 = r0.getSocket()
            com.squareup.okhttp.internal.Util.closeQuietly(r0)
        L58:
            return
        L59:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L59
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.StreamAllocation.deallocate(boolean, boolean, boolean):void");
    }

    private RealConnection findConnection(int i, int i2, int i3, boolean z) throws RouteException, IOException {
        synchronized (this.connectionPool) {
            if (this.released) {
                throw AnonymousClass000.A0J("released");
            }
            if (this.stream != null) {
                throw AnonymousClass000.A0J("stream != null");
            }
            if (this.canceled) {
                throw AnonymousClass000.A0E("Canceled");
            }
            RealConnection realConnection = this.connection;
            if (realConnection == null || realConnection.noNewStreams) {
                realConnection = this.connectionPool.get(this.address, this);
                if (realConnection == null) {
                    if (this.routeSelector == null) {
                        this.routeSelector = new RouteSelector(this.address, this.connectionPool.routeDatabase);
                    }
                    RealConnection realConnection2 = new RealConnection(this.routeSelector.next());
                    acquire(realConnection2);
                    synchronized (this.connectionPool) {
                        this.connectionPool.put(realConnection2);
                        this.connection = realConnection2;
                        if (this.canceled) {
                            throw AnonymousClass000.A0E("Canceled");
                        }
                    }
                    realConnection2.connect(i, i2, i3, this.address.connectionSpecs, z);
                    this.connectionPool.routeDatabase.connected(realConnection2.getRoute());
                    return realConnection2;
                }
                this.connection = realConnection;
            }
            return realConnection;
        }
    }

    private boolean isRecoverable(RouteException routeException) {
        IOException iOException = routeException.lastException;
        if (iOException instanceof ProtocolException) {
            return false;
        }
        return iOException instanceof InterruptedIOException ? iOException instanceof SocketTimeoutException : (((iOException instanceof SSLHandshakeException) && (iOException.getCause() instanceof CertificateException)) || (iOException instanceof SSLPeerUnverifiedException)) ? false : true;
    }

    private void release(RealConnection realConnection) {
        int size = realConnection.allocations.size();
        for (int i = 0; i < size; i++) {
            if (realConnection.allocations.get(i).get() == this) {
                realConnection.allocations.remove(i);
                return;
            }
        }
        throw new IllegalStateException();
    }

    private RouteDatabase routeDatabase() {
        return this.connectionPool.routeDatabase;
    }

    public void acquire(RealConnection realConnection) {
        realConnection.allocations.add(new WeakReference(this));
    }

    public void cancel() {
        HttpStream httpStream;
        RealConnection realConnection;
        synchronized (this.connectionPool) {
            this.canceled = true;
            httpStream = this.stream;
            realConnection = this.connection;
        }
        if (httpStream != null) {
            httpStream.cancel();
        } else if (realConnection != null) {
            realConnection.cancel();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0015  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean recover(java.io.IOException r5, kotlin.InterfaceC05180gr r6) {
        /*
            r4 = this;
            com.squareup.okhttp.internal.io.RealConnection r0 = r4.connection
            r3 = 0
            r2 = 1
            if (r0 == 0) goto Le
            int r0 = r0.streamCount
            r4.connectionFailed(r5)
            if (r0 != r2) goto Le
        Ld:
            return r3
        Le:
            if (r6 == 0) goto L15
            boolean r0 = r6 instanceof com.squareup.okhttp.internal.http.RetryableSink
            r1 = 0
            if (r0 == 0) goto L16
        L15:
            r1 = 1
        L16:
            com.squareup.okhttp.internal.http.RouteSelector r0 = r4.routeSelector
            if (r0 == 0) goto L20
            boolean r0 = r0.hasNext()
            if (r0 == 0) goto Ld
        L20:
            boolean r0 = r4.isRecoverable(r5)
            if (r0 == 0) goto Ld
            if (r1 == 0) goto Ld
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.StreamAllocation.recover(java.io.IOException, X.0gr):boolean");
    }

    public HttpStream stream() {
        HttpStream httpStream;
        synchronized (this.connectionPool) {
            httpStream = this.stream;
        }
        return httpStream;
    }

    public void streamFinished(HttpStream httpStream) throws IOException {
        synchronized (this.connectionPool) {
            if (httpStream != null) {
                if (httpStream == this.stream) {
                }
            }
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("expected ");
            sbA0b.append(this.stream);
            throw AnonymousClass000.A0J(AnonymousClass000.A0R(httpStream, " but was ", sbA0b));
        }
        deallocate(false, false, true);
    }

    public String toString() {
        return this.address.toString();
    }

    public StreamAllocation(ConnectionPool connectionPool, Address address) {
        this.connectionPool = connectionPool;
        this.address = address;
    }

    private RealConnection findHealthyConnection(int i, int i2, int i3, boolean z, boolean z2) throws RouteException, IOException {
        while (true) {
            RealConnection realConnectionFindConnection = findConnection(i, i2, i3, z);
            synchronized (this.connectionPool) {
                if (realConnectionFindConnection.streamCount == 0) {
                    return realConnectionFindConnection;
                }
                if (realConnectionFindConnection.isHealthy(z2)) {
                    return realConnectionFindConnection;
                }
                connectionFailed();
            }
        }
    }

    public HttpStream newStream(int i, int i2, int i3, boolean z, boolean z2) throws RouteException, IOException {
        HttpStream http1xStream;
        try {
            RealConnection realConnectionFindHealthyConnection = findHealthyConnection(i, i2, i3, z, z2);
            if (realConnectionFindHealthyConnection.framedConnection != null) {
                http1xStream = new Http2xStream(this, realConnectionFindHealthyConnection.framedConnection);
            } else {
                realConnectionFindHealthyConnection.getSocket().setSoTimeout(i2);
                TimeUnit timeUnit = TimeUnit.MILLISECONDS;
                realConnectionFindHealthyConnection.source.timeout().timeout(i2, timeUnit);
                realConnectionFindHealthyConnection.sink.timeout().timeout(i3, timeUnit);
                http1xStream = new Http1xStream(this, realConnectionFindHealthyConnection.source, realConnectionFindHealthyConnection.sink);
            }
            synchronized (this.connectionPool) {
                realConnectionFindHealthyConnection.streamCount++;
                this.stream = http1xStream;
            }
            return http1xStream;
        } catch (IOException e) {
            throw new RouteException(e);
        }
    }

    private boolean isRecoverable(IOException iOException) {
        if ((iOException instanceof ProtocolException) || (iOException instanceof InterruptedIOException)) {
            return false;
        }
        return true;
    }

    public void connectionFailed() {
        deallocate(true, false, true);
    }

    public boolean recover(RouteException routeException) {
        if (this.connection != null) {
            connectionFailed(routeException.lastException);
        }
        RouteSelector routeSelector = this.routeSelector;
        if ((routeSelector == null || routeSelector.hasNext()) && isRecoverable(routeException)) {
            return true;
        }
        return false;
    }

    public void release() {
        deallocate(false, true, false);
    }
}
