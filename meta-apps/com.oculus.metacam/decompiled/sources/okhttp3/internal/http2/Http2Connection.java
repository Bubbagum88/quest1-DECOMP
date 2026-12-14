package okhttp3.internal.http2;

import java.io.Closeable;
import java.io.IOException;
import java.net.Socket;
import java.util.Arrays;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import okhttp3.internal.NamedRunnable;
import okhttp3.internal.Util;
import okhttp3.internal.platform.Platform;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.ByteString;

/* loaded from: classes.dex */
public final class Http2Connection implements Closeable {
    public static final ExecutorService executor = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new Util.AnonymousClass1("OkHttp Http2Connection", true));
    public long bytesLeftInWriteWindow;
    public final boolean client;
    public final String hostname;
    public int lastGoodStreamId;
    public final Listener listener;
    public int nextPingId;
    public int nextStreamId;
    public Map<Integer, Ping> pings;
    public final ExecutorService pushExecutor;
    public final PushObserver pushObserver;
    public final ReaderRunnable readerRunnable;
    public boolean shutdown;
    public final Socket socket;
    public final Http2Writer writer;
    public final Map<Integer, Http2Stream> streams = new LinkedHashMap();
    public long unacknowledgedBytesRead = 0;
    public Settings okHttpSettings = new Settings();
    public final Settings peerSettings = new Settings();
    public boolean receivedInitialPeerSettings = false;
    public final Set<Integer> currentPushRequests = new LinkedHashSet();

    public static abstract class Listener {
        public static final Listener REFUSE_INCOMING_STREAMS = new Listener() { // from class: okhttp3.internal.http2.Http2Connection.Listener.1
            @Override // okhttp3.internal.http2.Http2Connection.Listener
            public void onStream(Http2Stream http2Stream) throws IOException {
                http2Stream.close(ErrorCode.REFUSED_STREAM);
            }
        };

        public void onSettings(Http2Connection http2Connection) {
        }

        public abstract void onStream(Http2Stream http2Stream) throws IOException;
    }

    public boolean pushedStream(int i) {
        return i != 0 && (i & 1) == 0;
    }

    /* renamed from: okhttp3.internal.http2.Http2Connection$3, reason: invalid class name */
    public class AnonymousClass3 extends NamedRunnable {
        public final /* synthetic */ int val$payload1;
        public final /* synthetic */ int val$payload2;
        public final /* synthetic */ Ping val$ping;
        public final /* synthetic */ boolean val$reply;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass3(String str, Object[] objArr, boolean z, int i, int i2, Ping ping) {
            super(str, objArr);
            this.val$reply = z;
            this.val$payload1 = i;
            this.val$payload2 = i2;
            this.val$ping = ping;
        }

        @Override // okhttp3.internal.NamedRunnable
        public void execute() {
            try {
                Http2Connection.this.writePing(this.val$reply, this.val$payload1, this.val$payload2, this.val$ping);
            } catch (IOException unused) {
            }
        }
    }

    /* renamed from: okhttp3.internal.http2.Http2Connection$5, reason: invalid class name */
    public class AnonymousClass5 extends NamedRunnable {
        public final /* synthetic */ boolean val$inFinished;
        public final /* synthetic */ List val$requestHeaders;
        public final /* synthetic */ int val$streamId;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass5(String str, Object[] objArr, int i, List list, boolean z) {
            super(str, objArr);
            this.val$streamId = i;
            this.val$requestHeaders = list;
            this.val$inFinished = z;
        }

        @Override // okhttp3.internal.NamedRunnable
        public void execute() {
            Http2Connection http2Connection = Http2Connection.this;
            PushObserver pushObserver = http2Connection.pushObserver;
            int i = this.val$streamId;
            List<Header> list = this.val$requestHeaders;
            boolean z = this.val$inFinished;
            boolean onHeaders = pushObserver.onHeaders(i, list, z);
            if (onHeaders) {
                try {
                    http2Connection.writer.rstStream(i, ErrorCode.CANCEL);
                } catch (IOException unused) {
                    return;
                }
            }
            if (onHeaders || z) {
                synchronized (http2Connection) {
                    http2Connection.currentPushRequests.remove(Integer.valueOf(i));
                }
            }
        }
    }

    /* renamed from: okhttp3.internal.http2.Http2Connection$7, reason: invalid class name */
    public class AnonymousClass7 extends NamedRunnable {
        public final /* synthetic */ ErrorCode val$errorCode;
        public final /* synthetic */ int val$streamId;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass7(String str, Object[] objArr, int i, ErrorCode errorCode) {
            super(str, objArr);
            this.val$streamId = i;
            this.val$errorCode = errorCode;
        }

        @Override // okhttp3.internal.NamedRunnable
        public void execute() {
            Http2Connection http2Connection = Http2Connection.this;
            int i = this.val$streamId;
            synchronized (http2Connection) {
                http2Connection.currentPushRequests.remove(Integer.valueOf(i));
            }
        }
    }

    public static class Builder {
        public boolean client;
        public String hostname;
        public Listener listener = Listener.REFUSE_INCOMING_STREAMS;
        public PushObserver pushObserver = PushObserver.CANCEL;
        public BufferedSink sink;
        public Socket socket;
        public BufferedSource source;

        public Builder(boolean z) {
            this.client = z;
        }
    }

    public class ReaderRunnable extends NamedRunnable {
        public final Http2Reader reader;

        public void ackSettings() {
        }

        public void priority(int i, int i2, int i3, boolean z) {
        }

        /* renamed from: okhttp3.internal.http2.Http2Connection$ReaderRunnable$3, reason: invalid class name */
        public class AnonymousClass3 extends NamedRunnable {
            public final /* synthetic */ Settings val$peerSettings;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public AnonymousClass3(String str, Object[] objArr, Settings settings) {
                super(str, objArr);
                this.val$peerSettings = settings;
            }

            @Override // okhttp3.internal.NamedRunnable
            public void execute() {
                try {
                    Http2Connection.this.writer.applyAndAckSettings(this.val$peerSettings);
                } catch (IOException unused) {
                }
            }
        }

        public ReaderRunnable(Http2Reader http2Reader) {
            super("OkHttp %s", Http2Connection.this.hostname);
            this.reader = http2Reader;
        }

        private void applyAndAckSettings(Settings settings) {
            Http2Connection.executor.execute(new AnonymousClass3("OkHttp %s ACK Settings", new Object[]{Http2Connection.this.hostname}, settings));
        }

        @Override // okhttp3.internal.NamedRunnable
        public void execute() {
            ErrorCode errorCode;
            Http2Connection http2Connection;
            ErrorCode errorCode2 = ErrorCode.INTERNAL_ERROR;
            try {
                try {
                    try {
                        Http2Reader http2Reader = this.reader;
                        http2Reader.readConnectionPreface(this);
                        while (http2Reader.nextFrame(false, this)) {
                        }
                        errorCode2 = ErrorCode.NO_ERROR;
                        errorCode = ErrorCode.CANCEL;
                        http2Connection = Http2Connection.this;
                    } catch (IOException unused) {
                        errorCode2 = ErrorCode.PROTOCOL_ERROR;
                        errorCode = errorCode2;
                        http2Connection = Http2Connection.this;
                    }
                    http2Connection.close(errorCode2, errorCode);
                } catch (Throwable th) {
                    try {
                        Http2Connection.this.close(errorCode2, errorCode2);
                    } catch (IOException unused2) {
                    }
                    Util.closeQuietly(this.reader);
                    throw th;
                }
            } catch (IOException unused3) {
            }
            Util.closeQuietly(this.reader);
        }

        public void goAway(int i, ErrorCode errorCode, ByteString byteString) {
            Http2Stream[] http2StreamArr;
            Http2Connection http2Connection = Http2Connection.this;
            synchronized (http2Connection) {
                Map<Integer, Http2Stream> map = http2Connection.streams;
                http2StreamArr = (Http2Stream[]) map.values().toArray(new Http2Stream[map.size()]);
                http2Connection.shutdown = true;
            }
            for (Http2Stream http2Stream : http2StreamArr) {
                if (http2Stream.id > i && http2Stream.isLocallyInitiated()) {
                    http2Stream.receiveRstStream(ErrorCode.REFUSED_STREAM);
                    http2Connection.removeStream(http2Stream.id);
                }
            }
        }

        public void headers(boolean z, int i, int i2, List<Header> list) {
            Http2Connection http2Connection = Http2Connection.this;
            if ((i & 1) == 0) {
                http2Connection.pushExecutor.execute(http2Connection.new AnonymousClass5("OkHttp %s Push Headers[%s]", new Object[]{http2Connection.hostname, Integer.valueOf(i)}, i, list, z));
                return;
            }
            synchronized (http2Connection) {
                if (http2Connection.shutdown) {
                    return;
                }
                Http2Stream stream = http2Connection.getStream(i);
                if (stream == null) {
                    if (i <= http2Connection.lastGoodStreamId) {
                        return;
                    }
                    if (i % 2 == http2Connection.nextStreamId % 2) {
                        return;
                    }
                    final Http2Stream http2Stream = new Http2Stream(i, http2Connection, false, z, list);
                    http2Connection.lastGoodStreamId = i;
                    Map<Integer, Http2Stream> map = http2Connection.streams;
                    Integer valueOf = Integer.valueOf(i);
                    map.put(valueOf, http2Stream);
                    Http2Connection.executor.execute(new NamedRunnable("OkHttp %s stream %d", new Object[]{http2Connection.hostname, valueOf}) { // from class: okhttp3.internal.http2.Http2Connection.ReaderRunnable.1
                        @Override // okhttp3.internal.NamedRunnable
                        public void execute() {
                            try {
                                Http2Connection.this.listener.onStream(http2Stream);
                            } catch (IOException e) {
                                Platform.PLATFORM.log(4, "Http2Connection.Listener failure for " + Http2Connection.this.hostname, e);
                                try {
                                    http2Stream.close(ErrorCode.PROTOCOL_ERROR);
                                } catch (IOException unused) {
                                }
                            }
                        }
                    });
                    return;
                }
                stream.receiveHeaders(list);
                if (z) {
                    stream.receiveFin();
                }
            }
        }

        public void settings(boolean z, Settings settings) {
            Http2Stream[] http2StreamArr;
            long j;
            int i;
            Http2Connection http2Connection = Http2Connection.this;
            synchronized (http2Connection) {
                Settings settings2 = http2Connection.peerSettings;
                int initialWindowSize = settings2.getInitialWindowSize();
                if (z) {
                    settings2.set = 0;
                    Arrays.fill(settings2.values, 0);
                }
                for (int i2 = 0; i2 < 10; i2++) {
                    if (settings.isSet(i2)) {
                        settings2.set(i2, settings.values[i2]);
                    }
                }
                ExecutorService executorService = Http2Connection.executor;
                String str = http2Connection.hostname;
                executorService.execute(new AnonymousClass3("OkHttp %s ACK Settings", new Object[]{str}, settings));
                int initialWindowSize2 = settings2.getInitialWindowSize();
                http2StreamArr = null;
                if (initialWindowSize2 != -1 && initialWindowSize2 != initialWindowSize) {
                    j = initialWindowSize2 - initialWindowSize;
                    if (!http2Connection.receivedInitialPeerSettings) {
                        http2Connection.bytesLeftInWriteWindow += j;
                        if (j > 0) {
                            http2Connection.notifyAll();
                        }
                        http2Connection.receivedInitialPeerSettings = true;
                    }
                    Map<Integer, Http2Stream> map = http2Connection.streams;
                    if (!map.isEmpty()) {
                        http2StreamArr = (Http2Stream[]) map.values().toArray(new Http2Stream[map.size()]);
                    }
                } else {
                    j = 0;
                }
                executorService.execute(new NamedRunnable("OkHttp %s settings", str) { // from class: okhttp3.internal.http2.Http2Connection.ReaderRunnable.2
                    @Override // okhttp3.internal.NamedRunnable
                    public void execute() {
                        Http2Connection http2Connection2 = Http2Connection.this;
                        http2Connection2.listener.onSettings(http2Connection2);
                    }
                });
            }
            if (http2StreamArr == null || j == 0) {
                return;
            }
            for (Http2Stream http2Stream : http2StreamArr) {
                synchronized (http2Stream) {
                    http2Stream.addBytesToWriteWindow(j);
                }
            }
        }

        public void windowUpdate(int i, long j) {
            if (i == 0) {
                Http2Connection http2Connection = Http2Connection.this;
                synchronized (http2Connection) {
                    http2Connection.bytesLeftInWriteWindow += j;
                    http2Connection.notifyAll();
                }
                return;
            }
            Http2Stream stream = Http2Connection.this.getStream(i);
            if (stream != null) {
                synchronized (stream) {
                    stream.addBytesToWriteWindow(j);
                }
            }
        }
    }

    public Http2Connection(Builder builder) {
        this.pushObserver = builder.pushObserver;
        boolean z = builder.client;
        this.client = z;
        this.listener = builder.listener;
        int i = z ? 1 : 2;
        this.nextStreamId = i;
        if (z) {
            this.nextStreamId = i + 2;
        }
        this.nextPingId = z ? 1 : 2;
        if (z) {
            this.okHttpSettings.set(7, 16777216);
        }
        this.hostname = builder.hostname;
        this.pushExecutor = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new Util.AnonymousClass1(String.format(Locale.US, "OkHttp %s Push Observer", this.hostname), true));
        Settings settings = this.peerSettings;
        settings.set(7, 65535);
        settings.set(5, 16384);
        this.bytesLeftInWriteWindow = settings.getInitialWindowSize();
        this.socket = builder.socket;
        BufferedSink bufferedSink = builder.sink;
        boolean z2 = this.client;
        this.writer = new Http2Writer(bufferedSink, z2);
        this.readerRunnable = new ReaderRunnable(new Http2Reader(builder.source, z2));
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        close(ErrorCode.NO_ERROR, ErrorCode.CANCEL);
    }

    public void close(ErrorCode errorCode, ErrorCode errorCode2) throws IOException {
        Http2Stream[] http2StreamArr;
        Ping[] pingArr = null;
        try {
            shutdown(errorCode);
            e = null;
        } catch (IOException e) {
            e = e;
        }
        synchronized (this) {
            Map<Integer, Http2Stream> map = this.streams;
            if (!map.isEmpty()) {
                http2StreamArr = (Http2Stream[]) map.values().toArray(new Http2Stream[map.size()]);
                map.clear();
            } else {
                http2StreamArr = null;
            }
            Map<Integer, Ping> map2 = this.pings;
            if (map2 != null) {
                Ping[] pingArr2 = (Ping[]) map2.values().toArray(new Ping[this.pings.size()]);
                this.pings = null;
                pingArr = pingArr2;
            }
        }
        if (http2StreamArr != null) {
            for (Http2Stream http2Stream : http2StreamArr) {
                try {
                    http2Stream.close(errorCode2);
                } catch (IOException e2) {
                    if (e != null) {
                        e = e2;
                    }
                }
            }
        }
        if (pingArr != null) {
            for (Ping ping : pingArr) {
                ping.cancel();
            }
        }
        try {
            this.writer.close();
        } catch (IOException e3) {
            if (e == null) {
                e = e3;
            }
        }
        try {
            this.socket.close();
        } catch (IOException e4) {
            e = e4;
        }
        if (e != null) {
            throw e;
        }
    }

    public void flush() throws IOException {
        this.writer.flush();
    }

    public synchronized Http2Stream getStream(int i) {
        return this.streams.get(Integer.valueOf(i));
    }

    public synchronized boolean isShutdown() {
        return this.shutdown;
    }

    public synchronized int maxConcurrentStreams() {
        Settings settings;
        settings = this.peerSettings;
        return (settings.set & 16) != 0 ? settings.values[4] : Integer.MAX_VALUE;
    }

    public static Http2Stream newStream(Http2Connection http2Connection, int i, List list, boolean z) throws IOException {
        int i2;
        Http2Stream http2Stream;
        boolean z2;
        boolean z3 = !z;
        Http2Writer http2Writer = http2Connection.writer;
        synchronized (http2Writer) {
            synchronized (http2Connection) {
                if (!http2Connection.shutdown) {
                    i2 = http2Connection.nextStreamId;
                    http2Connection.nextStreamId = i2 + 2;
                    http2Stream = new Http2Stream(i2, http2Connection, z3, false, list);
                    z2 = !z || http2Connection.bytesLeftInWriteWindow == 0 || http2Stream.bytesLeftInWriteWindow == 0;
                    if (http2Stream.isOpen()) {
                        http2Connection.streams.put(Integer.valueOf(i2), http2Stream);
                    }
                } else {
                    throw new ConnectionShutdownException();
                }
            }
            if (i == 0) {
                http2Writer.synStream(z3, i2, i, list);
            } else if (!http2Connection.client) {
                http2Writer.pushPromise(i, i2, list);
            } else {
                throw new IllegalArgumentException("client streams shouldn't have associated stream IDs");
            }
        }
        if (z2) {
            http2Writer.flush();
        }
        return http2Stream;
    }

    public void pushDataLater(final int i, BufferedSource bufferedSource, final int i2, final boolean z) throws IOException {
        final Buffer buffer = new Buffer();
        long j = i2;
        bufferedSource.require(j);
        bufferedSource.read(buffer, j);
        long j2 = buffer.size;
        if (j2 == j) {
            this.pushExecutor.execute(new NamedRunnable("OkHttp %s Push Data[%s]", new Object[]{this.hostname, Integer.valueOf(i)}) { // from class: okhttp3.internal.http2.Http2Connection.6
                @Override // okhttp3.internal.NamedRunnable
                public void execute() {
                    try {
                        Http2Connection http2Connection = Http2Connection.this;
                        PushObserver pushObserver = http2Connection.pushObserver;
                        int i3 = i;
                        Buffer buffer2 = buffer;
                        int i4 = i2;
                        boolean z2 = z;
                        boolean onData = pushObserver.onData(i3, buffer2, i4, z2);
                        if (onData) {
                            http2Connection.writer.rstStream(i3, ErrorCode.CANCEL);
                        }
                        if (onData || z2) {
                            synchronized (http2Connection) {
                                http2Connection.currentPushRequests.remove(Integer.valueOf(i3));
                            }
                        }
                    } catch (IOException unused) {
                    }
                }
            });
            return;
        }
        throw new IOException(j2 + " != " + i2);
    }

    public void pushHeadersLater(int i, List<Header> list, boolean z) {
        this.pushExecutor.execute(new AnonymousClass5("OkHttp %s Push Headers[%s]", new Object[]{this.hostname, Integer.valueOf(i)}, i, list, z));
    }

    public void pushRequestLater(final int i, final List<Header> list) {
        synchronized (this) {
            Set<Integer> set = this.currentPushRequests;
            Integer valueOf = Integer.valueOf(i);
            if (set.contains(valueOf)) {
                writeSynResetLater(i, ErrorCode.PROTOCOL_ERROR);
            } else {
                set.add(valueOf);
                this.pushExecutor.execute(new NamedRunnable("OkHttp %s Push Request[%s]", new Object[]{this.hostname, valueOf}) { // from class: okhttp3.internal.http2.Http2Connection.4
                    @Override // okhttp3.internal.NamedRunnable
                    public void execute() {
                        Http2Connection http2Connection = Http2Connection.this;
                        PushObserver pushObserver = http2Connection.pushObserver;
                        int i2 = i;
                        if (pushObserver.onRequest(i2, list)) {
                            try {
                                http2Connection.writer.rstStream(i2, ErrorCode.CANCEL);
                                synchronized (http2Connection) {
                                    http2Connection.currentPushRequests.remove(Integer.valueOf(i2));
                                }
                            } catch (IOException unused) {
                            }
                        }
                    }
                });
            }
        }
    }

    public void pushResetLater(int i, ErrorCode errorCode) {
        this.pushExecutor.execute(new AnonymousClass7("OkHttp %s Push Reset[%s]", new Object[]{this.hostname, Integer.valueOf(i)}, i, errorCode));
    }

    public synchronized Ping removePing(int i) {
        Map<Integer, Ping> map;
        map = this.pings;
        return map != null ? map.remove(Integer.valueOf(i)) : null;
    }

    public synchronized Http2Stream removeStream(int i) {
        Http2Stream remove;
        remove = this.streams.remove(Integer.valueOf(i));
        notifyAll();
        return remove;
    }

    public void shutdown(ErrorCode errorCode) throws IOException {
        Http2Writer http2Writer = this.writer;
        synchronized (http2Writer) {
            synchronized (this) {
                if (this.shutdown) {
                    return;
                }
                this.shutdown = true;
                http2Writer.goAway(this.lastGoodStreamId, errorCode, Util.EMPTY_BYTE_ARRAY);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0028, code lost:
    
        r4 = (int) java.lang.Math.min(r12, r2);
        r5 = r8.writer;
        r4 = java.lang.Math.min(r4, r5.maxFrameSize);
        r0 = r4;
        r8.bytesLeftInWriteWindow = r2 - r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void writeData(int r9, boolean r10, okio.Buffer r11, long r12) throws java.io.IOException {
        /*
            r8 = this;
            r1 = 0
            r6 = 0
            int r0 = (r12 > r6 ? 1 : (r12 == r6 ? 0 : -1))
            if (r0 != 0) goto Ld
            okhttp3.internal.http2.Http2Writer r0 = r8.writer
            r0.data(r10, r9, r11, r1)
            return
        Ld:
            int r0 = (r12 > r6 ? 1 : (r12 == r6 ? 0 : -1))
            if (r0 <= 0) goto L59
            monitor-enter(r8)
        L12:
            long r2 = r8.bytesLeftInWriteWindow     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L56
            int r0 = (r2 > r6 ? 1 : (r2 == r6 ? 0 : -1))
            if (r0 > 0) goto L28
            java.util.Map<java.lang.Integer, okhttp3.internal.http2.Http2Stream> r1 = r8.streams     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L56
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L56
            boolean r0 = r1.containsKey(r0)     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L56
            if (r0 == 0) goto L48
            r8.wait()     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L56
            goto L12
        L28:
            long r0 = java.lang.Math.min(r12, r2)     // Catch: java.lang.Throwable -> L56
            int r4 = (int) r0     // Catch: java.lang.Throwable -> L56
            okhttp3.internal.http2.Http2Writer r5 = r8.writer     // Catch: java.lang.Throwable -> L56
            int r0 = r5.maxFrameSize     // Catch: java.lang.Throwable -> L56
            int r4 = java.lang.Math.min(r4, r0)     // Catch: java.lang.Throwable -> L56
            long r0 = (long) r4     // Catch: java.lang.Throwable -> L56
            long r2 = r2 - r0
            r8.bytesLeftInWriteWindow = r2     // Catch: java.lang.Throwable -> L56
            monitor-exit(r8)     // Catch: java.lang.Throwable -> L56
            long r12 = r12 - r0
            if (r10 == 0) goto L46
            int r0 = (r12 > r6 ? 1 : (r12 == r6 ? 0 : -1))
            if (r0 != 0) goto L46
            r0 = 1
        L42:
            r5.data(r0, r9, r11, r4)
            goto Ld
        L46:
            r0 = 0
            goto L42
        L48:
            java.lang.String r1 = "stream closed"
            java.io.IOException r0 = new java.io.IOException     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L56
            r0.<init>(r1)     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L56
            throw r0     // Catch: java.lang.InterruptedException -> L50 java.lang.Throwable -> L56
        L50:
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException     // Catch: java.lang.Throwable -> L56
            r0.<init>()     // Catch: java.lang.Throwable -> L56
            throw r0     // Catch: java.lang.Throwable -> L56
        L56:
            r0 = move-exception
            monitor-exit(r8)     // Catch: java.lang.Throwable -> L56
            throw r0
        L59:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http2.Http2Connection.writeData(int, boolean, okio.Buffer, long):void");
    }

    public void writePing(boolean z, int i, int i2, Ping ping) throws IOException {
        Http2Writer http2Writer = this.writer;
        synchronized (http2Writer) {
            if (ping != null) {
                ping.send();
            }
            http2Writer.ping(z, i, i2);
        }
    }

    public void writePingLater(boolean z, int i, int i2, Ping ping) {
        executor.execute(new AnonymousClass3("OkHttp %s ping %08x%08x", new Object[]{this.hostname, Integer.valueOf(i), Integer.valueOf(i2)}, z, i, i2, ping));
    }

    public void writeSynReset(int i, ErrorCode errorCode) throws IOException {
        this.writer.rstStream(i, errorCode);
    }

    public void writeSynResetLater(final int i, final ErrorCode errorCode) {
        executor.execute(new NamedRunnable("OkHttp %s stream %d", new Object[]{this.hostname, Integer.valueOf(i)}) { // from class: okhttp3.internal.http2.Http2Connection.1
            @Override // okhttp3.internal.NamedRunnable
            public void execute() {
                try {
                    Http2Connection.this.writeSynReset(i, errorCode);
                } catch (IOException unused) {
                }
            }
        });
    }

    public void writeWindowUpdateLater(final int i, final long j) {
        executor.execute(new NamedRunnable("OkHttp Window Update %s stream %d", new Object[]{this.hostname, Integer.valueOf(i)}) { // from class: okhttp3.internal.http2.Http2Connection.2
            @Override // okhttp3.internal.NamedRunnable
            public void execute() {
                try {
                    Http2Connection.this.writer.windowUpdate(i, j);
                } catch (IOException unused) {
                }
            }
        });
    }
}
