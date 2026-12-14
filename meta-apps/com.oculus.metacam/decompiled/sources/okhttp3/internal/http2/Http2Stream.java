package okhttp3.internal.http2;

import java.io.EOFException;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.SocketTimeoutException;
import java.util.ArrayList;
import java.util.List;
import okio.AsyncTimeout;
import okio.Buffer;
import okio.BufferedSource;
import okio.Sink;
import okio.Source;
import okio.Timeout;

/* loaded from: classes.dex */
public final class Http2Stream {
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
        public boolean closed;
        public boolean finished;
        public final Buffer sendBuffer = new Buffer();

        public FramingSink() {
        }

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            Http2Stream http2Stream = Http2Stream.this;
            synchronized (http2Stream) {
                if (this.closed) {
                    return;
                }
                if (!http2Stream.sink.finished) {
                    Buffer buffer = this.sendBuffer;
                    if (buffer.size <= 0) {
                        http2Stream.connection.writeData(http2Stream.id, true, null, 0L);
                    } else {
                        while (buffer.size > 0) {
                            emitFrame(true);
                        }
                    }
                }
                synchronized (http2Stream) {
                    this.closed = true;
                }
                http2Stream.connection.flush();
                http2Stream.cancelStreamIfNecessary();
            }
        }

        private void emitFrame(boolean z) throws IOException {
            StreamTimeout streamTimeout;
            Buffer buffer;
            long min;
            Http2Stream http2Stream = Http2Stream.this;
            synchronized (http2Stream) {
                streamTimeout = http2Stream.writeTimeout;
                streamTimeout.enter();
                while (http2Stream.bytesLeftInWriteWindow <= 0 && !this.finished && !this.closed && http2Stream.errorCode == null) {
                    try {
                        http2Stream.waitForIo();
                    } finally {
                    }
                }
                streamTimeout.exitAndThrowIfTimedOut();
                http2Stream.checkOutNotClosed();
                long j = http2Stream.bytesLeftInWriteWindow;
                buffer = this.sendBuffer;
                min = Math.min(j, buffer.size);
                http2Stream.bytesLeftInWriteWindow = j - min;
            }
            streamTimeout.enter();
            try {
                http2Stream.connection.writeData(http2Stream.id, z && min == buffer.size, buffer, min);
            } finally {
            }
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() throws IOException {
            Http2Stream http2Stream = Http2Stream.this;
            synchronized (http2Stream) {
                http2Stream.checkOutNotClosed();
            }
            while (this.sendBuffer.size > 0) {
                emitFrame(false);
                http2Stream.connection.flush();
            }
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return Http2Stream.this.writeTimeout;
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) throws IOException {
            Buffer buffer2 = this.sendBuffer;
            buffer2.write(buffer, j);
            while (buffer2.size >= 16384) {
                emitFrame(false);
            }
        }
    }

    public final class FramingSource implements Source {
        public boolean closed;
        public boolean finished;
        public final long maxByteCount;
        public final Buffer receiveBuffer = new Buffer();
        public final Buffer readBuffer = new Buffer();

        public FramingSource(long j) {
            this.maxByteCount = j;
        }

        private void checkNotClosed() throws IOException {
            if (!this.closed) {
                ErrorCode errorCode = Http2Stream.this.errorCode;
                if (errorCode != null) {
                    throw new StreamResetException(errorCode);
                }
                return;
            }
            throw new IOException("stream closed");
        }

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            Http2Stream http2Stream = Http2Stream.this;
            synchronized (http2Stream) {
                this.closed = true;
                this.readBuffer.clear();
                http2Stream.notifyAll();
            }
            http2Stream.cancelStreamIfNecessary();
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            if (j >= 0) {
                Http2Stream http2Stream = Http2Stream.this;
                synchronized (http2Stream) {
                    waitUntilReadable();
                    checkNotClosed();
                    Buffer buffer2 = this.readBuffer;
                    long j2 = buffer2.size;
                    if (j2 == 0) {
                        return -1L;
                    }
                    long read = buffer2.read(buffer, Math.min(j, j2));
                    long j3 = http2Stream.unacknowledgedBytesRead + read;
                    http2Stream.unacknowledgedBytesRead = j3;
                    Http2Connection http2Connection = http2Stream.connection;
                    Settings settings = http2Connection.okHttpSettings;
                    if (j3 >= settings.getInitialWindowSize() / 2) {
                        http2Connection.writeWindowUpdateLater(http2Stream.id, j3);
                        http2Stream.unacknowledgedBytesRead = 0L;
                    }
                    synchronized (http2Connection) {
                        long j4 = http2Connection.unacknowledgedBytesRead + read;
                        http2Connection.unacknowledgedBytesRead = j4;
                        if (j4 >= settings.getInitialWindowSize() / 2) {
                            http2Connection.writeWindowUpdateLater(0, j4);
                            http2Connection.unacknowledgedBytesRead = 0L;
                        }
                    }
                    return read;
                }
            }
            throw new IllegalArgumentException("byteCount < 0: " + j);
        }

        public void receive(BufferedSource bufferedSource, long j) throws IOException {
            boolean z;
            Buffer buffer;
            boolean z2;
            while (j > 0) {
                Http2Stream http2Stream = Http2Stream.this;
                synchronized (http2Stream) {
                    z = this.finished;
                    buffer = this.readBuffer;
                    z2 = buffer.size + j > this.maxByteCount;
                }
                if (z2) {
                    bufferedSource.skip(j);
                    http2Stream.closeLater(ErrorCode.FLOW_CONTROL_ERROR);
                    return;
                }
                if (z) {
                    bufferedSource.skip(j);
                    return;
                }
                Buffer buffer2 = this.receiveBuffer;
                long read = bufferedSource.read(buffer2, j);
                if (read != -1) {
                    j -= read;
                    synchronized (http2Stream) {
                        boolean z3 = buffer.size == 0;
                        buffer.writeAll(buffer2);
                        if (z3) {
                            http2Stream.notifyAll();
                        }
                    }
                } else {
                    throw new EOFException();
                }
            }
        }

        @Override // okio.Source
        public Timeout timeout() {
            return Http2Stream.this.readTimeout;
        }

        private void waitUntilReadable() throws IOException {
            Http2Stream http2Stream = Http2Stream.this;
            StreamTimeout streamTimeout = http2Stream.readTimeout;
            streamTimeout.enter();
            while (this.readBuffer.size == 0 && !this.finished && !this.closed && http2Stream.errorCode == null) {
                try {
                    http2Stream.waitForIo();
                } finally {
                    streamTimeout.exitAndThrowIfTimedOut();
                }
            }
        }
    }

    public class StreamTimeout extends AsyncTimeout {
        public StreamTimeout() {
        }

        public void exitAndThrowIfTimedOut() throws IOException {
            if (exit()) {
                throw newTimeoutException(null);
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

        @Override // okio.AsyncTimeout
        public void timedOut() {
            Http2Stream.this.closeLater(ErrorCode.CANCEL);
        }
    }

    public Http2Stream(int i, Http2Connection http2Connection, boolean z, boolean z2, List<Header> list) {
        if (http2Connection == null) {
            throw new NullPointerException("connection == null");
        }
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
        throw new NullPointerException("requestHeaders == null");
    }

    public void addBytesToWriteWindow(long j) {
        this.bytesLeftInWriteWindow += j;
        if (j > 0) {
            notifyAll();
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

    public void checkOutNotClosed() throws IOException {
        FramingSink framingSink = this.sink;
        if (!framingSink.closed) {
            if (!framingSink.finished) {
                ErrorCode errorCode = this.errorCode;
                if (errorCode != null) {
                    throw new StreamResetException(errorCode);
                }
                return;
            }
            throw new IOException("stream finished");
        }
        throw new IOException("stream closed");
    }

    public void close(ErrorCode errorCode) throws IOException {
        if (closeInternal(errorCode)) {
            this.connection.writeSynReset(this.id, errorCode);
        }
    }

    private boolean closeInternal(ErrorCode errorCode) {
        synchronized (this) {
            if (this.errorCode != null) {
                return false;
            }
            if (this.source.finished && this.sink.finished) {
                return false;
            }
            this.errorCode = errorCode;
            notifyAll();
            this.connection.removeStream(this.id);
            return true;
        }
    }

    public void closeLater(ErrorCode errorCode) {
        if (closeInternal(errorCode)) {
            this.connection.writeSynResetLater(this.id, errorCode);
        }
    }

    public Sink getSink() {
        synchronized (this) {
            if (!this.hasResponseHeaders && !isLocallyInitiated()) {
                throw new IllegalStateException("reply before requesting the sink");
            }
        }
        return this.sink;
    }

    public boolean isLocallyInitiated() {
        return this.connection.client == ((this.id & 1) == 1);
    }

    public synchronized boolean isOpen() {
        if (this.errorCode != null) {
            return false;
        }
        FramingSource framingSource = this.source;
        if (framingSource.finished || framingSource.closed) {
            FramingSink framingSink = this.sink;
            if (framingSink.finished || framingSink.closed) {
                if (this.hasResponseHeaders) {
                    return false;
                }
            }
        }
        return true;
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
                ArrayList arrayList = new ArrayList();
                arrayList.addAll(list2);
                arrayList.add(null);
                arrayList.addAll(list);
                this.responseHeaders = arrayList;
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
        if (isLocallyInitiated()) {
            StreamTimeout streamTimeout = this.readTimeout;
            streamTimeout.enter();
            while (this.responseHeaders == null && this.errorCode == null) {
                try {
                    waitForIo();
                } catch (Throwable th) {
                    streamTimeout.exitAndThrowIfTimedOut();
                    throw th;
                }
            }
            streamTimeout.exitAndThrowIfTimedOut();
            list = this.responseHeaders;
            if (list != null) {
                this.responseHeaders = null;
            } else {
                throw new StreamResetException(this.errorCode);
            }
        } else {
            throw new IllegalStateException("servers cannot read response headers");
        }
        return list;
    }

    public void waitForIo() throws InterruptedIOException {
        try {
            wait();
        } catch (InterruptedException unused) {
            throw new InterruptedIOException();
        }
    }
}
