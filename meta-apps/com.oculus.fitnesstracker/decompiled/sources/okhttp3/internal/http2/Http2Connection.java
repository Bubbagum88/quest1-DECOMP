package okhttp3.internal.http2;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import java.io.Closeable;
import java.io.IOException;
import java.net.InetSocketAddress;
import java.net.Socket;
import java.net.SocketAddress;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import okhttp3.internal.NamedRunnable;
import okhttp3.internal.Util;
import okhttp3.internal.Util$$ExternalSyntheticLambda1;
import okhttp3.internal.http2.Http2Reader;
import okhttp3.internal.platform.Platform;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.ByteString;
import okio.Okio;
import okio.RealBufferedSink;
import okio.RealBufferedSource;

/* loaded from: classes2.dex */
public final class Http2Connection implements Closeable {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final int AWAIT_PING = 3;
    public static final int DEGRADED_PING = 2;
    public static final long DEGRADED_PONG_TIMEOUT_NS = 1000000000;
    public static final int INTERVAL_PING = 1;
    public static final int OKHTTP_CLIENT_WINDOW_SIZE = 16777216;
    public static final ExecutorService listenerExecutor = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new Util$$ExternalSyntheticLambda1("OkHttp Http2Connection", true));
    public long bytesLeftInWriteWindow;
    public final boolean client;
    public final String connectionName;
    public final Set currentPushRequests;
    public int lastGoodStreamId;
    public final Listener listener;
    public int nextStreamId;
    public final Settings peerSettings;
    public final ExecutorService pushExecutor;
    public final PushObserver pushObserver;
    public final ReaderRunnable readerRunnable;
    public boolean shutdown;
    public final Socket socket;
    public final Http2Writer writer;
    public final ScheduledExecutorService writerExecutor;
    public final Map streams = new LinkedHashMap();
    public long intervalPingsSent = 0;
    public long intervalPongsReceived = 0;
    public long degradedPingsSent = 0;
    public long degradedPongsReceived = 0;
    public long awaitPingsSent = 0;
    public long awaitPongsReceived = 0;
    public long degradedPongDeadlineNs = 0;
    public long unacknowledgedBytesRead = 0;
    public Settings okHttpSettings = new Settings();

    public class Builder {
        public boolean client;
        public String connectionName;
        public int pingIntervalMillis;
        public BufferedSink sink;
        public Socket socket;
        public BufferedSource source;
        public Listener listener = Listener.REFUSE_INCOMING_STREAMS;
        public PushObserver pushObserver = PushObserver.CANCEL;

        public Http2Connection build() {
            return new Http2Connection(this);
        }

        public Builder listener(Listener listener) {
            this.listener = listener;
            return this;
        }

        public Builder pingIntervalMillis(int i) {
            this.pingIntervalMillis = i;
            return this;
        }

        public Builder pushObserver(PushObserver pushObserver) {
            this.pushObserver = pushObserver;
            return this;
        }

        public Builder socket(Socket socket, String str, BufferedSource bufferedSource, BufferedSink bufferedSink) {
            this.socket = socket;
            this.connectionName = str;
            this.source = bufferedSource;
            this.sink = bufferedSink;
            return this;
        }

        public Builder(boolean z) {
            this.client = z;
        }

        public Builder socket(Socket socket) {
            String obj;
            SocketAddress remoteSocketAddress = socket.getRemoteSocketAddress();
            if (remoteSocketAddress instanceof InetSocketAddress) {
                obj = ((InetSocketAddress) remoteSocketAddress).getHostName();
            } else {
                obj = remoteSocketAddress.toString();
            }
            socket(socket, obj, new RealBufferedSource(Okio.source(socket)), new RealBufferedSink(Okio.sink(socket)));
            return this;
        }
    }

    public final class IntervalPingRunnable extends NamedRunnable {
        public IntervalPingRunnable() {
            super("OkHttp %s ping", Http2Connection.this.connectionName);
        }

        @Override // okhttp3.internal.NamedRunnable
        public void execute() {
            boolean z;
            synchronized (Http2Connection.this) {
                Http2Connection http2Connection = Http2Connection.this;
                if (http2Connection.intervalPongsReceived < http2Connection.intervalPingsSent) {
                    z = true;
                } else {
                    Http2Connection.access$208(http2Connection);
                    z = false;
                }
            }
            Http2Connection http2Connection2 = Http2Connection.this;
            if (z) {
                http2Connection2.failConnection(null);
            } else {
                http2Connection2.writePing(false, 1, 0);
            }
        }
    }

    public abstract class Listener {
        public static final Listener REFUSE_INCOMING_STREAMS = new Listener() { // from class: okhttp3.internal.http2.Http2Connection.Listener.1
            @Override // okhttp3.internal.http2.Http2Connection.Listener
            public void onStream(Http2Stream http2Stream) {
                http2Stream.close(ErrorCode.REFUSED_STREAM, null);
            }
        };

        public void onSettings(Http2Connection http2Connection) {
        }

        public abstract void onStream(Http2Stream http2Stream);
    }

    public final class PingRunnable extends NamedRunnable {
        public final int payload1;
        public final int payload2;
        public final boolean reply;

        public PingRunnable(boolean z, int i, int i2) {
            super("OkHttp %s ping %08x%08x", C06910gm.A1Z(Http2Connection.this.connectionName, i, i2));
            this.reply = z;
            this.payload1 = i;
            this.payload2 = i2;
        }

        @Override // okhttp3.internal.NamedRunnable
        public void execute() {
            Http2Connection.this.writePing(this.reply, this.payload1, this.payload2);
        }
    }

    public class ReaderRunnable extends NamedRunnable implements Http2Reader.Handler {
        public final Http2Reader reader;

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void ackSettings() {
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void alternateService(int i, String str, ByteString byteString, String str2, int i2, long j) {
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void ping(boolean z, int i, int i2) {
            if (!z) {
                try {
                    Http2Connection http2Connection = Http2Connection.this;
                    http2Connection.writerExecutor.execute(http2Connection.new PingRunnable(true, i, i2));
                    return;
                } catch (RejectedExecutionException unused) {
                    return;
                }
            }
            synchronized (Http2Connection.this) {
                if (i == 1) {
                    Http2Connection.access$108(Http2Connection.this);
                } else if (i == 2) {
                    Http2Connection.access$608(Http2Connection.this);
                } else if (i == 3) {
                    Http2Connection http2Connection2 = Http2Connection.this;
                    Http2Connection.access$708(http2Connection2);
                    http2Connection2.notifyAll();
                }
            }
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void priority(int i, int i2, int i3, boolean z) {
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void settings(final boolean z, final Settings settings) {
            try {
                Http2Connection http2Connection = Http2Connection.this;
                http2Connection.writerExecutor.execute(new NamedRunnable("OkHttp %s ACK Settings", new Object[]{http2Connection.connectionName}) { // from class: okhttp3.internal.http2.Http2Connection.ReaderRunnable.2
                    @Override // okhttp3.internal.NamedRunnable
                    public void execute() {
                        ReaderRunnable.this.applyAndAckSettings(z, settings);
                    }
                });
            } catch (RejectedExecutionException unused) {
            }
        }

        public ReaderRunnable(Http2Reader http2Reader) {
            super("OkHttp %s", Http2Connection.this.connectionName);
            this.reader = http2Reader;
        }

        public void applyAndAckSettings(boolean z, Settings settings) {
            Http2Stream[] http2StreamArr;
            long j;
            synchronized (Http2Connection.this.writer) {
                synchronized (Http2Connection.this) {
                    Settings settings2 = Http2Connection.this.peerSettings;
                    int initialWindowSize = settings2.getInitialWindowSize();
                    if (z) {
                        settings2.clear();
                    }
                    Http2Connection http2Connection = Http2Connection.this;
                    Settings settings3 = http2Connection.peerSettings;
                    settings3.merge(settings);
                    int initialWindowSize2 = settings3.getInitialWindowSize();
                    http2StreamArr = null;
                    if (initialWindowSize2 == -1 || initialWindowSize2 == initialWindowSize) {
                        j = 0;
                    } else {
                        j = initialWindowSize2 - initialWindowSize;
                        if (!http2Connection.streams.isEmpty()) {
                            http2StreamArr = (Http2Stream[]) Http2Connection.this.streams.values().toArray(new Http2Stream[Http2Connection.this.streams.size()]);
                        }
                    }
                }
                try {
                    Http2Connection http2Connection2 = Http2Connection.this;
                    http2Connection2.writer.applyAndAckSettings(http2Connection2.peerSettings);
                } catch (IOException e) {
                    Http2Connection.this.failConnection(e);
                }
            }
            if (http2StreamArr != null) {
                for (Http2Stream http2Stream : http2StreamArr) {
                    synchronized (http2Stream) {
                        http2Stream.addBytesToWriteWindow(j);
                    }
                }
            }
            Http2Connection.listenerExecutor.execute(new NamedRunnable("OkHttp %s settings", Http2Connection.this.connectionName) { // from class: okhttp3.internal.http2.Http2Connection.ReaderRunnable.3
                @Override // okhttp3.internal.NamedRunnable
                public void execute() {
                    Http2Connection http2Connection3 = Http2Connection.this;
                    http2Connection3.listener.onSettings(http2Connection3);
                }
            });
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void data(boolean z, int i, BufferedSource bufferedSource, int i2) {
            Http2Connection http2Connection = Http2Connection.this;
            if (http2Connection.pushedStream(i)) {
                http2Connection.pushDataLater(i, bufferedSource, i2, z);
                return;
            }
            Http2Stream stream = http2Connection.getStream(i);
            if (stream == null) {
                Http2Connection.this.writeSynResetLater(i, ErrorCode.PROTOCOL_ERROR);
                long j = i2;
                Http2Connection.this.updateConnectionFlowControl(j);
                bufferedSource.skip(j);
                return;
            }
            stream.receiveData(bufferedSource, i2);
            if (z) {
                stream.receiveHeaders(Util.EMPTY_HEADERS, true);
            }
        }

        @Override // okhttp3.internal.NamedRunnable
        public void execute() {
            ErrorCode errorCode;
            ErrorCode errorCode2 = ErrorCode.INTERNAL_ERROR;
            IOException e = null;
            try {
                try {
                    this.reader.readConnectionPreface(this);
                    while (this.reader.nextFrame(false, this)) {
                    }
                    errorCode2 = ErrorCode.NO_ERROR;
                    errorCode = ErrorCode.CANCEL;
                } catch (IOException e2) {
                    e = e2;
                    errorCode2 = ErrorCode.PROTOCOL_ERROR;
                    errorCode = errorCode2;
                }
                Http2Connection.this.close(errorCode2, errorCode, e);
                Util.closeQuietly(this.reader);
            } catch (Throwable th) {
                Http2Connection.this.close(errorCode2, errorCode2, e);
                Util.closeQuietly(this.reader);
                throw th;
            }
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void goAway(int i, ErrorCode errorCode, ByteString byteString) {
            Http2Stream[] http2StreamArr;
            synchronized (Http2Connection.this) {
                http2StreamArr = (Http2Stream[]) Http2Connection.this.streams.values().toArray(new Http2Stream[Http2Connection.this.streams.size()]);
                Http2Connection.this.shutdown = true;
            }
            for (Http2Stream http2Stream : http2StreamArr) {
                if (http2Stream.id > i && http2Stream.isLocallyInitiated()) {
                    http2Stream.receiveRstStream(ErrorCode.REFUSED_STREAM);
                    Http2Connection.this.removeStream(http2Stream.id);
                }
            }
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void headers(boolean z, int i, int i2, List list) {
            Http2Connection http2Connection = Http2Connection.this;
            if (http2Connection.pushedStream(i)) {
                http2Connection.pushHeadersLater(i, list, z);
                return;
            }
            synchronized (http2Connection) {
                Http2Stream stream = Http2Connection.this.getStream(i);
                if (stream != null) {
                    stream.receiveHeaders(Util.toHeaders(list), z);
                    return;
                }
                Http2Connection http2Connection2 = Http2Connection.this;
                if (!http2Connection2.shutdown && i > http2Connection2.lastGoodStreamId && i % 2 != http2Connection2.nextStreamId % 2) {
                    final Http2Stream http2Stream = new Http2Stream(i, Http2Connection.this, false, z, Util.toHeaders(list));
                    Http2Connection http2Connection3 = Http2Connection.this;
                    http2Connection3.lastGoodStreamId = i;
                    Map map = http2Connection3.streams;
                    Integer valueOf = Integer.valueOf(i);
                    map.put(valueOf, http2Stream);
                    Http2Connection.listenerExecutor.execute(new NamedRunnable("OkHttp %s stream %d", new Object[]{Http2Connection.this.connectionName, valueOf}) { // from class: okhttp3.internal.http2.Http2Connection.ReaderRunnable.1
                        @Override // okhttp3.internal.NamedRunnable
                        public void execute() {
                            try {
                                Http2Connection.this.listener.onStream(http2Stream);
                            } catch (IOException e) {
                                Platform.PLATFORM.log(4, C000200j.A0E("Http2Connection.Listener failure for ", Http2Connection.this.connectionName), e);
                                try {
                                    http2Stream.close(ErrorCode.PROTOCOL_ERROR, e);
                                } catch (IOException unused) {
                                }
                            }
                        }
                    });
                }
            }
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void pushPromise(int i, int i2, List list) {
            Http2Connection.this.pushRequestLater(i2, list);
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void rstStream(int i, ErrorCode errorCode) {
            Http2Connection http2Connection = Http2Connection.this;
            if (http2Connection.pushedStream(i)) {
                http2Connection.pushResetLater(i, errorCode);
                return;
            }
            Http2Stream removeStream = http2Connection.removeStream(i);
            if (removeStream != null) {
                removeStream.receiveRstStream(errorCode);
            }
        }

        @Override // okhttp3.internal.http2.Http2Reader.Handler
        public void windowUpdate(int i, long j) {
            Http2Connection http2Connection = Http2Connection.this;
            if (i == 0) {
                synchronized (http2Connection) {
                    Http2Connection http2Connection2 = Http2Connection.this;
                    http2Connection2.bytesLeftInWriteWindow += j;
                    http2Connection2.notifyAll();
                }
                return;
            }
            Http2Stream stream = http2Connection.getStream(i);
            if (stream != null) {
                synchronized (stream) {
                    stream.addBytesToWriteWindow(j);
                }
            }
        }
    }

    private synchronized void pushExecutorExecute(NamedRunnable namedRunnable) {
        if (!this.shutdown) {
            this.pushExecutor.execute(namedRunnable);
        }
    }

    public synchronized void awaitPong() {
        while (this.awaitPongsReceived < this.awaitPingsSent) {
            wait();
        }
    }

    public synchronized Http2Stream getStream(int i) {
        return (Http2Stream) this.streams.get(Integer.valueOf(i));
    }

    public synchronized boolean isHealthy(long j) {
        boolean z;
        z = false;
        if (!this.shutdown) {
            if (this.degradedPongsReceived < this.degradedPingsSent) {
                if (j >= this.degradedPongDeadlineNs) {
                }
            }
            z = true;
        }
        return z;
    }

    public synchronized int maxConcurrentStreams() {
        return this.peerSettings.getMaxConcurrentStreams(Integer.MAX_VALUE);
    }

    public synchronized int openStreamCount() {
        return this.streams.size();
    }

    public void pushRequestLater(final int i, final List list) {
        synchronized (this) {
            Set set = this.currentPushRequests;
            Integer valueOf = Integer.valueOf(i);
            if (set.contains(valueOf)) {
                writeSynResetLater(i, ErrorCode.PROTOCOL_ERROR);
                return;
            }
            this.currentPushRequests.add(valueOf);
            try {
                pushExecutorExecute(new NamedRunnable("OkHttp %s Push Request[%s]", new Object[]{this.connectionName, valueOf}) { // from class: okhttp3.internal.http2.Http2Connection.4
                    @Override // okhttp3.internal.NamedRunnable
                    public void execute() {
                        if (Http2Connection.this.pushObserver.onRequest(i, list)) {
                            try {
                                Http2Connection.this.writer.rstStream(i, ErrorCode.CANCEL);
                                synchronized (Http2Connection.this) {
                                    Http2Connection.this.currentPushRequests.remove(Integer.valueOf(i));
                                }
                            } catch (IOException unused) {
                            }
                        }
                    }
                });
            } catch (RejectedExecutionException unused) {
            }
        }
    }

    public void pushResetLater(final int i, final ErrorCode errorCode) {
        pushExecutorExecute(new NamedRunnable("OkHttp %s Push Reset[%s]", C06910gm.A1Y(this.connectionName, i)) { // from class: okhttp3.internal.http2.Http2Connection.7
            @Override // okhttp3.internal.NamedRunnable
            public void execute() {
                Http2Connection.this.pushObserver.onReset(i, errorCode);
                synchronized (Http2Connection.this) {
                    Http2Connection.this.currentPushRequests.remove(Integer.valueOf(i));
                }
            }
        });
    }

    public boolean pushedStream(int i) {
        return i != 0 && (i & 1) == 0;
    }

    public synchronized Http2Stream removeStream(int i) {
        Http2Stream http2Stream;
        http2Stream = (Http2Stream) this.streams.remove(Integer.valueOf(i));
        notifyAll();
        return http2Stream;
    }

    public void sendDegradedPingLater() {
        synchronized (this) {
            long j = this.degradedPongsReceived;
            long j2 = this.degradedPingsSent;
            if (j < j2) {
                return;
            }
            this.degradedPingsSent = j2 + 1;
            this.degradedPongDeadlineNs = System.nanoTime() + DEGRADED_PONG_TIMEOUT_NS;
            try {
                this.writerExecutor.execute(new NamedRunnable("OkHttp %s ping", this.connectionName) { // from class: okhttp3.internal.http2.Http2Connection.3
                    @Override // okhttp3.internal.NamedRunnable
                    public void execute() {
                        Http2Connection.this.writePing(false, 2, 0);
                    }
                });
            } catch (RejectedExecutionException unused) {
            }
        }
    }

    public synchronized void updateConnectionFlowControl(long j) {
        long j2 = this.unacknowledgedBytesRead + j;
        this.unacknowledgedBytesRead = j2;
        if (j2 >= this.okHttpSettings.getInitialWindowSize() / 2) {
            writeWindowUpdateLater(0, j2);
            this.unacknowledgedBytesRead = 0L;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x004f, code lost:
    
        throw X.C06910gm.A0Y("stream closed");
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0028, code lost:
    
        r4 = java.lang.Math.min((int) java.lang.Math.min(r11, r0), r7.writer.maxFrameSize);
        r2 = r4;
        r7.bytesLeftInWriteWindow = r0 - r2;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void writeData(int r8, boolean r9, okio.Buffer r10, long r11) {
        /*
            r7 = this;
            r1 = 0
            r5 = 0
            int r0 = (r11 > r5 ? 1 : (r11 == r5 ? 0 : -1))
            if (r0 != 0) goto Ld
            okhttp3.internal.http2.Http2Writer r0 = r7.writer
            r0.data(r9, r8, r10, r1)
        Lc:
            return
        Ld:
            int r0 = (r11 > r5 ? 1 : (r11 == r5 ? 0 : -1))
            if (r0 <= 0) goto Lc
            monitor-enter(r7)
        L12:
            long r0 = r7.bytesLeftInWriteWindow     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L59
            int r2 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r2 > 0) goto L28
            java.util.Map r1 = r7.streams     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L59
            java.lang.Integer r0 = java.lang.Integer.valueOf(r8)     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L59
            boolean r0 = r1.containsKey(r0)     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L59
            if (r0 == 0) goto L49
            r7.wait()     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L59
            goto L12
        L28:
            long r2 = java.lang.Math.min(r11, r0)     // Catch: java.lang.Throwable -> L59
            int r4 = (int) r2     // Catch: java.lang.Throwable -> L59
            okhttp3.internal.http2.Http2Writer r2 = r7.writer     // Catch: java.lang.Throwable -> L59
            int r2 = r2.maxFrameSize     // Catch: java.lang.Throwable -> L59
            int r4 = java.lang.Math.min(r4, r2)     // Catch: java.lang.Throwable -> L59
            long r2 = (long) r4     // Catch: java.lang.Throwable -> L59
            long r0 = r0 - r2
            r7.bytesLeftInWriteWindow = r0     // Catch: java.lang.Throwable -> L59
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L59
            long r11 = r11 - r2
            okhttp3.internal.http2.Http2Writer r2 = r7.writer
            if (r9 == 0) goto L44
            int r1 = (r11 > r5 ? 1 : (r11 == r5 ? 0 : -1))
            r0 = 1
            if (r1 == 0) goto L45
        L44:
            r0 = 0
        L45:
            r2.data(r0, r8, r10, r4)
            goto Ld
        L49:
            java.lang.String r0 = "stream closed"
            java.io.IOException r0 = X.C06910gm.A0Y(r0)     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L59
            throw r0     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L59
        L50:
            X.C06920gn.A0e()     // Catch: java.lang.Throwable -> L59
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException     // Catch: java.lang.Throwable -> L59
            r0.<init>()     // Catch: java.lang.Throwable -> L59
            throw r0     // Catch: java.lang.Throwable -> L59
        L59:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L59
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http2.Http2Connection.writeData(int, boolean, okio.Buffer, long):void");
    }

    public void writeSynResetLater(final int i, final ErrorCode errorCode) {
        try {
            this.writerExecutor.execute(new NamedRunnable("OkHttp %s stream %d", C06910gm.A1Y(this.connectionName, i)) { // from class: okhttp3.internal.http2.Http2Connection.1
                @Override // okhttp3.internal.NamedRunnable
                public void execute() {
                    try {
                        Http2Connection.this.writeSynReset(i, errorCode);
                    } catch (IOException e) {
                        Http2Connection.this.failConnection(e);
                    }
                }
            });
        } catch (RejectedExecutionException unused) {
        }
    }

    public void writeWindowUpdateLater(final int i, final long j) {
        try {
            this.writerExecutor.execute(new NamedRunnable("OkHttp Window Update %s stream %d", C06910gm.A1Y(this.connectionName, i)) { // from class: okhttp3.internal.http2.Http2Connection.2
                @Override // okhttp3.internal.NamedRunnable
                public void execute() {
                    try {
                        Http2Connection.this.writer.windowUpdate(i, j);
                    } catch (IOException e) {
                        Http2Connection.this.failConnection(e);
                    }
                }
            });
        } catch (RejectedExecutionException unused) {
        }
    }

    public Http2Connection(Builder builder) {
        Settings settings = new Settings();
        this.peerSettings = settings;
        this.currentPushRequests = new LinkedHashSet();
        this.pushObserver = builder.pushObserver;
        boolean z = builder.client;
        this.client = z;
        this.listener = builder.listener;
        boolean z2 = true;
        int i = z ? 1 : 2;
        this.nextStreamId = i;
        if (z) {
            this.nextStreamId = i + 2;
        }
        if (z) {
            this.okHttpSettings.set(7, 16777216);
        }
        String str = builder.connectionName;
        this.connectionName = str;
        Locale locale = Locale.US;
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(1, new Util$$ExternalSyntheticLambda1(String.format(locale, "OkHttp %s Writer", str), false));
        this.writerExecutor = scheduledThreadPoolExecutor;
        int i2 = builder.pingIntervalMillis;
        if (i2 != 0) {
            long j = i2;
            scheduledThreadPoolExecutor.scheduleAtFixedRate(new IntervalPingRunnable(), j, j, TimeUnit.MILLISECONDS);
        }
        this.pushExecutor = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new Util$$ExternalSyntheticLambda1(String.format(locale, "OkHttp %s Push Observer", str), z2));
        settings.set(7, Settings.DEFAULT_INITIAL_WINDOW_SIZE);
        settings.set(5, 16384);
        this.bytesLeftInWriteWindow = settings.getInitialWindowSize();
        this.socket = builder.socket;
        this.writer = new Http2Writer(builder.sink, z);
        this.readerRunnable = new ReaderRunnable(new Http2Reader(builder.source, z));
    }

    public static /* synthetic */ long access$108(Http2Connection http2Connection) {
        long j = http2Connection.intervalPongsReceived;
        http2Connection.intervalPongsReceived = 1 + j;
        return j;
    }

    public static /* synthetic */ long access$208(Http2Connection http2Connection) {
        long j = http2Connection.intervalPingsSent;
        http2Connection.intervalPingsSent = 1 + j;
        return j;
    }

    public static /* synthetic */ long access$608(Http2Connection http2Connection) {
        long j = http2Connection.degradedPongsReceived;
        http2Connection.degradedPongsReceived = 1 + j;
        return j;
    }

    public static /* synthetic */ long access$708(Http2Connection http2Connection) {
        long j = http2Connection.awaitPongsReceived;
        http2Connection.awaitPongsReceived = 1 + j;
        return j;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void failConnection(IOException iOException) {
        ErrorCode errorCode = ErrorCode.PROTOCOL_ERROR;
        close(errorCode, errorCode, iOException);
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0033, code lost:
    
        if (r7.bytesLeftInWriteWindow == 0) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private okhttp3.internal.http2.Http2Stream newStream(int r14, java.util.List r15, boolean r16) {
        /*
            r13 = this;
            r10 = r16 ^ 1
            r11 = 0
            r9 = r13
            okhttp3.internal.http2.Http2Writer r2 = r13.writer
            monitor-enter(r2)
            monitor-enter(r9)     // Catch: java.lang.Throwable -> L71
            int r1 = r13.nextStreamId     // Catch: java.lang.Throwable -> L67
            r0 = 1073741823(0x3fffffff, float:1.9999999)
            if (r1 <= r0) goto L14
            okhttp3.internal.http2.ErrorCode r0 = okhttp3.internal.http2.ErrorCode.REFUSED_STREAM     // Catch: java.lang.Throwable -> L67
            r13.shutdown(r0)     // Catch: java.lang.Throwable -> L67
        L14:
            boolean r0 = r13.shutdown     // Catch: java.lang.Throwable -> L67
            if (r0 != 0) goto L61
            int r8 = r13.nextStreamId     // Catch: java.lang.Throwable -> L67
            int r0 = r8 + 2
            r13.nextStreamId = r0     // Catch: java.lang.Throwable -> L67
            r12 = 0
            okhttp3.internal.http2.Http2Stream r7 = new okhttp3.internal.http2.Http2Stream     // Catch: java.lang.Throwable -> L67
            r7.<init>(r8, r9, r10, r11, r12)     // Catch: java.lang.Throwable -> L67
            if (r16 == 0) goto L35
            long r0 = r13.bytesLeftInWriteWindow     // Catch: java.lang.Throwable -> L67
            r5 = 0
            int r3 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r3 == 0) goto L35
            long r0 = r7.bytesLeftInWriteWindow     // Catch: java.lang.Throwable -> L67
            int r4 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            r3 = 0
            if (r4 != 0) goto L36
        L35:
            r3 = 1
        L36:
            boolean r0 = r7.isOpen()     // Catch: java.lang.Throwable -> L67
            if (r0 == 0) goto L45
            java.util.Map r1 = r13.streams     // Catch: java.lang.Throwable -> L67
            java.lang.Integer r0 = java.lang.Integer.valueOf(r8)     // Catch: java.lang.Throwable -> L67
            r1.put(r0, r7)     // Catch: java.lang.Throwable -> L67
        L45:
            monitor-exit(r9)     // Catch: java.lang.Throwable -> L67
            if (r14 != 0) goto L49
            goto L53
        L49:
            boolean r0 = r13.client     // Catch: java.lang.Throwable -> L71
            if (r0 != 0) goto L6a
            okhttp3.internal.http2.Http2Writer r0 = r13.writer     // Catch: java.lang.Throwable -> L71
            r0.pushPromise(r14, r8, r15)     // Catch: java.lang.Throwable -> L71
            goto L58
        L53:
            okhttp3.internal.http2.Http2Writer r0 = r13.writer     // Catch: java.lang.Throwable -> L71
            r0.headers(r10, r8, r15)     // Catch: java.lang.Throwable -> L71
        L58:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L71
            if (r3 == 0) goto L60
            okhttp3.internal.http2.Http2Writer r0 = r13.writer
            r0.flush()
        L60:
            return r7
        L61:
            okhttp3.internal.http2.ConnectionShutdownException r0 = new okhttp3.internal.http2.ConnectionShutdownException     // Catch: java.lang.Throwable -> L67
            r0.<init>()     // Catch: java.lang.Throwable -> L67
            throw r0     // Catch: java.lang.Throwable -> L67
        L67:
            r0 = move-exception
            monitor-exit(r9)     // Catch: java.lang.Throwable -> L67
            goto L70
        L6a:
            java.lang.String r0 = "client streams shouldn't have associated stream IDs"
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)     // Catch: java.lang.Throwable -> L71
        L70:
            throw r0     // Catch: java.lang.Throwable -> L71
        L71:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L71
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http2.Http2Connection.newStream(int, java.util.List, boolean):okhttp3.internal.http2.Http2Stream");
    }

    public void flush() {
        this.writer.flush();
    }

    public void pushHeadersLater(final int i, final List list, final boolean z) {
        try {
            pushExecutorExecute(new NamedRunnable("OkHttp %s Push Headers[%s]", C06910gm.A1Y(this.connectionName, i)) { // from class: okhttp3.internal.http2.Http2Connection.5
                @Override // okhttp3.internal.NamedRunnable
                public void execute() {
                    try {
                        if (Http2Connection.this.pushObserver.onHeaders(i, list, z)) {
                            Http2Connection.this.writer.rstStream(i, ErrorCode.CANCEL);
                        } else if (!z) {
                            return;
                        }
                        synchronized (Http2Connection.this) {
                            Http2Connection.this.currentPushRequests.remove(Integer.valueOf(i));
                        }
                    } catch (IOException unused) {
                    }
                }
            });
        } catch (RejectedExecutionException unused) {
        }
    }

    public Http2Stream pushStream(int i, List list, boolean z) {
        if (this.client) {
            throw AnonymousClass000.A0G("Client cannot push requests.");
        }
        return newStream(i, list, z);
    }

    public void setSettings(Settings settings) {
        synchronized (this.writer) {
            synchronized (this) {
                if (this.shutdown) {
                    throw new ConnectionShutdownException();
                }
                this.okHttpSettings.merge(settings);
            }
            this.writer.settings(settings);
        }
    }

    public void shutdown(ErrorCode errorCode) {
        synchronized (this.writer) {
            synchronized (this) {
                if (!this.shutdown) {
                    this.shutdown = true;
                    this.writer.goAway(this.lastGoodStreamId, errorCode, Util.EMPTY_BYTE_ARRAY);
                }
            }
        }
    }

    public void start(boolean z) {
        if (z) {
            this.writer.connectionPreface();
            this.writer.settings(this.okHttpSettings);
            if (this.okHttpSettings.getInitialWindowSize() != 65535) {
                this.writer.windowUpdate(0, r1 - Settings.DEFAULT_INITIAL_WINDOW_SIZE);
            }
        }
        new Thread(this.readerRunnable).start();
    }

    public void writeHeaders(int i, boolean z, List list) {
        this.writer.headers(z, i, list);
    }

    public void writePing(boolean z, int i, int i2) {
        try {
            this.writer.ping(z, i, i2);
        } catch (IOException e) {
            failConnection(e);
        }
    }

    public void writeSynReset(int i, ErrorCode errorCode) {
        this.writer.rstStream(i, errorCode);
    }

    public void close(ErrorCode errorCode, ErrorCode errorCode2, IOException iOException) {
        try {
            shutdown(errorCode);
        } catch (IOException unused) {
        }
        Http2Stream[] http2StreamArr = null;
        synchronized (this) {
            if (!this.streams.isEmpty()) {
                http2StreamArr = (Http2Stream[]) this.streams.values().toArray(new Http2Stream[this.streams.size()]);
                this.streams.clear();
            }
        }
        if (http2StreamArr != null) {
            for (Http2Stream http2Stream : http2StreamArr) {
                try {
                    http2Stream.close(errorCode2, iOException);
                } catch (IOException unused2) {
                }
            }
        }
        try {
            this.writer.close();
        } catch (IOException unused3) {
        }
        try {
            this.socket.close();
        } catch (IOException unused4) {
        }
        this.writerExecutor.shutdown();
        this.pushExecutor.shutdown();
    }

    public void pushDataLater(final int i, BufferedSource bufferedSource, final int i2, final boolean z) {
        final Buffer A0d = C06920gn.A0d();
        long j = i2;
        bufferedSource.require(j);
        bufferedSource.read(A0d, j);
        long j2 = A0d.size;
        if (j2 == j) {
            pushExecutorExecute(new NamedRunnable("OkHttp %s Push Data[%s]", C06910gm.A1Y(this.connectionName, i)) { // from class: okhttp3.internal.http2.Http2Connection.6
                @Override // okhttp3.internal.NamedRunnable
                public void execute() {
                    try {
                        if (Http2Connection.this.pushObserver.onData(i, A0d, i2, z)) {
                            Http2Connection.this.writer.rstStream(i, ErrorCode.CANCEL);
                        } else if (!z) {
                            return;
                        }
                        synchronized (Http2Connection.this) {
                            Http2Connection.this.currentPushRequests.remove(Integer.valueOf(i));
                        }
                    } catch (IOException unused) {
                    }
                }
            });
        } else {
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append(j2);
            throw C06910gm.A0Y(AnonymousClass000.A0Q(" != ", A0e, i2));
        }
    }

    public void writePingAndAwaitPong() {
        writePing();
        awaitPong();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        close(ErrorCode.NO_ERROR, ErrorCode.CANCEL, null);
    }

    public Http2Stream newStream(List list, boolean z) {
        return newStream(0, list, z);
    }

    public void start() {
        start(true);
    }

    public void writePing() {
        synchronized (this) {
            this.awaitPingsSent++;
        }
        writePing(false, 3, 1330343787);
    }
}
