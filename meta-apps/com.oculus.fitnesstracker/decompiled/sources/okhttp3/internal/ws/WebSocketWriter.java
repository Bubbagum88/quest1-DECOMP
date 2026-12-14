package okhttp3.internal.ws;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import java.util.Random;
import okio.Buffer;
import okio.BufferedSink;
import okio.ByteString;
import okio.Sink;
import okio.Timeout;

/* loaded from: classes2.dex */
public final class WebSocketWriter {
    public boolean activeWriter;
    public final Buffer buffer = C06920gn.A0d();
    public final FrameSink frameSink = new FrameSink();
    public final boolean isClient;
    public final Buffer.UnsafeCursor maskCursor;
    public final byte[] maskKey;
    public final Random random;
    public final BufferedSink sink;
    public final Buffer sinkBuffer;
    public boolean writerClosed;

    public final class FrameSink implements Sink {
        public boolean closed;
        public long contentLength;
        public int formatOpcode;
        public boolean isFirstFrame;

        public FrameSink() {
        }

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            if (this.closed) {
                throw C06910gm.A0Y("closed");
            }
            WebSocketWriter webSocketWriter = WebSocketWriter.this;
            webSocketWriter.writeMessageFrame(this.formatOpcode, webSocketWriter.buffer.size, this.isFirstFrame, true);
            this.closed = true;
            WebSocketWriter.this.activeWriter = false;
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() {
            if (this.closed) {
                throw C06910gm.A0Y("closed");
            }
            WebSocketWriter webSocketWriter = WebSocketWriter.this;
            webSocketWriter.writeMessageFrame(this.formatOpcode, webSocketWriter.buffer.size, this.isFirstFrame, false);
            this.isFirstFrame = false;
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return WebSocketWriter.this.sink.timeout();
        }

