package okhttp3.internal.http2;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import java.io.Closeable;
import java.util.List;
import java.util.logging.Level;
import java.util.logging.Logger;
import okhttp3.internal.http2.Hpack;
import okio.Buffer;
import okio.BufferedSink;

/* loaded from: classes2.dex */
public final class Http2Writer implements Closeable {
    public static final Logger logger = C06920gn.A0b(Http2.class);
    public final boolean client;
    public boolean closed;
    public final Buffer hpackBuffer;
    public final Hpack.Writer hpackWriter;
    public int maxFrameSize;
    public final BufferedSink sink;

    public synchronized void applyAndAckSettings(Settings settings) {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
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
    public synchronized void close() {
        this.closed = true;
        this.sink.close();
    }

    public synchronized void connectionPreface() {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
        }
        if (this.client) {
            Logger logger2 = logger;
            if (logger2.isLoggable(Level.FINE)) {
                logger2.fine(C06920gn.A0W(">> CONNECTION %s", new Object[]{Http2.CONNECTION_PREFACE.hex()}));
            }
            this.sink.write(Http2.CONNECTION_PREFACE.toByteArray());
            this.sink.flush();
        }
    }

    public synchronized void data(boolean z, int i, Buffer buffer, int i2) {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
        }
        dataFrame(i, z ? (byte) 1 : (byte) 0, buffer, i2);
    }

    public void dataFrame(int i, byte b, Buffer buffer, int i2) {
        frameHeader(i, i2, (byte) 0, b);
        if (i2 > 0) {
            this.sink.write(buffer, i2);
        }
    }

    public synchronized void flush() {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
        }
        this.sink.flush();
    }

    public synchronized void goAway(int i, ErrorCode errorCode, byte[] bArr) {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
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

    public synchronized void headers(boolean z, int i, List list) {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
        }
        this.hpackWriter.writeHeaders(list);
        long j = this.hpackBuffer.size;
        int min = (int) Math.min(this.maxFrameSize, j);
        long j2 = min;
        byte b = j == j2 ? (byte) 4 : (byte) 0;
        if (z) {
            b = (byte) (b | 1);
        }
        frameHeader(i, min, (byte) 1, b);
        this.sink.write(this.hpackBuffer, j2);
        if (j > j2) {
            writeContinuationFrames(i, j - j2);
        }
    }

    public synchronized void ping(boolean z, int i, int i2) {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
        }
        frameHeader(0, 8, (byte) 6, AnonymousClass000.A1P(z ? 1 : 0) ? (byte) 1 : (byte) 0);
        this.sink.writeInt(i);
        this.sink.writeInt(i2);
        this.sink.flush();
    }

    public synchronized void pushPromise(int i, int i2, List list) {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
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

    public synchronized void rstStream(int i, ErrorCode errorCode) {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
        }
        if (errorCode.httpCode == -1) {
            throw C06910gm.A0a();
        }
        frameHeader(i, 4, (byte) 3, (byte) 0);
        this.sink.writeInt(errorCode.httpCode);
        this.sink.flush();
    }

    public synchronized void settings(Settings settings) {
        int i;
        if (this.closed) {
            throw C06910gm.A0Y("closed");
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

    public synchronized void windowUpdate(int i, long j) {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
        }
        if (j == 0 || j > 2147483647L) {
            Http2.illegalArgument("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", Long.valueOf(j));
            throw null;
        }
        frameHeader(i, 4, (byte) 8, (byte) 0);
        this.sink.writeInt((int) j);
        this.sink.flush();
    }

    private void writeContinuationFrames(int i, long j) {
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

    public static void writeMedium(BufferedSink bufferedSink, int i) {
        bufferedSink.writeByte((i >>> 16) & 255);
        bufferedSink.writeByte((i >>> 8) & 255);
        bufferedSink.writeByte(i & 255);
    }

    public void frameHeader(int i, int i2, byte b, byte b2) {
        Object[] A1Y;
        String str;
        Logger logger2 = logger;
        if (logger2.isLoggable(Level.FINE)) {
            logger2.fine(Http2.frameLog(false, i, i2, b, b2));
        }
        int i3 = this.maxFrameSize;
        if (i2 > i3) {
            A1Y = C06910gm.A1Y(Integer.valueOf(i3), i2);
            str = "FRAME_SIZE_ERROR length > %d: %d";
        } else {
            if ((Integer.MIN_VALUE & i) == 0) {
                writeMedium(this.sink, i2);
                this.sink.writeByte(b & 255);
                this.sink.writeByte(b2 & 255);
                this.sink.writeInt(i & Integer.MAX_VALUE);
                return;
            }
            A1Y = AnonymousClass000.A1b(i);
            str = "reserved bit set: %s";
        }
        Http2.illegalArgument(str, A1Y);
        throw null;
    }

    public Http2Writer(BufferedSink bufferedSink, boolean z) {
        this.sink = bufferedSink;
        this.client = z;
        Buffer A0d = C06920gn.A0d();
        this.hpackBuffer = A0d;
        this.hpackWriter = new Hpack.Writer(A0d);
        this.maxFrameSize = 16384;
    }

    public int maxDataLength() {
        return this.maxFrameSize;
    }
}
