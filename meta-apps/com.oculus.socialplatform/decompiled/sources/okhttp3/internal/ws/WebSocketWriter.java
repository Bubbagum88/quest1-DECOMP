package okhttp3.internal.ws;

import java.io.IOException;
import java.util.Random;
import kotlin.AnonymousClass001;
import okio.Buffer;
import okio.BufferedSink;
import okio.ByteString;
import okio.Sink;
import okio.Timeout;

/* loaded from: classes.dex */
public final class WebSocketWriter {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public boolean activeWriter;
    public final Buffer buffer = AnonymousClass001.A12();
    public final FrameSink frameSink = new FrameSink();
    public final boolean isClient;
    public final byte[] maskBuffer;
    public final byte[] maskKey;
    public final Random random;
    public final BufferedSink sink;
    public boolean writerClosed;

    public final class FrameSink implements Sink {
        public boolean closed;
        public long contentLength;
        public int formatOpcode;
        public boolean isFirstFrame;

        public FrameSink() {
        }

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
            }
            synchronized (WebSocketWriter.this) {
                WebSocketWriter webSocketWriter = WebSocketWriter.this;
                webSocketWriter.writeMessageFrameSynchronized(this.formatOpcode, webSocketWriter.buffer.size, this.isFirstFrame, true);
            }
            this.closed = true;
            WebSocketWriter.this.activeWriter = false;
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
            }
            synchronized (WebSocketWriter.this) {
                WebSocketWriter webSocketWriter = WebSocketWriter.this;
                webSocketWriter.writeMessageFrameSynchronized(this.formatOpcode, webSocketWriter.buffer.size, this.isFirstFrame, false);
            }
            this.isFirstFrame = false;
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return WebSocketWriter.this.sink.timeout();
        }

        /* JADX WARN: Code restructure failed: missing block: B:8:0x0024, code lost:
        
            if (r2 <= r4) goto L10;
         */
        @Override // okio.Sink
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void write(okio.Buffer r11, long r12) throws java.io.IOException {
            /*
                r10 = this;
                boolean r0 = r10.closed
                if (r0 != 0) goto L49
                okhttp3.internal.ws.WebSocketWriter r0 = okhttp3.internal.ws.WebSocketWriter.this
                okio.Buffer r0 = r0.buffer
                r0.write(r11, r12)
                boolean r0 = r10.isFirstFrame
                r9 = 0
                if (r0 == 0) goto L26
                long r4 = r10.contentLength
                r1 = -1
                int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
                if (r0 == 0) goto L26
                okhttp3.internal.ws.WebSocketWriter r0 = okhttp3.internal.ws.WebSocketWriter.this
                okio.Buffer r0 = r0.buffer
                long r2 = r0.size
                r0 = 8192(0x2000, double:4.0474E-320)
                long r4 = r4 - r0
                int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
                r4 = 1
                if (r0 > 0) goto L27
            L26:
                r4 = 0
            L27:
                okhttp3.internal.ws.WebSocketWriter r3 = okhttp3.internal.ws.WebSocketWriter.this
                okio.Buffer r0 = r3.buffer
                long r6 = r0.completeSegmentByteCount()
                r1 = 0
                int r0 = (r6 > r1 ? 1 : (r6 == r1 ? 0 : -1))
                if (r0 <= 0) goto L48
                if (r4 != 0) goto L48
                monitor-enter(r3)
                okhttp3.internal.ws.WebSocketWriter r4 = okhttp3.internal.ws.WebSocketWriter.this     // Catch: java.lang.Throwable -> L43
                int r5 = r10.formatOpcode     // Catch: java.lang.Throwable -> L43
                boolean r8 = r10.isFirstFrame     // Catch: java.lang.Throwable -> L43
                r4.writeMessageFrameSynchronized(r5, r6, r8, r9)     // Catch: java.lang.Throwable -> L43
                monitor-exit(r3)     // Catch: java.lang.Throwable -> L43
                goto L46
            L43:
                r0 = move-exception
                monitor-exit(r3)     // Catch: java.lang.Throwable -> L43
                throw r0
            L46:
                r10.isFirstFrame = r9
            L48:
                return
            L49:
                java.lang.String r0 = "closed"
                java.io.IOException r0 = kotlin.AnonymousClass001.A0J(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.ws.WebSocketWriter.FrameSink.write(okio.Buffer, long):void");
        }
    }

    public void writePing(ByteString byteString) throws IOException {
        synchronized (this) {
            writeControlFrameSynchronized(9, byteString);
        }
    }

    public void writePong(ByteString byteString) throws IOException {
        synchronized (this) {
            writeControlFrameSynchronized(10, byteString);
        }
    }

    private void writeControlFrameSynchronized(int i, ByteString byteString) throws IOException {
        if (this.writerClosed) {
            throw AnonymousClass001.A0J("closed");
        }
        int size = byteString.size();
        if (size > 125) {
            throw AnonymousClass001.A0M("Payload size must be less than or equal to 125");
        }
        this.sink.writeByte(i | 128);
        if (this.isClient) {
            this.sink.writeByte(size | 128);
            this.random.nextBytes(this.maskKey);
            this.sink.write(this.maskKey);
            byte[] byteArray = byteString.toByteArray();
            WebSocketProtocol.toggleMask(byteArray, byteArray.length, this.maskKey, 0L);
            this.sink.write(byteArray);
        } else {
            this.sink.writeByte(size);
            this.sink.write(byteString);
        }
        this.sink.flush();
    }

    public Sink newMessageSink(int i, long j) {
        if (this.activeWriter) {
            throw AnonymousClass001.A0N("Another message writer is active. Did you call close()?");
        }
        this.activeWriter = true;
        FrameSink frameSink = this.frameSink;
        frameSink.formatOpcode = i;
        frameSink.contentLength = j;
        frameSink.isFirstFrame = true;
        frameSink.closed = false;
        return frameSink;
    }

    /* JADX WARN: Code restructure failed: missing block: B:3:0x0004, code lost:
    
        if (r5 != null) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void writeClose(int r4, okio.ByteString r5) throws java.io.IOException {
        /*
            r3 = this;
            okio.ByteString r2 = okio.ByteString.EMPTY
            if (r4 != 0) goto L1b
            if (r5 == 0) goto L16
        L6:
            okio.Buffer r0 = kotlin.AnonymousClass001.A12()
            r0.writeShort(r4)
            if (r5 == 0) goto L12
            r5.write(r0)
        L12:
            okio.ByteString r2 = r0.readByteString()
        L16:
            monitor-enter(r3)
            r0 = 8
            r1 = 1
            goto L1f
        L1b:
            okhttp3.internal.ws.WebSocketProtocol.validateCloseCode(r4)
            goto L6
        L1f:
            r3.writeControlFrameSynchronized(r0, r2)     // Catch: java.lang.Throwable -> L26
            r3.writerClosed = r1     // Catch: java.lang.Throwable -> L2a
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L2a
            return
        L26:
            r0 = move-exception
            r3.writerClosed = r1     // Catch: java.lang.Throwable -> L2a
            throw r0     // Catch: java.lang.Throwable -> L2a
        L2a:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L2a
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.ws.WebSocketWriter.writeClose(int, okio.ByteString):void");
    }

    public void writeMessageFrameSynchronized(int i, long j, boolean z, boolean z2) throws IOException {
        if (this.writerClosed) {
            throw AnonymousClass001.A0J("closed");
        }
        if (!z) {
            i = 0;
        }
        if (z2) {
            i |= 128;
        }
        this.sink.writeByte(i);
        int i2 = this.isClient ? 128 : 0;
        if (j <= 125) {
            this.sink.writeByte(i2 | ((int) j));
        } else if (j <= WebSocketProtocol.PAYLOAD_SHORT_MAX) {
            this.sink.writeByte(i2 | 126);
            this.sink.writeShort((int) j);
        } else {
            this.sink.writeByte(i2 | 127);
            this.sink.writeLong(j);
        }
        if (this.isClient) {
            this.random.nextBytes(this.maskKey);
            this.sink.write(this.maskKey);
            long j2 = 0;
            while (j2 < j) {
                int read = this.buffer.read(this.maskBuffer, 0, (int) Math.min(j, r5.length));
                if (read == -1) {
                    throw AnonymousClass001.A0K();
                }
                byte[] bArr = this.maskBuffer;
                long j3 = read;
                WebSocketProtocol.toggleMask(bArr, j3, this.maskKey, j2);
                this.sink.write(bArr, 0, read);
                j2 += j3;
            }
        } else {
            this.sink.write(this.buffer, j);
        }
        this.sink.emit();
    }

    public WebSocketWriter(boolean z, BufferedSink bufferedSink, Random random) {
        String str;
        if (bufferedSink == null) {
            str = "sink == null";
        } else {
            if (random != null) {
                this.isClient = z;
                this.sink = bufferedSink;
                this.random = random;
                this.maskKey = z ? new byte[4] : null;
                this.maskBuffer = z ? new byte[8192] : null;
                return;
            }
            str = "random == null";
        }
        throw AnonymousClass001.A0O(str);
    }
}
