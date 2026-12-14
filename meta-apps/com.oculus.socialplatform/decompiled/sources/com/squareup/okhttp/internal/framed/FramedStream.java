package com.squareup.okhttp.internal.framed;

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

/* loaded from: classes2.dex */
public final class FramedStream {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public long bytesLeftInWriteWindow;
    public final FramedConnection connection;
    public final int id;
    public final List<Header> requestHeaders;
    public List<Header> responseHeaders;
    public final FramedDataSink sink;
    public final FramedDataSource source;
    public long unacknowledgedBytesRead = 0;
    public final StreamTimeout readTimeout = new StreamTimeout();
    public final StreamTimeout writeTimeout = new StreamTimeout();
    public ErrorCode errorCode = null;

    public final class FramedDataSink implements Sink {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public static final long EMIT_BUFFER_SIZE = 16384;
        public boolean closed;
        public boolean finished;
        public final Buffer sendBuffer = AnonymousClass001.A12();

        public FramedDataSink() {
        }

        /* JADX WARN: Code restructure failed: missing block: B:23:0x0054, code lost:
        
            if (r7 != r9.sendBuffer.size) goto L21;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void emitDataFrame(boolean r10) throws java.io.IOException {
            /*
                r9 = this;
                com.squareup.okhttp.internal.framed.FramedStream r5 = com.squareup.okhttp.internal.framed.FramedStream.this
                monitor-enter(r5)
                com.squareup.okhttp.internal.framed.FramedStream r0 = com.squareup.okhttp.internal.framed.FramedStream.this     // Catch: java.lang.Throwable -> L76
                com.squareup.okhttp.internal.framed.FramedStream$StreamTimeout r0 = r0.writeTimeout     // Catch: java.lang.Throwable -> L76
                r0.enter()     // Catch: java.lang.Throwable -> L76
            La:
                com.squareup.okhttp.internal.framed.FramedStream r6 = com.squareup.okhttp.internal.framed.FramedStream.this     // Catch: java.lang.Throwable -> L6d
                long r3 = r6.bytesLeftInWriteWindow     // Catch: java.lang.Throwable -> L6d
                r1 = 0
                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                if (r0 > 0) goto L24
                boolean r0 = r9.finished     // Catch: java.lang.Throwable -> L6d
                if (r0 != 0) goto L24
                boolean r0 = r9.closed     // Catch: java.lang.Throwable -> L6d
                if (r0 != 0) goto L24
                com.squareup.okhttp.internal.framed.ErrorCode r0 = r6.errorCode     // Catch: java.lang.Throwable -> L6d
                if (r0 != 0) goto L24
                com.squareup.okhttp.internal.framed.FramedStream.access$900(r6)     // Catch: java.lang.Throwable -> L6d
                goto La
            L24:
                com.squareup.okhttp.internal.framed.FramedStream$StreamTimeout r0 = r6.writeTimeout     // Catch: java.lang.Throwable -> L76
                r0.exitAndThrowIfTimedOut()     // Catch: java.lang.Throwable -> L76
                com.squareup.okhttp.internal.framed.FramedStream r0 = com.squareup.okhttp.internal.framed.FramedStream.this     // Catch: java.lang.Throwable -> L76
                com.squareup.okhttp.internal.framed.FramedStream.access$1200(r0)     // Catch: java.lang.Throwable -> L76
                com.squareup.okhttp.internal.framed.FramedStream r4 = com.squareup.okhttp.internal.framed.FramedStream.this     // Catch: java.lang.Throwable -> L76
                long r2 = r4.bytesLeftInWriteWindow     // Catch: java.lang.Throwable -> L76
                okio.Buffer r0 = r9.sendBuffer     // Catch: java.lang.Throwable -> L76
                long r0 = r0.size     // Catch: java.lang.Throwable -> L76
                long r7 = java.lang.Math.min(r2, r0)     // Catch: java.lang.Throwable -> L76
                long r2 = r2 - r7
                r4.bytesLeftInWriteWindow = r2     // Catch: java.lang.Throwable -> L76
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L76
                com.squareup.okhttp.internal.framed.FramedStream r0 = com.squareup.okhttp.internal.framed.FramedStream.this
                com.squareup.okhttp.internal.framed.FramedStream$StreamTimeout r0 = r0.writeTimeout
                r0.enter()
                com.squareup.okhttp.internal.framed.FramedStream r0 = com.squareup.okhttp.internal.framed.FramedStream.this     // Catch: java.lang.Throwable -> L64
                com.squareup.okhttp.internal.framed.FramedConnection r3 = r0.connection     // Catch: java.lang.Throwable -> L64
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
                com.squareup.okhttp.internal.framed.FramedStream r0 = com.squareup.okhttp.internal.framed.FramedStream.this
                com.squareup.okhttp.internal.framed.FramedStream$StreamTimeout r0 = r0.writeTimeout
                r0.exitAndThrowIfTimedOut()
                return
            L64:
                r1 = move-exception
                com.squareup.okhttp.internal.framed.FramedStream r0 = com.squareup.okhttp.internal.framed.FramedStream.this
                com.squareup.okhttp.internal.framed.FramedStream$StreamTimeout r0 = r0.writeTimeout
                r0.exitAndThrowIfTimedOut()
                throw r1
            L6d:
                r1 = move-exception
                com.squareup.okhttp.internal.framed.FramedStream r0 = com.squareup.okhttp.internal.framed.FramedStream.this     // Catch: java.lang.Throwable -> L76
                com.squareup.okhttp.internal.framed.FramedStream$StreamTimeout r0 = r0.writeTimeout     // Catch: java.lang.Throwable -> L76
                r0.exitAndThrowIfTimedOut()     // Catch: java.lang.Throwable -> L76
                throw r1     // Catch: java.lang.Throwable -> L76
            L76:
                r0 = move-exception
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L76
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.framed.FramedStream.FramedDataSink.emitDataFrame(boolean):void");
        }

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            synchronized (FramedStream.this) {
                if (this.closed) {
                    return;
                }
                FramedStream framedStream = FramedStream.this;
                if (!framedStream.sink.finished) {
                    if (this.sendBuffer.size <= 0) {
                        framedStream.connection.writeData(framedStream.id, true, null, 0L);
                    } else {
                        while (this.sendBuffer.size > 0) {
                            emitDataFrame(true);
                        }
                    }
                }
                synchronized (FramedStream.this) {
                    this.closed = true;
                }
                FramedStream.this.connection.flush();
                FramedStream.this.cancelStreamIfNecessary();
            }
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() throws IOException {
            synchronized (FramedStream.this) {
                FramedStream.this.checkOutNotClosed();
            }
            while (this.sendBuffer.size > 0) {
                emitDataFrame(false);
                FramedStream.this.connection.flush();
            }
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return FramedStream.this.writeTimeout;
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) throws IOException {
            this.sendBuffer.write(buffer, j);
            while (this.sendBuffer.size >= 16384) {
                emitDataFrame(false);
            }
        }
    }

    public final class FramedDataSource implements Source {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public boolean closed;
        public boolean finished;
        public final long maxByteCount;
        public final Buffer readBuffer;
        public final Buffer receiveBuffer;

        private void checkNotClosed() throws IOException {
            String str;
            if (this.closed) {
                str = "stream closed";
            } else {
                ErrorCode errorCode = FramedStream.this.errorCode;
                if (errorCode == null) {
                    return;
                } else {
                    str = AnonymousClass001.A0Y("stream was reset: ", errorCode);
                }
            }
            throw AnonymousClass001.A0J(str);
        }

        private void waitUntilReadable() throws IOException {
            FramedStream.this.readTimeout.enter();
            while (this.readBuffer.size == 0 && !this.finished && !this.closed) {
                try {
                    FramedStream framedStream = FramedStream.this;
                    if (framedStream.errorCode != null) {
                        break;
                    } else {
                        framedStream.waitForIo();
                    }
                } finally {
                    FramedStream.this.readTimeout.exitAndThrowIfTimedOut();
                }
            }
        }

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            synchronized (FramedStream.this) {
                this.closed = true;
                this.readBuffer.clear();
                FramedStream.this.notifyAll();
            }
            FramedStream.this.cancelStreamIfNecessary();
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass001.A0M(C03K.A04("byteCount < 0: ", j));
            }
            synchronized (FramedStream.this) {
                waitUntilReadable();
                checkNotClosed();
                Buffer buffer2 = this.readBuffer;
                long j2 = buffer2.size;
                if (j2 == 0) {
                    return -1L;
                }
                long read = buffer2.read(buffer, Math.min(j, j2));
                FramedStream framedStream = FramedStream.this;
                long j3 = framedStream.unacknowledgedBytesRead + read;
                framedStream.unacknowledgedBytesRead = j3;
                FramedConnection framedConnection = framedStream.connection;
                if (j3 >= framedConnection.okHttpSettings.getInitialWindowSize(65536) / 2) {
                    framedConnection.writeWindowUpdateLater(framedStream.id, j3);
                    FramedStream.this.unacknowledgedBytesRead = 0L;
                }
                synchronized (FramedStream.this.connection) {
                    FramedConnection framedConnection2 = FramedStream.this.connection;
                    long j4 = framedConnection2.unacknowledgedBytesRead + read;
                    framedConnection2.unacknowledgedBytesRead = j4;
                    if (j4 >= framedConnection2.okHttpSettings.getInitialWindowSize(65536) / 2) {
                        framedConnection2.writeWindowUpdateLater(0, j4);
                        FramedStream.this.connection.unacknowledgedBytesRead = 0L;
                    }
                }
                return read;
            }
        }

        public void receive(BufferedSource bufferedSource, long j) throws IOException {
            boolean z;
            boolean A1R;
            while (j > 0) {
                synchronized (FramedStream.this) {
                    z = this.finished;
                    A1R = AnonymousClass001.A1R(((this.readBuffer.size + j) > this.maxByteCount ? 1 : ((this.readBuffer.size + j) == this.maxByteCount ? 0 : -1)));
                }
                if (A1R) {
                    bufferedSource.skip(j);
                    FramedStream.this.closeLater(ErrorCode.FLOW_CONTROL_ERROR);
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
                synchronized (FramedStream.this) {
                    Buffer buffer = this.readBuffer;
                    boolean z2 = buffer.size == 0;
                    buffer.writeAll(this.receiveBuffer);
                    if (z2) {
                        FramedStream.this.notifyAll();
                    }
                }
            }
        }

        @Override // okio.Source
        public Timeout timeout() {
            return FramedStream.this.readTimeout;
        }

        public FramedDataSource(long j) {
            this.receiveBuffer = AnonymousClass001.A12();
            this.readBuffer = AnonymousClass001.A12();
            this.maxByteCount = j;
        }
    }

    public class StreamTimeout extends AsyncTimeout {
        public StreamTimeout() {
        }

        @Override // okio.AsyncTimeout
        public void timedOut() {
            FramedStream.this.closeLater(ErrorCode.CANCEL);
        }

        public void exitAndThrowIfTimedOut() throws IOException {
            if (exit()) {
                throw new SocketTimeoutException("timeout");
            }
        }

        @Override // okio.AsyncTimeout
        public IOException newTimeoutException(IOException iOException) {
            SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
            if (iOException != null) {
                socketTimeoutException.initCause(iOException);
            }
            return socketTimeoutException;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void cancelStreamIfNecessary() throws IOException {
        boolean z;
        boolean isOpen;
        synchronized (this) {
            FramedDataSource framedDataSource = this.source;
            if (!framedDataSource.finished && framedDataSource.closed) {
                FramedDataSink framedDataSink = this.sink;
                if (framedDataSink.finished || framedDataSink.closed) {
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

    public synchronized ErrorCode getErrorCode() {
        return this.errorCode;
    }

    public synchronized List<Header> getResponseHeaders() throws IOException {
        List<Header> list;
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
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append("stream was reset: ");
            throw AnonymousClass001.A0J(AnonymousClass001.A0W(this.errorCode, A0g));
        }
        return list;
    }

    public Sink getSink() {
        synchronized (this) {
            if (this.responseHeaders == null && !isLocallyInitiated()) {
                throw AnonymousClass001.A0N("reply before requesting the sink");
            }
        }
        return this.sink;
    }

    public synchronized boolean isOpen() {
        boolean z;
        z = false;
        if (this.errorCode == null) {
            FramedDataSource framedDataSource = this.source;
            if (framedDataSource.finished || framedDataSource.closed) {
                FramedDataSink framedDataSink = this.sink;
                if (framedDataSink.finished || framedDataSink.closed) {
                    if (this.responseHeaders != null) {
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

    public void receiveHeaders(List<Header> list, HeadersMode headersMode) {
        ErrorCode errorCode = null;
        boolean z = true;
        synchronized (this) {
            List<Header> list2 = this.responseHeaders;
            if (list2 == null) {
                if (headersMode.failIfHeadersAbsent()) {
                    errorCode = ErrorCode.PROTOCOL_ERROR;
                } else {
                    this.responseHeaders = list;
                    z = isOpen();
                    notifyAll();
                }
            } else if (headersMode.failIfHeadersPresent()) {
                errorCode = ErrorCode.STREAM_IN_USE;
            } else {
                ArrayList A0m = AnonymousClass001.A0m();
                A0m.addAll(list2);
                A0m.addAll(list);
                this.responseHeaders = A0m;
            }
        }
        if (errorCode != null) {
            closeLater(errorCode);
        } else {
            if (z) {
                return;
            }
            this.connection.removeStream(this.id);
        }
    }

    public synchronized void receiveRstStream(ErrorCode errorCode) {
        if (this.errorCode == null) {
            this.errorCode = errorCode;
            notifyAll();
        }
    }

    public void reply(List<Header> list, boolean z) throws IOException {
        boolean z2 = false;
        synchronized (this) {
            if (list == null) {
                throw AnonymousClass001.A0O("responseHeaders == null");
            }
            if (this.responseHeaders != null) {
                throw AnonymousClass001.A0N("reply already sent");
            }
            this.responseHeaders = list;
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

    /* JADX INFO: Access modifiers changed from: private */
    public void checkOutNotClosed() throws IOException {
        String str;
        FramedDataSink framedDataSink = this.sink;
        if (framedDataSink.closed) {
            str = "stream closed";
        } else if (framedDataSink.finished) {
            str = "stream finished";
        } else {
            ErrorCode errorCode = this.errorCode;
            if (errorCode == null) {
                return;
            } else {
                str = AnonymousClass001.A0Y("stream was reset: ", errorCode);
            }
        }
        throw AnonymousClass001.A0J(str);
    }