        /* JADX WARN: Code restructure failed: missing block: B:8:0x0024, code lost:
        
            if (r10.this$0.buffer.size <= r3) goto L10;
         */
        @Override // okio.Sink
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void write(okio.Buffer r11, long r12) {
            /*
                r10 = this;
                boolean r0 = r10.closed
                if (r0 != 0) goto L3f
                okhttp3.internal.ws.WebSocketWriter r0 = okhttp3.internal.ws.WebSocketWriter.this
                okio.Buffer r0 = r0.buffer
                r0.write(r11, r12)
                boolean r8 = r10.isFirstFrame
                r9 = 0
                if (r8 == 0) goto L26
                long r3 = r10.contentLength
                r1 = -1
                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                if (r0 == 0) goto L26
                okhttp3.internal.ws.WebSocketWriter r0 = okhttp3.internal.ws.WebSocketWriter.this
                okio.Buffer r0 = r0.buffer
                long r1 = r0.size
                r5 = 8192(0x2000, double:4.0474E-320)
                long r3 = r3 - r5
                int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
                r3 = 1
                if (r0 > 0) goto L27
            L26:
                r3 = 0
            L27:
                okhttp3.internal.ws.WebSocketWriter r4 = okhttp3.internal.ws.WebSocketWriter.this
                okio.Buffer r0 = r4.buffer
                long r6 = r0.completeSegmentByteCount()
                r1 = 0
                int r0 = (r6 > r1 ? 1 : (r6 == r1 ? 0 : -1))
                if (r0 <= 0) goto L3e
                if (r3 != 0) goto L3e
                int r5 = r10.formatOpcode
                r4.writeMessageFrame(r5, r6, r8, r9)
                r10.isFirstFrame = r9
            L3e:
                return
            L3f:
                java.lang.String r0 = "closed"
                java.io.IOException r0 = X.C06910gm.A0Y(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.ws.WebSocketWriter.FrameSink.write(okio.Buffer, long):void");
        }
    }

    private void writeControlFrame(int i, ByteString byteString) {
        if (this.writerClosed) {
            throw C06910gm.A0Y("closed");
        }
        int size = byteString.size();
        if (size > 125) {
            throw AnonymousClass000.A0E("Payload size must be less than or equal to 125");
        }
        this.sinkBuffer.writeByte(i | 128);
        if (this.isClient) {
            this.sinkBuffer.writeByte(size | 128);
            this.random.nextBytes(this.maskKey);
            this.sinkBuffer.write(this.maskKey);
            if (size > 0) {
                Buffer buffer = this.sinkBuffer;
                long j = buffer.size;
                byteString.write(buffer);
                Buffer buffer2 = this.sinkBuffer;
                Buffer.UnsafeCursor unsafeCursor = this.maskCursor;
                buffer2.readAndWriteUnsafe(unsafeCursor);
                unsafeCursor.seek(j);
                WebSocketProtocol.toggleMask(this.maskCursor, this.maskKey);
                this.maskCursor.close();
            }
        } else {
            this.sinkBuffer.writeByte(size);
            byteString.write(this.sinkBuffer);
        }
        this.sink.flush();
    }

    public Sink newMessageSink(int i, long j) {
        if (this.activeWriter) {
            throw AnonymousClass000.A0G("Another message writer is active. Did you call close()?");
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
    public void writeClose(int r4, okio.ByteString r5) {
        /*
            r3 = this;
            okio.ByteString r2 = okio.ByteString.EMPTY
            if (r4 != 0) goto L1a
            if (r5 == 0) goto L16
        L6:
            okio.Buffer r0 = X.C06920gn.A0d()
            r0.writeShort(r4)
            if (r5 == 0) goto L12
            r5.write(r0)
        L12:
            okio.ByteString r2 = r0.readByteString()
        L16:
            r0 = 8
            r1 = 1
            goto L1e
        L1a:
            okhttp3.internal.ws.WebSocketProtocol.validateCloseCode(r4)
            goto L6
        L1e:
            r3.writeControlFrame(r0, r2)     // Catch: java.lang.Throwable -> L24
            r3.writerClosed = r1
            return
        L24:
            r0 = move-exception
            r3.writerClosed = r1
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.ws.WebSocketWriter.writeClose(int, okio.ByteString):void");
    }

    public void writeMessageFrame(int i, long j, boolean z, boolean z2) {
        if (this.writerClosed) {
            throw C06910gm.A0Y("closed");
        }
        if (!z) {
            i = 0;
        }
        if (z2) {
            i |= 128;
        }
        this.sinkBuffer.writeByte(i);
        int i2 = this.isClient ? 128 : 0;
        if (j <= 125) {
            this.sinkBuffer.writeByte(((int) j) | i2);
        } else if (j <= WebSocketProtocol.PAYLOAD_SHORT_MAX) {
            this.sinkBuffer.writeByte(i2 | WebSocketProtocol.PAYLOAD_SHORT);
            this.sinkBuffer.writeShort((int) j);
        } else {
            this.sinkBuffer.writeByte(i2 | 127);
            this.sinkBuffer.writeLong(j);
        }
        if (this.isClient) {
            this.random.nextBytes(this.maskKey);
            this.sinkBuffer.write(this.maskKey);
            if (j > 0) {
                Buffer buffer = this.sinkBuffer;
                long j2 = buffer.size;
                buffer.write(this.buffer, j);
                Buffer buffer2 = this.sinkBuffer;
                Buffer.UnsafeCursor unsafeCursor = this.maskCursor;
                buffer2.readAndWriteUnsafe(unsafeCursor);
                unsafeCursor.seek(j2);
                WebSocketProtocol.toggleMask(this.maskCursor, this.maskKey);
                this.maskCursor.close();
            }
        } else {
            this.sinkBuffer.write(this.buffer, j);
        }
        this.sink.emit();
    }

    public void writePing(ByteString byteString) {
        writeControlFrame(9, byteString);
    }

    public void writePong(ByteString byteString) {
        writeControlFrame(10, byteString);
    }

    public WebSocketWriter(boolean z, BufferedSink bufferedSink, Random random) {
        String str;
        if (bufferedSink == null) {
            str = "sink == null";
        } else {
            if (random != null) {
                this.isClient = z;
                this.sink = bufferedSink;
                this.sinkBuffer = bufferedSink.buffer();
                this.random = random;
                this.maskKey = z ? new byte[4] : null;
                this.maskCursor = z ? new Buffer.UnsafeCursor() : null;
                return;
            }
            str = "random == null";
        }
        throw AnonymousClass000.A0I(str);
    }
}
