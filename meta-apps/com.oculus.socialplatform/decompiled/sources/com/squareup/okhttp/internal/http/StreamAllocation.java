package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.Address;
import com.squareup.okhttp.ConnectionPool;
import com.squareup.okhttp.internal.RouteDatabase;
import com.squareup.okhttp.internal.Util;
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
import kotlin.AnonymousClass001;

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

    private void deallocate(boolean z, boolean z2, boolean z3) {
        RealConnection realConnection;
        RealConnection realConnection2;
        synchronized (this.connectionPool) {
            realConnection = null;
            if (z3) {
                this.stream = null;
            }
            if (z2) {
                this.released = true;
            }
            RealConnection realConnection3 = this.connection;
            if (realConnection3 != null) {
                if (z) {
                    realConnection3.noNewStreams = true;
                }
                if (this.stream == null && (this.released || realConnection3.noNewStreams)) {
                    release(realConnection3);
                    RealConnection realConnection4 = this.connection;
                    if (realConnection4.streamCount > 0) {
                        this.routeSelector = null;
                    }
                    if (realConnection4.allocations.isEmpty()) {
                        RealConnection realConnection5 = this.connection;
                        realConnection5.idleAtNanos = System.nanoTime();
                        if (this.connectionPool.connectionBecameIdle(realConnection5)) {
                            realConnection2 = this.connection;
                            this.connection = null;
                            realConnection = realConnection2;
                        }
                    }
                    realConnection2 = null;
                    this.connection = null;
                    realConnection = realConnection2;
                }
            }
        }
        if (realConnection != null) {
            Util.closeQuietly(realConnection.getSocket());
        }
    }

    private RealConnection findConnection(int i, int i2, int i3, boolean z) throws IOException, RouteException {
        synchronized (this.connectionPool) {
            if (this.released) {
                throw AnonymousClass001.A0N("released");
            }
            if (this.stream != null) {
                throw AnonymousClass001.A0N("stream != null");
            }
            if (this.canceled) {
                throw AnonymousClass001.A0J("Canceled");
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
                            throw AnonymousClass001.A0J("Canceled");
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

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (r0 == 1) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0013, code lost:
    
        if ((r6 instanceof com.squareup.okhttp.internal.http.RetryableSink) != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean recover(java.io.IOException r5, okio.Sink r6) {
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
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.StreamAllocation.recover(java.io.IOException, okio.Sink):boolean");
    }

    public HttpStream stream() {
        HttpStream httpStream;
        synchronized (this.connectionPool) {
            httpStream = this.stream;
        }
        return httpStream;
    }

    public void streamFinished(HttpStream httpStream) {
        synchronized (this.connectionPool) {
            if (httpStream != null) {
                if (httpStream == this.stream) {
                }
            }
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append("expected ");
            A0g.append(this.stream);
            throw AnonymousClass001.A0N(AnonymousClass001.A0V(httpStream, " but was ", A0g));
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

    private RealConnection findHealthyConnection(int i, int i2, int i3, boolean z, boolean z2) throws IOException, RouteException {
        while (true) {
            RealConnection findConnection = findConnection(i, i2, i3, z);
            synchronized (this.connectionPool) {
                if (findConnection.streamCount == 0) {
                    return findConnection;
                }
                if (findConnection.isHealthy(z2)) {
                    return findConnection;
                }
                connectionFailed();
            }
        }
    }

    public HttpStream newStream(int i, int i2, int i3, boolean z, boolean z2) throws RouteException, IOException {
        HttpStream http1xStream;
        try {
            RealConnection findHealthyConnection = findHealthyConnection(i, i2, i3, z, z2);
            if (findHealthyConnection.framedConnection != null) {
                http1xStream = new Http2xStream(this, findHealthyConnection.framedConnection);
            } else {
                findHealthyConnection.getSocket().setSoTimeout(i2);
                TimeUnit timeUnit = TimeUnit.MILLISECONDS;
                findHealthyConnection.source.timeout().timeout(i2, timeUnit);
                findHealthyConnection.sink.timeout().timeout(i3, timeUnit);
                http1xStream = new Http1xStream(this, findHealthyConnection.source, findHealthyConnection.sink);
            }
            synchronized (this.connectionPool) {
                findHealthyConnection.streamCount++;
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
