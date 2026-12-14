package com.squareup.okhttp.internal.framed;

import java.io.EOFException;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.SocketTimeoutException;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.InterfaceC0124Wq;
import kotlin.YA;
import kotlin.ZG;
import kotlin.Zo;
import kotlin.aP;
import kotlin.ab;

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

    public final class FramedDataSink implements YA {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public static final long EMIT_BUFFER_SIZE = 16384;
        public boolean closed;
        public boolean finished;
        public final aP sendBuffer = aP.A01();

        public FramedDataSink() {
        }

        /* JADX WARN: Code restructure failed: missing block: B:23:0x0054, code lost:
        
            if (r7 != r9.sendBuffer.A00) goto L21;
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
                X.aP r0 = r9.sendBuffer     // Catch: java.lang.Throwable -> L76
                long r0 = r0.A00     // Catch: java.lang.Throwable -> L76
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
                X.aP r0 = r9.sendBuffer     // Catch: java.lang.Throwable -> L64
                long r1 = r0.A00     // Catch: java.lang.Throwable -> L64
                int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
                r5 = 1
                if (r0 == 0) goto L57
            L56:
                r5 = 0
            L57:
                X.aP r6 = r9.sendBuffer     // Catch: java.lang.Throwable -> L64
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

        @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            synchronized (FramedStream.this) {
                if (this.closed) {
                    return;
                }
                FramedStream framedStream = FramedStream.this;
                if (!framedStream.sink.finished) {
                    if (this.sendBuffer.A00 <= 0) {
                        framedStream.connection.writeData(framedStream.id, true, null, 0L);
                    } else {
                        while (this.sendBuffer.A00 > 0) {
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

        @Override // kotlin.YA, java.io.Flushable
        public void flush() throws IOException {
            synchronized (FramedStream.this) {
                FramedStream.this.checkOutNotClosed();
            }
            while (this.sendBuffer.A00 > 0) {
                emitDataFrame(false);
                FramedStream.this.connection.flush();
            }
        }

        @Override // kotlin.YA
        public ZG timeout() {
            return FramedStream.this.writeTimeout;
        }

        @Override // kotlin.YA
        public void write(aP aPVar, long j) throws IOException {
            this.sendBuffer.write(aPVar, j);
            while (this.sendBuffer.A00 >= EMIT_BUFFER_SIZE) {
                emitDataFrame(false);
            }
        }
    }

    public final class FramedDataSource implements InterfaceC0124Wq {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public boolean closed;
        public boolean finished;
        public final long maxByteCount;
        public final aP readBuffer;
        public final aP receiveBuffer;

        public FramedDataSource(long j) {
            this.receiveBuffer = aP.A01();
            this.readBuffer = aP.A01();
            this.maxByteCount = j;
        }

        private void checkNotClosed() throws IOException {
            String str;
            if (this.closed) {
                str = "stream closed";
            } else {
                ErrorCode errorCode = FramedStream.this.errorCode;
                if (errorCode == null) {
                    return;
                } else {
                    str = C0122Wf.A0B("stream was reset: ", errorCode);
                }
            }
            throw C0122Wf.A05(str);
        }

        private void waitUntilReadable() throws IOException {
            FramedStream.this.readTimeout.enter();
            while (this.readBuffer.A00 == 0 && !this.finished && !this.closed) {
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

        @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            synchronized (FramedStream.this) {
                this.closed = true;
                this.readBuffer.A0A();
                FramedStream.this.notifyAll();
            }
            FramedStream.this.cancelStreamIfNecessary();
        }

        @Override // kotlin.InterfaceC0124Wq
        public long read(aP aPVar, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass00.A08(C0Z.A00(j, "byteCount < 0: "));
            }
            synchronized (FramedStream.this) {
                waitUntilReadable();
                checkNotClosed();
                aP aPVar2 = this.readBuffer;
                long j2 = aPVar2.A00;
                if (j2 == 0) {
                    return -1L;
                }
                long read = aPVar2.read(aPVar, Math.min(j, j2));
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

        public void receive(ab abVar, long j) throws IOException {
            boolean z;
            boolean z2;
            while (j > 0) {
                synchronized (FramedStream.this) {
                    z = this.finished;
                    z2 = this.readBuffer.A00 + j > this.maxByteCount;
                }
                if (z2) {
                    abVar.A2w(j);
                    FramedStream.this.closeLater(ErrorCode.FLOW_CONTROL_ERROR);
                    return;
                }
                if (z) {
                    abVar.A2w(j);
                    return;
                }
                long read = abVar.read(this.receiveBuffer, j);
                if (read == -1) {
                    throw new EOFException();
                }
                j -= read;
                synchronized (FramedStream.this) {
                    aP aPVar = this.readBuffer;
                    boolean z3 = aPVar.A00 == 0;
                    aPVar.A38(this.receiveBuffer);
                    if (z3) {
                        FramedStream.this.notifyAll();
                    }
                }
            }
        }

        @Override // kotlin.InterfaceC0124Wq
        public ZG timeout() {
            return FramedStream.this.readTimeout;
        }
    }

    public class StreamTimeout extends Zo {
        public StreamTimeout() {
        }

        @Override // kotlin.Zo
        public IOException newTimeoutException(IOException iOException) {
            SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
            if (iOException != null) {
                socketTimeoutException.initCause(iOException);
            }
            return socketTimeoutException;
        }

        @Override // kotlin.Zo
        public void timedOut() {
            FramedStream.this.closeLater(ErrorCode.CANCEL);
        }

        public void exitAndThrowIfTimedOut() throws IOException {
            if (exit()) {
                throw new SocketTimeoutException("timeout");
            }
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
            StringBuilder A0K = AnonymousClass00.A0K();
            A0K.append("stream was reset: ");
            throw C0122Wf.A05(AnonymousClass00.A0F(this.errorCode, A0K));
        }
        return list;
    }

    public YA getSink() {
        synchronized (this) {
            if (this.responseHeaders == null && !isLocallyInitiated()) {
                throw AnonymousClass00.A0A("reply before requesting the sink");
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
                ArrayList A0P = AnonymousClass00.A0P();
                A0P.addAll(list2);
                A0P.addAll(list);
                this.responseHeaders = A0P;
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
                throw AnonymousClass00.A0B("responseHeaders == null");
            }
            if (this.responseHeaders != null) {
                throw AnonymousClass00.A0A("reply already sent");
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
                str = C0122Wf.A0B("stream was reset: ", errorCode);
            }
        }
        throw C0122Wf.A05(str);
    }

    public void addBytesToWriteWindow(long j) {
        this.bytesLeftInWriteWindow += j;
        if (j > 0) {
            notifyAll();
        }
    }

    public boolean isLocallyInitiated() {
        return this.connection.client == ((this.id & 1) == 1);
    }

    public void receiveData(ab abVar, int i) throws IOException {
        this.source.receive(abVar, i);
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
        throw AnonymousClass00.A0B(str);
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

    public FramedConnection getConnection() {
        return this.connection;
    }

    public int getId() {
        return this.id;
    }

    public List<Header> getRequestHeaders() {
        return this.requestHeaders;
    }

    public InterfaceC0124Wq getSource() {
        return this.source;
    }

    public ZG readTimeout() {
        return this.readTimeout;
    }

    public ZG writeTimeout() {
        return this.writeTimeout;
    }
}
