package okhttp3.internal.http2;

import java.io.Closeable;
import java.io.IOException;
import java.util.List;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import okhttp3.internal.http2.Hpack;
import okio.Buffer;
import okio.BufferedSink;

/* loaded from: classes.dex */
public final class Http2Writer implements Closeable {
    public static final Logger logger = Logger.getLogger(Http2.class.getName());
    public final boolean client;
    public boolean closed;
    public final Buffer hpackBuffer;
    public final Hpack.Writer hpackWriter;
    public int maxFrameSize;
    public final BufferedSink sink;

    public synchronized void applyAndAckSettings(Settings settings) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        this.maxFrameSize = settings.getMaxFrameSize(this.maxFrameSize);
        int headerTableSize = settings.getHeaderTableSize();
        if (headerTableSize != -1) {
            this.hpackWriter.setHeaderTableSizeSetting(headerTableSize);
        }
        frameHeader(0, 0, (byte) 4, (byte) 1);
        this.sink.flush();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() throws IOException {
        this.closed = true;
        this.sink.close();
    }

    public synchronized void connectionPreface() throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        if (this.client) {
            Logger logger2 = logger;
            if (logger2.isLoggable(Level.FINE)) {
                logger2.fine(AnonymousClass001.A0b(">> CONNECTION %s", new Object[]{Http2.CONNECTION_PREFACE.hex()}));
            }
            this.sink.write(Http2.CONNECTION_PREFACE.toByteArray());
            this.sink.flush();
        }
    }

    public synchronized void data(boolean z, int i, Buffer buffer, int i2) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        dataFrame(i, z ? (byte) 1 : (byte) 0, buffer, i2);
    }

    public void dataFrame(int i, byte b, Buffer buffer, int i2) throws IOException {
        frameHeader(i, i2, (byte) 0, b);
        if (i2 > 0) {
            this.sink.write(buffer, i2);
        }
    }

    public synchronized void flush() throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        this.sink.flush();
    }

    public synchronized void goAway(int i, ErrorCode errorCode, byte[] bArr) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        if (errorCode.httpCode == -1) {
            Http2.illegalArgument("errorCode.httpCode == -1", new Object[0]);
            throw null;
        }
        int length = bArr.length;
        frameHeader(0, length + 8, (byte) 7, (byte) 0);
        this.sink.writeInt(i);
        this.sink.writeInt(errorCode.httpCode);
        if (length > 0) {
            this.sink.write(bArr);
        }
        this.sink.flush();
    }

    public synchronized void headers(int i, List<Header> list) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        headers(false, i, list);
    }

    public synchronized void ping(boolean z, int i, int i2) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        frameHeader(0, 8, (byte) 6, AnonymousClass001.A1O(z ? 1 : 0) ? (byte) 1 : (byte) 0);
        this.sink.writeInt(i);
        this.sink.writeInt(i2);
        this.sink.flush();
    }

    public synchronized void pushPromise(int i, int i2, List<Header> list) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        this.hpackWriter.writeHeaders(list);
        long j = this.hpackBuffer.size;
        int min = (int) Math.min(this.maxFrameSize - 4, j);
        long j2 = min;
        frameHeader(i, min + 4, (byte) 5, j == j2 ? (byte) 4 : (byte) 0);
        this.sink.writeInt(i2 & Integer.MAX_VALUE);
        this.sink.write(this.hpackBuffer, j2);
        if (j > j2) {
            writeContinuationFrames(i, j - j2);
        }
    }

    public synchronized void rstStream(int i, ErrorCode errorCode) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        if (errorCode.httpCode == -1) {
            throw AnonymousClass002.A02();
        }
        frameHeader(i, 4, (byte) 3, (byte) 0);
        this.sink.writeInt(errorCode.httpCode);
        this.sink.flush();
    }

    public synchronized void settings(Settings settings) throws IOException {
        int i;
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        int i2 = 0;
        frameHeader(0, Integer.bitCount(settings.set) * 6, (byte) 4, (byte) 0);
        do {
            if (settings.isSet(i2)) {
                if (i2 == 4) {
                    i = 3;
                } else {
                    i = i2;
                    if (i2 == 7) {
                        i = 4;
                    }
                }
                this.sink.writeShort(i);
                this.sink.writeInt(settings.values[i2]);
            }
            i2++;
        } while (i2 < 10);
        this.sink.flush();
    }

    public synchronized void synReply(boolean z, int i, List<Header> list) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        headers(z, i, list);
    }

    public synchronized void synStream(boolean z, int i, int i2, List<Header> list) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        headers(z, i, list);
    }

    public synchronized void windowUpdate(int i, long j) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        if (j == 0 || j > 2147483647L) {
            Http2.illegalArgument("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", Long.valueOf(j));
            throw null;
        }
        frameHeader(i, 4, (byte) 8, (byte) 0);
        this.sink.writeInt((int) j);
        this.sink.flush();
    }

    private void writeContinuationFrames(int i, long j) throws IOException {
        while (j > 0) {
            int min = (int) Math.min(this.maxFrameSize, j);
            long j2 = min;
            j -= j2;
            byte b = 0;
            if (j == 0) {
                b = 4;
            }
            frameHeader(i, min, (byte) 9, b);
            this.sink.write(this.hpackBuffer, j2);
        }
    }

    public static void writeMedium(BufferedSink bufferedSink, int i) throws IOException {
        bufferedSink.writeByte((i >>> 16) & 255);
        bufferedSink.writeByte((i >>> 8) & 255);
        bufferedSink.writeByte(i & 255);
    }

    public void frameHeader(int i, int i2, byte b, byte b2) throws IOException {
        Object[] A1b;
        String str;
        Logger logger2 = logger;
        if (logger2.isLoggable(Level.FINE)) {
            logger2.fine(Http2.frameLog(false, i, i2, b, b2));
        }
        int i3 = this.maxFrameSize;
        if (i2 > i3) {
            A1b = AnonymousClass001.A1b(Integer.valueOf(i3), i2);
            str = "FRAME_SIZE_ERROR length > %d: %d";
        } else {
            if ((Integer.MIN_VALUE & i) == 0) {
                writeMedium(this.sink, i2);
                this.sink.writeByte(b & 255);
                this.sink.writeByte(b2 & 255);
                this.sink.writeInt(i & Integer.MAX_VALUE);
                return;
            }
            A1b = AnonymousClass001.A1a(i);
            str = "reserved bit set: %s";
        }
        Http2.illegalArgument(str, A1b);
        throw null;
    }

    public Http2Writer(BufferedSink bufferedSink, boolean z) {
        this.sink = bufferedSink;
        this.client = z;
        Buffer A12 = AnonymousClass001.A12();
        this.hpackBuffer = A12;
        this.hpackWriter = new Hpack.Writer(A12);
        this.maxFrameSize = 16384;
    }

    public int maxDataLength() {
        return this.maxFrameSize;
    }

    public void headers(boolean z, int i, List<Header> list) throws IOException {
        if (!this.closed) {
            this.hpackWriter.writeHeaders(list);
            long j = this.hpackBuffer.size;
            int min = (int) Math.min(this.maxFrameSize, j);
            long j2 = min;
            byte b = 0;
            if (j == j2) {
                b = 4;
            }
            if (z) {
                b = (byte) (b | 1);
            }
            frameHeader(i, min, (byte) 1, b);
            this.sink.write(this.hpackBuffer, j2);
            if (j > j2) {
                writeContinuationFrames(i, j - j2);
                return;
            }
            return;
        }
        throw AnonymousClass001.A0J("closed");
    }
}
