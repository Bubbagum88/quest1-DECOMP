package com.squareup.okhttp.internal.framed;

import java.io.EOFException;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.SocketTimeoutException;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05230gw;
import kotlin.C06P;
import kotlin.C0AW;
import kotlin.C0AZ;
import kotlin.InterfaceC05180gr;
import kotlin.InterfaceC05190gs;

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

    public final class FramedDataSink implements InterfaceC05180gr {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public static final long EMIT_BUFFER_SIZE = 16384;
        public boolean closed;
        public boolean finished;
        public final C06P sendBuffer = new C06P();

        public FramedDataSink() {
        }

        /* JADX WARN: Removed duplicated region for block: B:21:0x0056  */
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
                X.06P r0 = r9.sendBuffer     // Catch: java.lang.Throwable -> L76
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
                X.06P r0 = r9.sendBuffer     // Catch: java.lang.Throwable -> L64
                long r1 = r0.A00     // Catch: java.lang.Throwable -> L64
                int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
                r5 = 1
                if (r0 == 0) goto L57
            L56:
                r5 = 0
            L57:
                X.06P r6 = r9.sendBuffer     // Catch: java.lang.Throwable -> L64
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

        @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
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

        @Override // kotlin.InterfaceC05180gr, java.io.Flushable
        public void flush() throws IOException {
            synchronized (FramedStream.this) {
                FramedStream.this.checkOutNotClosed();
            }
            while (this.sendBuffer.A00 > 0) {
                emitDataFrame(false);
                FramedStream.this.connection.flush();
            }
        }

        @Override // kotlin.InterfaceC05180gr
        public C05230gw timeout() {
            return FramedStream.this.writeTimeout;
        }

        @Override // kotlin.InterfaceC05180gr
        public void write(C06P c06p, long j) throws IOException {
            this.sendBuffer.write(c06p, j);
            while (this.sendBuffer.A00 >= EMIT_BUFFER_SIZE) {
                emitDataFrame(false);
            }
        }
    }

    public final class FramedDataSource implements InterfaceC05190gs {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public boolean closed;
        public boolean finished;
        public final long maxByteCount;
        public final C06P readBuffer;
        public final C06P receiveBuffer;

        public FramedDataSource(long j) {
            this.receiveBuffer = new C06P();
            this.readBuffer = new C06P();
            this.maxByteCount = j;
        }

        private void checkNotClosed() throws IOException {
            String strA0T;
            if (this.closed) {
                strA0T = "stream closed";
            } else {
                ErrorCode errorCode = FramedStream.this.errorCode;
                if (errorCode == null) {
                    return;
                } else {
                    strA0T = AnonymousClass000.A0T("stream was reset: ", errorCode);
                }
            }
            throw AnonymousClass000.A0E(strA0T);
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

        @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
            synchronized (FramedStream.this) {
                this.closed = true;
                this.readBuffer.A0B();
                FramedStream.this.notifyAll();
            }
            FramedStream.this.cancelStreamIfNecessary();
        }

        @Override // kotlin.InterfaceC05190gs
        public long read(C06P c06p, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount < 0: "));
            }
            synchronized (FramedStream.this) {
                waitUntilReadable();
                checkNotClosed();
                C06P c06p2 = this.readBuffer;
                long j2 = c06p2.A00;
                if (j2 == 0) {
                    return -1L;
                }
                long j3 = c06p2.read(c06p, Math.min(j, j2));
                FramedStream framedStream = FramedStream.this;
                long j4 = framedStream.unacknowledgedBytesRead + j3;
                framedStream.unacknowledgedBytesRead = j4;
                FramedConnection framedConnection = framedStream.connection;
                if (j4 >= framedConnection.okHttpSettings.getInitialWindowSize(65536) / 2) {
                    framedConnection.writeWindowUpdateLater(framedStream.id, j4);
                    FramedStream.this.unacknowledgedBytesRead = 0L;
                }
                synchronized (FramedStream.this.connection) {
                    FramedConnection framedConnection2 = FramedStream.this.connection;
                    long j5 = framedConnection2.unacknowledgedBytesRead + j3;
                    framedConnection2.unacknowledgedBytesRead = j5;
                    if (j5 >= framedConnection2.okHttpSettings.getInitialWindowSize(65536) / 2) {
                        framedConnection2.writeWindowUpdateLater(0, j5);
                        FramedStream.this.connection.unacknowledgedBytesRead = 0L;
                    }
                }
                return j3;
            }
        }

        public void receive(C0AW c0aw, long j) throws IOException {
            boolean z;
            boolean zA1P;
            while (j > 0) {
                synchronized (FramedStream.this) {
                    z = this.finished;
                    zA1P = AnonymousClass000.A1P(((this.readBuffer.A00 + j) > this.maxByteCount ? 1 : ((this.readBuffer.A00 + j) == this.maxByteCount ? 0 : -1)));
                }
                if (zA1P) {
                    c0aw.A7z(j);
                    FramedStream.this.closeLater(ErrorCode.FLOW_CONTROL_ERROR);
                    return;
                }
                if (z) {
                    c0aw.A7z(j);
                    return;
                }
                long j2 = c0aw.read(this.receiveBuffer, j);
                if (j2 == -1) {
                    throw new EOFException();
                }
                j -= j2;
                synchronized (FramedStream.this) {
                    C06P c06p = this.readBuffer;
                    boolean z2 = c06p.A00 == 0;
                    c06p.A98(this.receiveBuffer);
                    if (z2) {
                        FramedStream.this.notifyAll();
                    }
                }
            }
        }

        @Override // kotlin.InterfaceC05190gs
        public C05230gw timeout() {
            return FramedStream.this.readTimeout;
        }
    }

    public class StreamTimeout extends C0AZ {
        public StreamTimeout() {
        }

        @Override // kotlin.C0AZ
        public IOException newTimeoutException(IOException iOException) {
            SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
            if (iOException != null) {
                socketTimeoutException.initCause(iOException);
            }
            return socketTimeoutException;
        }

        @Override // kotlin.C0AZ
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
    /* JADX WARN: Removed duplicated region for block: B:12:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void cancelStreamIfNecessary() throws java.io.IOException {
        /*
            r2 = this;
            monitor-enter(r2)
            com.squareup.okhttp.internal.framed.FramedStream$FramedDataSource r1 = r2.source     // Catch: java.lang.Throwable -> L2f
            boolean r0 = r1.finished     // Catch: java.lang.Throwable -> L2f
            if (r0 != 0) goto L17
            boolean r0 = r1.closed     // Catch: java.lang.Throwable -> L2f
            if (r0 == 0) goto L17
            com.squareup.okhttp.internal.framed.FramedStream$FramedDataSink r1 = r2.sink     // Catch: java.lang.Throwable -> L2f
            boolean r0 = r1.finished     // Catch: java.lang.Throwable -> L2f
            if (r0 != 0) goto L15
            boolean r0 = r1.closed     // Catch: java.lang.Throwable -> L2f
            if (r0 == 0) goto L17
        L15:
            r1 = 1
            goto L18
        L17:
            r1 = 0
        L18:
            boolean r0 = r2.isOpen()     // Catch: java.lang.Throwable -> L2f
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L2f
            if (r1 == 0) goto L25
            com.squareup.okhttp.internal.framed.ErrorCode r0 = com.squareup.okhttp.internal.framed.ErrorCode.CANCEL
            r2.close(r0)
        L24:
            return
        L25:
            if (r0 != 0) goto L24
            com.squareup.okhttp.internal.framed.FramedConnection r1 = r2.connection
            int r0 = r2.id
            r1.removeStream(r0)
            return
        L2f:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L2f
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.framed.FramedStream.cancelStreamIfNecessary():void");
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
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("stream was reset: ");
            throw AnonymousClass000.A0E(AnonymousClass000.A0S(this.errorCode, sbA0b));
        }
        return list;
    }

    public InterfaceC05180gr getSink() {
        synchronized (this) {
            if (this.responseHeaders == null && !isLocallyInitiated()) {
                throw AnonymousClass000.A0J("reply before requesting the sink");
            }
        }
        return this.sink;
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x001f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized boolean isOpen() {
        /*
            r3 = this;
            monitor-enter(r3)
            com.squareup.okhttp.internal.framed.ErrorCode r0 = r3.errorCode     // Catch: java.lang.Throwable -> L22
            r2 = 0
            if (r0 != 0) goto L20
            com.squareup.okhttp.internal.framed.FramedStream$FramedDataSource r1 = r3.source     // Catch: java.lang.Throwable -> L22
            boolean r0 = r1.finished     // Catch: java.lang.Throwable -> L22
            if (r0 != 0) goto L10
            boolean r0 = r1.closed     // Catch: java.lang.Throwable -> L22
            if (r0 == 0) goto L1f
        L10:
            com.squareup.okhttp.internal.framed.FramedStream$FramedDataSink r1 = r3.sink     // Catch: java.lang.Throwable -> L22
            boolean r0 = r1.finished     // Catch: java.lang.Throwable -> L22
            if (r0 != 0) goto L1a
            boolean r0 = r1.closed     // Catch: java.lang.Throwable -> L22
            if (r0 == 0) goto L1f
        L1a:
            java.util.List<com.squareup.okhttp.internal.framed.Header> r0 = r3.responseHeaders     // Catch: java.lang.Throwable -> L22
            if (r0 == 0) goto L1f
            goto L20
        L1f:
            r2 = 1
        L20:
            monitor-exit(r3)
            return r2
        L22:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.framed.FramedStream.isOpen():boolean");
    }

    public void receiveFin() {
        boolean zIsOpen;
        synchronized (this) {
            this.source.finished = true;
            zIsOpen = isOpen();
            notifyAll();
        }
        if (zIsOpen) {
            return;
        }
        this.connection.removeStream(this.id);
    }

    public void receiveHeaders(List<Header> list, HeadersMode headersMode) {
        ErrorCode errorCode = null;
        boolean zIsOpen = true;
        synchronized (this) {
            List<Header> list2 = this.responseHeaders;
            if (list2 == null) {
                if (headersMode.failIfHeadersAbsent()) {
                    errorCode = ErrorCode.PROTOCOL_ERROR;
                } else {
                    this.responseHeaders = list;
                    zIsOpen = isOpen();
                    notifyAll();
                }
            } else if (headersMode.failIfHeadersPresent()) {
                errorCode = ErrorCode.STREAM_IN_USE;
            } else {
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                arrayListA0j.addAll(list2);
                arrayListA0j.addAll(list);
                this.responseHeaders = arrayListA0j;
            }
        }
        if (errorCode != null) {
            closeLater(errorCode);
        } else {
            if (zIsOpen) {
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
                throw AnonymousClass000.A0K("responseHeaders == null");
            }
            if (this.responseHeaders != null) {
                throw AnonymousClass000.A0J("reply already sent");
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
        String strA0T;
        FramedDataSink framedDataSink = this.sink;
        if (framedDataSink.closed) {
            strA0T = "stream closed";
        } else if (framedDataSink.finished) {
            strA0T = "stream finished";
        } else {
            ErrorCode errorCode = this.errorCode;
            if (errorCode == null) {
                return;
            } else {
                strA0T = AnonymousClass000.A0T("stream was reset: ", errorCode);
            }
        }
        throw AnonymousClass000.A0E(strA0T);
    }

    public void addBytesToWriteWindow(long j) {
        this.bytesLeftInWriteWindow += j;
        if (j > 0) {
            notifyAll();
        }
    }

    public boolean isLocallyInitiated() {
        return this.connection.client == AnonymousClass000.A1R(this.id & 1, 1);
    }

    public void receiveData(C0AW c0aw, int i) throws IOException {
        this.source.receive(c0aw, i);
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
        throw AnonymousClass000.A0K(str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void waitForIo() throws InterruptedException, InterruptedIOException {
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

    public InterfaceC05190gs getSource() {
        return this.source;
    }

    public C05230gw readTimeout() {
        return this.readTimeout;
    }

    public C05230gw writeTimeout() {
        return this.writeTimeout;
    }
}