    public void addBytesToWriteWindow(long j) {
        this.bytesLeftInWriteWindow += j;
        if (j > 0) {
            notifyAll();
        }
    }

    public FramedConnection getConnection() {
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

    public boolean isLocallyInitiated() {
        return this.connection.client == AnonymousClass001.A1S(this.id & 1, 1);
    }

    public Timeout readTimeout() {
        return this.readTimeout;
    }

    public void receiveData(BufferedSource bufferedSource, int i) throws IOException {
        this.source.receive(bufferedSource, i);
    }

    public Timeout writeTimeout() {
        return this.writeTimeout;
    }

    public FramedStream(int i, FramedConnection framedConnection, boolean z, boolean z2, List<Header> list) {
        String str;
        if (framedConnection == null) {
            str = "connection == null";
        } else {
            if (list != null) {
                this.id = i;
                this.connection = framedConnection;
                this.bytesLeftInWriteWindow = framedConnection.peerSettings.getInitialWindowSize(65536);
                FramedDataSource framedDataSource = new FramedDataSource(framedConnection.okHttpSettings.getInitialWindowSize(65536));
                this.source = framedDataSource;
                FramedDataSink framedDataSink = new FramedDataSink();
                this.sink = framedDataSink;
                framedDataSource.finished = z2;
                framedDataSink.finished = z;
                this.requestHeaders = list;
                return;
            }
            str = "requestHeaders == null";
        }
        throw AnonymousClass001.A0O(str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void waitForIo() throws InterruptedIOException {
        try {
            wait();
        } catch (InterruptedException unused) {
            throw new InterruptedIOException();
        }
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
}
