package okhttp3.internal.http2;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import java.io.EOFException;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.SocketTimeoutException;
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.List;
import okhttp3.Headers;
import okhttp3.internal.Util;
import okio.AsyncTimeout;
import okio.Buffer;
import okio.BufferedSource;
import okio.Sink;
import okio.Source;
import okio.Timeout;

/* loaded from: classes2.dex */
public final class Http2Stream {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public long bytesLeftInWriteWindow;
    public final Http2Connection connection;
    public ErrorCode errorCode;
    public IOException errorException;
    public boolean hasResponseHeaders;
    public final Deque headersQueue;
    public final int id;
    public final StreamTimeout readTimeout;
    public final FramingSink sink;
    public final FramingSource source;
    public long unacknowledgedBytesRead = 0;
    public final StreamTimeout writeTimeout;

    public final class FramingSink implements Sink {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public static final long EMIT_BUFFER_SIZE = 16384;
        public boolean closed;
        public boolean finished;
        public final Buffer sendBuffer = C06920gn.A0d();
        public Headers trailers;

        public FramingSink() {
        }

        /* JADX WARN: Code restructure failed: missing block: B:31:0x004e, code lost:
        
            if (r6 != r8.sendBuffer.size) goto L20;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void emitFrame(boolean r9) {
            /*
                r8 = this;
                okhttp3.internal.http2.Http2Stream r5 = okhttp3.internal.http2.Http2Stream.this
                monitor-enter(r5)
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L76
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.writeTimeout     // Catch: java.lang.Throwable -> L76
                r0.enter()     // Catch: java.lang.Throwable -> L76
            La:
                okhttp3.internal.http2.Http2Stream r6 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L6d
                long r3 = r6.bytesLeftInWriteWindow     // Catch: java.lang.Throwable -> L6d
                r1 = 0
                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                if (r0 > 0) goto L24
                boolean r0 = r8.finished     // Catch: java.lang.Throwable -> L6d
                if (r0 != 0) goto L24
                boolean r0 = r8.closed     // Catch: java.lang.Throwable -> L6d
                if (r0 != 0) goto L24
                okhttp3.internal.http2.ErrorCode r0 = r6.errorCode     // Catch: java.lang.Throwable -> L6d
                if (r0 != 0) goto L24
                r6.waitForIo()     // Catch: java.lang.Throwable -> L6d
                goto La
            L24:
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r6.writeTimeout     // Catch: java.lang.Throwable -> L76
                r0.exitAndThrowIfTimedOut()     // Catch: java.lang.Throwable -> L76
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L76
                r0.checkOutNotClosed()     // Catch: java.lang.Throwable -> L76
                okhttp3.internal.http2.Http2Stream r4 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L76
                long r2 = r4.bytesLeftInWriteWindow     // Catch: java.lang.Throwable -> L76
                okio.Buffer r0 = r8.sendBuffer     // Catch: java.lang.Throwable -> L76
                long r0 = r0.size     // Catch: java.lang.Throwable -> L76
                long r6 = java.lang.Math.min(r2, r0)     // Catch: java.lang.Throwable -> L76
                long r2 = r2 - r6
                r4.bytesLeftInWriteWindow = r2     // Catch: java.lang.Throwable -> L76
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L76
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.writeTimeout
                r0.enter()
                if (r9 == 0) goto L50
                okio.Buffer r0 = r8.sendBuffer     // Catch: java.lang.Throwable -> L64
                long r1 = r0.size     // Catch: java.lang.Throwable -> L64
                int r0 = (r6 > r1 ? 1 : (r6 == r1 ? 0 : -1))
                r4 = 1
                if (r0 == 0) goto L51
            L50:
                r4 = 0
            L51:
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L64
                okhttp3.internal.http2.Http2Connection r2 = r0.connection     // Catch: java.lang.Throwable -> L64
                int r3 = r0.id     // Catch: java.lang.Throwable -> L64
                okio.Buffer r5 = r8.sendBuffer     // Catch: java.lang.Throwable -> L64
                r2.writeData(r3, r4, r5, r6)     // Catch: java.lang.Throwable -> L64
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.writeTimeout
                r0.exitAndThrowIfTimedOut()
                return
            L64:
                r1 = move-exception
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.writeTimeout
                r0.exitAndThrowIfTimedOut()
                throw r1
            L6d:
                r1 = move-exception
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L76
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.writeTimeout     // Catch: java.lang.Throwable -> L76
                r0.exitAndThrowIfTimedOut()     // Catch: java.lang.Throwable -> L76
                throw r1     // Catch: java.lang.Throwable -> L76
            L76:
                r0 = move-exception
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L76
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http2.Http2Stream.FramingSink.emitFrame(boolean):void");
        }

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            synchronized (Http2Stream.this) {
                if (this.closed) {
                    return;
                }
                Http2Stream http2Stream = Http2Stream.this;
                if (!http2Stream.sink.finished) {
                    boolean A1R = AnonymousClass000.A1R((this.sendBuffer.size > 0L ? 1 : (this.sendBuffer.size == 0L ? 0 : -1)));
                    if (this.trailers != null) {
                        while (this.sendBuffer.size > 0) {
                            emitFrame(false);
                        }
                        Http2Stream http2Stream2 = Http2Stream.this;
                        http2Stream2.connection.writeHeaders(http2Stream2.id, true, Util.toHeaderBlock(this.trailers));
                    } else if (A1R) {
                        while (this.sendBuffer.size > 0) {
                            emitFrame(true);
                        }
                    } else {
                        http2Stream.connection.writeData(http2Stream.id, true, null, 0L);
                    }
                }
                synchronized (Http2Stream.this) {
                    this.closed = true;
                }
                Http2Stream.this.connection.flush();
                Http2Stream.this.cancelStreamIfNecessary();
            }
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() {
            synchronized (Http2Stream.this) {
                Http2Stream.this.checkOutNotClosed();
            }
            while (this.sendBuffer.size > 0) {
                emitFrame(false);
                Http2Stream.this.connection.flush();
            }
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return Http2Stream.this.writeTimeout;
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) {
            this.sendBuffer.write(buffer, j);
            while (this.sendBuffer.size >= EMIT_BUFFER_SIZE) {
                emitFrame(false);
            }
        }
    }

    public final class FramingSource implements Source {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public boolean closed;
        public boolean finished;
        public final long maxByteCount;
        public Headers trailers;
        public final Buffer receiveBuffer = C06920gn.A0d();
        public final Buffer readBuffer = C06920gn.A0d();

        public FramingSource(long j) {
            this.maxByteCount = j;
        }

        private void updateConnectionFlowControl(long j) {
            Http2Stream.this.connection.updateConnectionFlowControl(j);
        }

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            long j;
            synchronized (Http2Stream.this) {
                this.closed = true;
                Buffer buffer = this.readBuffer;
                j = buffer.size;
                buffer.clear();
                Http2Stream.this.notifyAll();
            }
            if (j > 0) {
                updateConnectionFlowControl(j);
            }
            Http2Stream.this.cancelStreamIfNecessary();
        }

        /* JADX WARN: Code restructure failed: missing block: B:28:0x007c, code lost:
        
            r4 = -1;
         */
        /* JADX WARN: Removed duplicated region for block: B:33:0x008a  */
        /* JADX WARN: Removed duplicated region for block: B:35:0x008e  */
        @Override // okio.Source
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public long read(okio.Buffer r16, long r17) {
            /*
                r15 = this;
                r7 = 0
                r1 = r17
                int r0 = (r17 > r7 ? 1 : (r17 == r7 ? 0 : -1))
                if (r0 >= 0) goto L13
                java.lang.String r0 = "byteCount < 0: "
                java.lang.String r0 = X.C000200j.A0D(r0, r1)
                java.lang.IllegalArgumentException r9 = X.AnonymousClass000.A0E(r0)
            L12:
                throw r9
            L13:
                r9 = 0
                okhttp3.internal.http2.Http2Stream r6 = okhttp3.internal.http2.Http2Stream.this
                monitor-enter(r6)
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> La1
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.readTimeout     // Catch: java.lang.Throwable -> La1
                r0.enter()     // Catch: java.lang.Throwable -> La1
                okhttp3.internal.http2.Http2Stream r3 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L98
                okhttp3.internal.http2.ErrorCode r0 = r3.errorCode     // Catch: java.lang.Throwable -> L98
                if (r0 == 0) goto L2d
                java.io.IOException r9 = r3.errorException     // Catch: java.lang.Throwable -> L98
                if (r9 != 0) goto L2d
                okhttp3.internal.http2.StreamResetException r9 = new okhttp3.internal.http2.StreamResetException     // Catch: java.lang.Throwable -> L98
                r9.<init>(r0)     // Catch: java.lang.Throwable -> L98
            L2d:
                boolean r0 = r15.closed     // Catch: java.lang.Throwable -> L98
                if (r0 != 0) goto L91
                okio.Buffer r5 = r15.readBuffer     // Catch: java.lang.Throwable -> L98
                long r3 = r5.size     // Catch: java.lang.Throwable -> L98
                r13 = -1
                int r0 = (r3 > r7 ? 1 : (r3 == r7 ? 0 : -1))
                if (r0 <= 0) goto L4d
                long r0 = java.lang.Math.min(r1, r3)     // Catch: java.lang.Throwable -> L98
                r2 = r16
                long r4 = r5.read(r2, r0)     // Catch: java.lang.Throwable -> L98
                okhttp3.internal.http2.Http2Stream r12 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L98
                long r2 = r12.unacknowledgedBytesRead     // Catch: java.lang.Throwable -> L98
                long r2 = r2 + r4
                r12.unacknowledgedBytesRead = r2     // Catch: java.lang.Throwable -> L98
                goto L61
            L4d:
                boolean r0 = r15.finished     // Catch: java.lang.Throwable -> L98
                if (r0 != 0) goto L7c
                if (r9 != 0) goto L7c
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L98
                r0.waitForIo()     // Catch: java.lang.Throwable -> L98
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> La1
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.readTimeout     // Catch: java.lang.Throwable -> La1
                r0.exitAndThrowIfTimedOut()     // Catch: java.lang.Throwable -> La1
                monitor-exit(r6)     // Catch: java.lang.Throwable -> La1
                goto L13
            L61:
                if (r9 != 0) goto L7e
                okhttp3.internal.http2.Http2Connection r11 = r12.connection     // Catch: java.lang.Throwable -> L98
                okhttp3.internal.http2.Settings r0 = r11.okHttpSettings     // Catch: java.lang.Throwable -> L98
                int r0 = r0.getInitialWindowSize()     // Catch: java.lang.Throwable -> L98
                int r0 = r0 / 2
                long r0 = (long) r0     // Catch: java.lang.Throwable -> L98
                int r10 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
                if (r10 < 0) goto L7e
                int r0 = r12.id     // Catch: java.lang.Throwable -> L98
                r11.writeWindowUpdateLater(r0, r2)     // Catch: java.lang.Throwable -> L98
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L98
                r0.unacknowledgedBytesRead = r7     // Catch: java.lang.Throwable -> L98
                goto L7e
            L7c:
                r4 = -1
            L7e:
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> La1
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.readTimeout     // Catch: java.lang.Throwable -> La1
                r0.exitAndThrowIfTimedOut()     // Catch: java.lang.Throwable -> La1
                monitor-exit(r6)     // Catch: java.lang.Throwable -> La1
                int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
                if (r0 == 0) goto L8e
                r15.updateConnectionFlowControl(r4)
                return r4
            L8e:
                if (r9 != 0) goto L12
                return r13
            L91:
                java.lang.String r0 = "stream closed"
                java.io.IOException r0 = X.C06910gm.A0Y(r0)     // Catch: java.lang.Throwable -> L98
                throw r0     // Catch: java.lang.Throwable -> L98
            L98:
                r1 = move-exception
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> La1
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.readTimeout     // Catch: java.lang.Throwable -> La1
                r0.exitAndThrowIfTimedOut()     // Catch: java.lang.Throwable -> La1
                throw r1     // Catch: java.lang.Throwable -> La1
            La1:
                r9 = move-exception
                monitor-exit(r6)     // Catch: java.lang.Throwable -> La1
                throw r9
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http2.Http2Stream.FramingSource.read(okio.Buffer, long):long");
        }

        public void receive(BufferedSource bufferedSource, long j) {
            boolean z;
            boolean A1R;
            long j2;
            while (j > 0) {
                synchronized (Http2Stream.this) {
                    z = this.finished;
                    A1R = AnonymousClass000.A1R(((this.readBuffer.size + j) > this.maxByteCount ? 1 : ((this.readBuffer.size + j) == this.maxByteCount ? 0 : -1)));
                }
                if (A1R) {
                    bufferedSource.skip(j);
                    Http2Stream.this.closeLater(ErrorCode.FLOW_CONTROL_ERROR);
                    return;
                }
                if (z) {
                    bufferedSource.skip(j);
                    return;
                }
                long read = bufferedSource.read(this.receiveBuffer, j);
                if (read == -1) {
                    throw new EOFException();
                }
                j -= read;
                synchronized (Http2Stream.this) {
                    if (this.closed) {
                        Buffer buffer = this.receiveBuffer;
                        j2 = buffer.size;
                        buffer.clear();
                    } else {
                        Buffer buffer2 = this.readBuffer;
                        boolean z2 = buffer2.size == 0;
                        buffer2.writeAll(this.receiveBuffer);
                        if (z2) {
                            Http2Stream.this.notifyAll();
                        }
                        j2 = 0;
                    }
                }
                if (j2 > 0) {
                    updateConnectionFlowControl(j2);
                }
            }
        }

        @Override // okio.Source
        public Timeout timeout() {
            return Http2Stream.this.readTimeout;
        }
    }

    public class StreamTimeout extends AsyncTimeout {
        public StreamTimeout() {
        }

        @Override // okio.AsyncTimeout
        public IOException newTimeoutException(IOException iOException) {
            SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
            if (iOException != null) {
                socketTimeoutException.initCause(iOException);
            }
            return socketTimeoutException;
        }

        @Override // okio.AsyncTimeout
        public void timedOut() {
            Http2Stream.this.closeLater(ErrorCode.CANCEL);
            Http2Stream.this.connection.sendDegradedPingLater();
        }

        public void exitAndThrowIfTimedOut() {
            if (exit()) {
                throw new SocketTimeoutException("timeout");
            }
        }
    }

    private boolean closeInternal(ErrorCode errorCode, IOException iOException) {
        synchronized (this) {
            if (this.errorCode != null || (this.source.finished && this.sink.finished)) {
                return false;
            }
            this.errorCode = errorCode;
            this.errorException = iOException;
            notifyAll();
            this.connection.removeStream(this.id);
            return true;
        }
    }

    public void cancelStreamIfNecessary() {
        boolean z;
        boolean isOpen;
        synchronized (this) {
            FramingSource framingSource = this.source;
            if (!framingSource.finished && framingSource.closed) {
                FramingSink framingSink = this.sink;
                if (framingSink.finished || framingSink.closed) {
                    z = true;
                    isOpen = isOpen();
                }
            }
            z = false;
            isOpen = isOpen();
        }
        if (z) {
            close(ErrorCode.CANCEL, null);
        } else {
            if (isOpen) {
                return;
            }
            this.connection.removeStream(this.id);
        }
    }

    public void closeLater(ErrorCode errorCode) {
        if (closeInternal(errorCode, null)) {
            this.connection.writeSynResetLater(this.id, errorCode);
        }
    }

    public void enqueueTrailers(Headers headers) {
        synchronized (this) {
            FramingSink framingSink = this.sink;
            if (framingSink.finished) {
                throw AnonymousClass000.A0G("already finished");
            }
            if ((headers.namesAndValues.length >> 1) == 0) {
                throw AnonymousClass000.A0E("trailers.size() == 0");
            }
            framingSink.trailers = headers;
        }
    }

    public synchronized ErrorCode getErrorCode() {
        return this.errorCode;
    }

    public Sink getSink() {
        synchronized (this) {
            if (!this.hasResponseHeaders && !isLocallyInitiated()) {
                throw AnonymousClass000.A0G("reply before requesting the sink");
            }
        }
        return this.sink;
    }

    public synchronized boolean isOpen() {
        boolean z;
        z = false;
        if (this.errorCode == null) {
            FramingSource framingSource = this.source;
            if (framingSource.finished || framingSource.closed) {
                FramingSink framingSink = this.sink;
                if (framingSink.finished || framingSink.closed) {
                    if (this.hasResponseHeaders) {
                    }
                }
            }
            z = true;
        }
        return z;
    }

    public void receiveHeaders(Headers headers, boolean z) {
        boolean isOpen;
        synchronized (this) {
            if (this.hasResponseHeaders && z) {
                this.source.trailers = headers;
            } else {
                this.hasResponseHeaders = true;
                this.headersQueue.add(headers);
                if (z) {
                }
                isOpen = isOpen();
                notifyAll();
            }
            this.source.finished = true;
            isOpen = isOpen();
            notifyAll();
        }
        if (isOpen) {
            return;
        }
        this.connection.removeStream(this.id);
    }

    public synchronized void receiveRstStream(ErrorCode errorCode) {
        if (this.errorCode == null) {
            this.errorCode = errorCode;
            notifyAll();
        }
    }

    public synchronized Headers takeHeaders() {
        this.readTimeout.enter();
        while (this.headersQueue.isEmpty() && this.errorCode == null) {
            try {
                waitForIo();
            } catch (Throwable th) {
                this.readTimeout.exitAndThrowIfTimedOut();
                throw th;
            }
        }
        this.readTimeout.exitAndThrowIfTimedOut();
        if (this.headersQueue.isEmpty()) {
            IOException iOException = this.errorException;
            if (iOException == null) {
                throw new StreamResetException(this.errorCode);
            }
            throw iOException;
        }
        return (Headers) this.headersQueue.removeFirst();
    }

    public synchronized Headers trailers() {
        Headers headers;
        ErrorCode errorCode = this.errorCode;
        if (errorCode != null) {
            IOException iOException = this.errorException;
            if (iOException == null) {
                throw new StreamResetException(errorCode);
            }
            throw iOException;
        }
        FramingSource framingSource = this.source;
        if (!framingSource.finished || !framingSource.receiveBuffer.exhausted() || !framingSource.readBuffer.exhausted()) {
            throw AnonymousClass000.A0G("too early; can't read the trailers yet");
        }
        headers = framingSource.trailers;
        if (headers == null) {
            headers = Util.EMPTY_HEADERS;
        }
        return headers;
    }

    public void addBytesToWriteWindow(long j) {
        this.bytesLeftInWriteWindow += j;
        if (j > 0) {
            notifyAll();
        }
    }

    public void checkOutNotClosed() {
        String str;
        FramingSink framingSink = this.sink;
        if (framingSink.closed) {
            str = "stream closed";
        } else {
            if (!framingSink.finished) {
                ErrorCode errorCode = this.errorCode;
                if (errorCode != null) {
                    IOException iOException = this.errorException;
                    if (iOException != null) {
                        throw iOException;
                    }
                    throw new StreamResetException(errorCode);
                }
                return;
            }
            str = "stream finished";
        }
        throw C06910gm.A0Y(str);
    }

    public boolean isLocallyInitiated() {
        return this.connection.client == AnonymousClass000.A1S(this.id & 1, 1);
    }

    public void receiveData(BufferedSource bufferedSource, int i) {
        this.source.receive(bufferedSource, i);
    }

    public void writeHeaders(List list, boolean z, boolean z2) {
        if (list == null) {
            throw AnonymousClass000.A0I("headers == null");
        }
        synchronized (this) {
            this.hasResponseHeaders = true;
            if (z) {
                this.sink.finished = true;
            }
        }
        if (!z2) {
            synchronized (this.connection) {
                z2 = AnonymousClass000.A1Q((this.connection.bytesLeftInWriteWindow > 0L ? 1 : (this.connection.bytesLeftInWriteWindow == 0L ? 0 : -1)));
            }
        }
        this.connection.writeHeaders(this.id, z, list);
        if (z2) {
            this.connection.flush();
        }
    }

    public Http2Stream(int i, Http2Connection http2Connection, boolean z, boolean z2, Headers headers) {
        String str;
        ArrayDeque arrayDeque = new ArrayDeque();
        this.headersQueue = arrayDeque;
        this.readTimeout = new StreamTimeout();
        this.writeTimeout = new StreamTimeout();
        if (http2Connection == null) {
            throw AnonymousClass000.A0I("connection == null");
        }
        this.id = i;
        this.connection = http2Connection;
        this.bytesLeftInWriteWindow = http2Connection.peerSettings.getInitialWindowSize();
        FramingSource framingSource = new FramingSource(http2Connection.okHttpSettings.getInitialWindowSize());
        this.source = framingSource;
        FramingSink framingSink = new FramingSink();
        this.sink = framingSink;
        framingSource.finished = z2;
        framingSink.finished = z;
        if (headers != null) {
            arrayDeque.add(headers);
        }
        if (isLocallyInitiated()) {
            if (headers == null) {
                return;
            } else {
                str = "locally-initiated streams shouldn't have headers yet";
            }
        } else if (headers != null) {
            return;
        } else {
            str = "remotely-initiated streams should have headers";
        }
        throw AnonymousClass000.A0G(str);
    }

    public void close(ErrorCode errorCode, IOException iOException) {
        if (closeInternal(errorCode, iOException)) {
            this.connection.writeSynReset(this.id, errorCode);
        }
    }

    public Http2Connection getConnection() {
        return this.connection;
    }

    public int getId() {
        return this.id;
    }

    public Source getSource() {
        return this.source;
    }

    public Timeout readTimeout() {
        return this.readTimeout;
    }

    public void waitForIo() {
        try {
            wait();
        } catch (InterruptedException unused) {
            C06920gn.A0e();
            throw new InterruptedIOException();
        }
    }

    public Timeout writeTimeout() {
        return this.writeTimeout;
    }
}
