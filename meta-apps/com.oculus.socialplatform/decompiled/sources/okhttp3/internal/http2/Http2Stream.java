package okhttp3.internal.http2;

import java.io.EOFException;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.SocketTimeoutException;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okio.AsyncTimeout;
import okio.Buffer;
import okio.BufferedSource;
import okio.Sink;
import okio.Source;
import okio.Timeout;

/* loaded from: classes.dex */
public final class Http2Stream {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public long bytesLeftInWriteWindow;
    public final Http2Connection connection;
    public boolean hasResponseHeaders;
    public final int id;
    public final List<Header> requestHeaders;
    public List<Header> responseHeaders;
    public final FramingSink sink;
    public final FramingSource source;
    public long unacknowledgedBytesRead = 0;
    public final StreamTimeout readTimeout = new StreamTimeout();
    public final StreamTimeout writeTimeout = new StreamTimeout();
    public ErrorCode errorCode = null;

    public final class FramingSink implements Sink {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public static final long EMIT_BUFFER_SIZE = 16384;
        public boolean closed;
        public boolean finished;
        public final Buffer sendBuffer = AnonymousClass001.A12();

        public FramingSink() {
        }

        /* JADX WARN: Code restructure failed: missing block: B:23:0x0054, code lost:
        
            if (r7 != r9.sendBuffer.size) goto L21;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void emitFrame(boolean r10) throws java.io.IOException {
            /*
                r9 = this;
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
                boolean r0 = r9.finished     // Catch: java.lang.Throwable -> L6d
                if (r0 != 0) goto L24
                boolean r0 = r9.closed     // Catch: java.lang.Throwable -> L6d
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
                okio.Buffer r0 = r9.sendBuffer     // Catch: java.lang.Throwable -> L76
                long r0 = r0.size     // Catch: java.lang.Throwable -> L76
                long r7 = java.lang.Math.min(r2, r0)     // Catch: java.lang.Throwable -> L76
                long r2 = r2 - r7
                r4.bytesLeftInWriteWindow = r2     // Catch: java.lang.Throwable -> L76
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L76
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this
                okhttp3.internal.http2.Http2Stream$StreamTimeout r0 = r0.writeTimeout
                r0.enter()
                okhttp3.internal.http2.Http2Stream r0 = okhttp3.internal.http2.Http2Stream.this     // Catch: java.lang.Throwable -> L64
                okhttp3.internal.http2.Http2Connection r3 = r0.connection     // Catch: java.lang.Throwable -> L64
                int r4 = r0.id     // Catch: java.lang.Throwable -> L64
                if (r10 == 0) goto L56
                okio.Buffer r0 = r9.sendBuffer     // Catch: java.lang.Throwable -> L64
                long r1 = r0.size     // Catch: java.lang.Throwable -> L64
                int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
                r5 = 1
                if (r0 == 0) goto L57
            L56:
                r5 = 0
            L57:
                okio.Buffer r6 = r9.sendBuffer     // Catch: java.lang.Throwable -> L64
                r3.writeData(r4, r5, r6, r7)     // Catch: java.lang.Throwable -> L64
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
        public void close() throws IOException {
            synchronized (Http2Stream.this) {
                if (this.closed) {
                    return;
                }
                Http2Stream http2Stream = Http2Stream.this;
                if (!http2Stream.sink.finished) {
                    if (this.sendBuffer.size <= 0) {
                        http2Stream.connection.writeData(http2Stream.id, true, null, 0L);
                    } else {
                        while (this.sendBuffer.size > 0) {
                            emitFrame(true);
                        }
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
        public void flush() throws IOException {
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
        public void write(Buffer buffer, long j) throws IOException {
            this.sendBuffer.write(buffer, j);
            while (this.sendBuffer.size >= 16384) {
                emitFrame(false);
            }
        }
    }

    public final class FramingSource implements Source {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public boolean closed;
        public boolean finished;
        public final long maxByteCount;
        public final Buffer receiveBuffer = AnonymousClass001.A12();
        public final Buffer readBuffer = AnonymousClass001.A12();

        public FramingSource(long j) {
            this.maxByteCount = j;
        }

        private void checkNotClosed() throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("stream closed");
            }
            ErrorCode errorCode = Http2Stream.this.errorCode;
            if (errorCode != null) {
                throw new StreamResetException(errorCode);
            }
        }

        private void waitUntilReadable() throws IOException {
            Http2Stream.this.readTimeout.enter();
            while (this.readBuffer.size == 0 && !this.finished && !this.closed) {
                try {
                    Http2Stream http2Stream = Http2Stream.this;
                    if (http2Stream.errorCode != null) {
                        break;
                    } else {
                        http2Stream.waitForIo();
                    }
                } finally {
                    Http2Stream.this.readTimeout.exitAndThrowIfTimedOut();
                }
            }
        }

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            synchronized (Http2Stream.this) {
                this.closed = true;
                this.readBuffer.clear();
                Http2Stream.this.notifyAll();
            }
            Http2Stream.this.cancelStreamIfNecessary();
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass001.A0M(C03K.A04("byteCount < 0: ", j));
            }
            synchronized (Http2Stream.this) {
                waitUntilReadable();
                checkNotClosed();
                Buffer buffer2 = this.readBuffer;
                long j2 = buffer2.size;
                if (j2 == 0) {
                    return -1L;
                }
                long read = buffer2.read(buffer, Math.min(j, j2));
                Http2Stream http2Stream = Http2Stream.this;
                long j3 = http2Stream.unacknowledgedBytesRead + read;
                http2Stream.unacknowledgedBytesRead = j3;
                Http2Connection http2Connection = http2Stream.connection;
                if (j3 >= http2Connection.okHttpSettings.getInitialWindowSize() / 2) {
                    http2Connection.writeWindowUpdateLater(http2Stream.id, j3);
                    Http2Stream.this.unacknowledgedBytesRead = 0L;
                }
                synchronized (Http2Stream.this.connection) {
                    Http2Connection http2Connection2 = Http2Stream.this.connection;
                    long j4 = http2Connection2.unacknowledgedBytesRead + read;
                    http2Connection2.unacknowledgedBytesRead = j4;
                    if (j4 >= http2Connection2.okHttpSettings.getInitialWindowSize() / 2) {
                        http2Connection2.writeWindowUpdateLater(0, j4);
                        Http2Stream.this.connection.unacknowledgedBytesRead = 0L;
                    }
                }
                return read;
            }
        }

        public void receive(BufferedSource bufferedSource, long j) throws IOException {
            boolean z;
            boolean A1R;
            while (j > 0) {
                synchronized (Http2Stream.this) {
                    z = this.finished;
                    A1R = AnonymousClass001.A1R(((this.readBuffer.size + j) > this.maxByteCount ? 1 : ((this.readBuffer.size + j) == this.maxByteCount ? 0 : -1)));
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
                    Buffer buffer = this.readBuffer;
                    boolean z2 = buffer.size == 0;
                    buffer.writeAll(this.receiveBuffer);
                    if (z2) {
                        Http2Stream.this.notifyAll();
                    }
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
        }

        public void exitAndThrowIfTimedOut() throws IOException {
            if (exit()) {
                throw new SocketTimeoutException("timeout");
            }
        }
    }

    private boolean closeInternal(ErrorCode errorCode) {
        synchronized (this) {
            if (this.errorCode != null || (this.source.finished && this.sink.finished)) {
                return false;
            }
            this.errorCode = errorCode;
            notifyAll();
            this.connection.removeStream(this.id);
            return true;
        }
    }

    public void cancelStreamIfNecessary() throws IOException {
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
            close(ErrorCode.CANCEL);
        } else {
            if (isOpen) {
                return;
            }
            this.connection.removeStream(this.id);
        }
    }

    public synchronized ErrorCode getErrorCode() {
        return this.errorCode;
    }

    public Sink getSink() {
        synchronized (this) {
            if (!this.hasResponseHeaders && !isLocallyInitiated()) {
                throw AnonymousClass001.A0N("reply before requesting the sink");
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

    public void receiveFin() {
        boolean isOpen;
        synchronized (this) {
            this.source.finished = true;
            isOpen = isOpen();
            notifyAll();
        }
        if (isOpen) {
            return;
        }
        this.connection.removeStream(this.id);
    }

    public void receiveHeaders(List<Header> list) {
        boolean z;
        synchronized (this) {
            z = true;
            this.hasResponseHeaders = true;
            List<Header> list2 = this.responseHeaders;
            if (list2 == null) {
                this.responseHeaders = list;
                z = isOpen();
                notifyAll();
            } else {
                ArrayList A0m = AnonymousClass001.A0m();
                A0m.addAll(list2);
                A0m.add(null);
                A0m.addAll(list);
                this.responseHeaders = A0m;
            }
        }
        if (z) {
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

    public synchronized List<Header> takeResponseHeaders() throws IOException {
        List<Header> list;
        if (!isLocallyInitiated()) {
            throw AnonymousClass001.A0N("servers cannot read response headers");
        }
        this.readTimeout.enter();
        while (this.responseHeaders == null && this.errorCode == null) {
            try {
                waitForIo();
            } catch (Throwable th) {
                this.readTimeout.exitAndThrowIfTimedOut();
                throw th;
            }
        }
        this.readTimeout.exitAndThrowIfTimedOut();
        list = this.responseHeaders;
        if (list == null) {
            throw new StreamResetException(this.errorCode);
        }
        this.responseHeaders = null;
        return list;
    }

    public void addBytesToWriteWindow(long j) {
        this.bytesLeftInWriteWindow += j;
        if (j > 0) {
            notifyAll();
        }
    }

    public void checkOutNotClosed() throws IOException {
        String str;
        FramingSink framingSink = this.sink;
        if (framingSink.closed) {
            str = "stream closed";
        } else {
            if (!framingSink.finished) {
                ErrorCode errorCode = this.errorCode;
                if (errorCode != null) {
                    throw new StreamResetException(errorCode);
                }
                return;
            }
            str = "stream finished";
        }
        throw AnonymousClass001.A0J(str);
    }

    public boolean isLocallyInitiated() {
        return this.connection.client == AnonymousClass001.A1S(this.id & 1, 1);
    }

    public void receiveData(BufferedSource bufferedSource, int i) throws IOException {
        this.source.receive(bufferedSource, i);
    }

    public void sendResponseHeaders(List<Header> list, boolean z) throws IOException {
        if (list == null) {
            throw AnonymousClass001.A0O("responseHeaders == null");
        }
        boolean z2 = false;
        synchronized (this) {
            this.hasResponseHeaders = true;
            if (!z) {
                this.sink.finished = true;
                z2 = true;
            }
        }
        this.connection.writeSynReply(this.id, z2, list);
        if (z2) {
            this.connection.flush();
        }
    }

    public Http2Stream(int i, Http2Connection http2Connection, boolean z, boolean z2, List<Header> list) {
        String str;
        if (http2Connection == null) {
            str = "connection == null";
        } else {
            if (list != null) {
                this.id = i;
                this.connection = http2Connection;
                this.bytesLeftInWriteWindow = http2Connection.peerSettings.getInitialWindowSize();
                FramingSource framingSource = new FramingSource(http2Connection.okHttpSettings.getInitialWindowSize());
                this.source = framingSource;
                FramingSink framingSink = new FramingSink();
                this.sink = framingSink;
                framingSource.finished = z2;
                framingSink.finished = z;
                this.requestHeaders = list;
                return;
            }
            str = "requestHeaders == null";
        }
        throw AnonymousClass001.A0O(str);
    }

    public void close(ErrorCode errorCode) throws IOException {
        if (closeInternal(errorCode)) {
            this.connection.writeSynReset(this.id, errorCode);
        }
    }

    public void closeLater(ErrorCode errorCode) {
        if (closeInternal(errorCode)) {
            this.connection.writeSynResetLater(this.id, errorCode);
        }
    }

    public Http2Connection getConnection() {
        return this.connection;
    }

    public int getId() {
        return this.id;
    }

    public List<Header> getRequestHeaders() {
        return this.requestHeaders;
    }

    public Source getSource() {
        return this.source;
    }

    public Timeout readTimeout() {
        return this.readTimeout;
    }

    public void waitForIo() throws InterruptedIOException {
        try {
            wait();
        } catch (InterruptedException unused) {
            throw new InterruptedIOException();
        }
    }

    public Timeout writeTimeout() {
        return this.writeTimeout;
    }
}
