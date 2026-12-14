package okhttp3.internal.http2;

import java.io.Closeable;
import java.io.IOException;
import java.util.List;
import java.util.Locale;
import java.util.logging.Level;
import java.util.logging.Logger;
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

    public Http2Writer(BufferedSink bufferedSink, boolean z) {
        this.sink = bufferedSink;
        this.client = z;
        Buffer buffer = new Buffer();
        this.hpackBuffer = buffer;
        this.hpackWriter = new Hpack.Writer(buffer);
        this.maxFrameSize = 16384;
    }

    public synchronized void applyAndAckSettings(Settings settings) throws IOException {
        if (!this.closed) {
            int i = this.maxFrameSize;
            int i2 = settings.set;
            if ((i2 & 32) != 0) {
                i = settings.values[5];
            }
            this.maxFrameSize = i;
            int i3 = (i2 & 2) != 0 ? settings.values[1] : -1;
            if (i3 != -1) {
                Hpack.Writer writer = this.hpackWriter;
                writer.headerTableSizeSetting = i3;
                int min = Math.min(i3, 16384);
                int i4 = writer.maxDynamicTableByteCount;
                if (i4 != min) {
                    if (min < i4) {
                        writer.smallestHeaderTableSizeSetting = Math.min(writer.smallestHeaderTableSizeSetting, min);
                    }
                    writer.emitDynamicTableSizeUpdate = true;
                    writer.maxDynamicTableByteCount = min;
                    int i5 = writer.dynamicTableByteCount;
                    if (min < i5) {
                        if (min != 0) {
                            Hpack.Writer.evictToRecoverBytes(writer, i5 - min);
                        } else {
                            Hpack.Writer.clearDynamicTable(writer);
                        }
                    }
                }
            }
            frameHeader(0, 0, (byte) 4, (byte) 1);
            this.sink.flush();
        } else {
            throw new IOException("closed");
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() throws IOException {
        this.closed = true;
        this.sink.close();
    }

    public synchronized void connectionPreface() throws IOException {
        if (!this.closed) {
            if (this.client) {
                Logger logger2 = logger;
                if (logger2.isLoggable(Level.FINE)) {
                    logger2.fine(String.format(Locale.US, ">> CONNECTION %s", Http2.CONNECTION_PREFACE.hex()));
                }
                BufferedSink bufferedSink = this.sink;
                bufferedSink.write(Http2.CONNECTION_PREFACE.toByteArray());
                bufferedSink.flush();
                return;
            }
            return;
        }
        throw new IOException("closed");
    }

    public synchronized void data(boolean z, int i, Buffer buffer, int i2) throws IOException {
        if (!this.closed) {
            frameHeader(i, i2, (byte) 0, z ? (byte) 1 : (byte) 0);
            if (i2 > 0) {
                this.sink.write(buffer, i2);
            }
        } else {
            throw new IOException("closed");
        }
    }

    public synchronized void flush() throws IOException {
        if (!this.closed) {
            this.sink.flush();
        } else {
            throw new IOException("closed");
        }
    }

    public void frameHeader(int i, int i2, byte b, byte b2) throws IOException {
        Logger logger2 = logger;
        if (logger2.isLoggable(Level.FINE)) {
            logger2.fine(Http2.frameLog(false, i, i2, b, b2));
        }
        int i3 = this.maxFrameSize;
        if (i2 > i3) {
            Http2.illegalArgument("FRAME_SIZE_ERROR length > %d: %d", Integer.valueOf(i3), Integer.valueOf(i2));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        if ((Integer.MIN_VALUE & i) != 0) {
            Http2.illegalArgument("reserved bit set: %s", Integer.valueOf(i));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        BufferedSink bufferedSink = this.sink;
        bufferedSink.writeByte((i2 >>> 16) & 255);
        bufferedSink.writeByte((i2 >>> 8) & 255);
        bufferedSink.writeByte(i2 & 255);
        bufferedSink.writeByte(b & 255);
        bufferedSink.writeByte(b2 & 255);
        bufferedSink.writeInt(i & Integer.MAX_VALUE);
    }

    public synchronized void goAway(int i, ErrorCode errorCode, byte[] bArr) throws IOException {
        if (!this.closed) {
            if (errorCode.httpCode != -1) {
                int length = bArr.length;
                frameHeader(0, length + 8, (byte) 7, (byte) 0);
                BufferedSink bufferedSink = this.sink;
                bufferedSink.writeInt(i);
                bufferedSink.writeInt(errorCode.httpCode);
                if (length > 0) {
                    bufferedSink.write(bArr);
                }
                bufferedSink.flush();
            } else {
                Http2.illegalArgument("errorCode.httpCode == -1", new Object[0]);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        } else {
            throw new IOException("closed");
        }
    }

    public void headers(boolean z, int i, List<Header> list) throws IOException {
        if (!this.closed) {
            this.hpackWriter.writeHeaders(list);
            Buffer buffer = this.hpackBuffer;
            long j = buffer.size;
            int min = (int) Math.min(this.maxFrameSize, j);
            long j2 = min;
            byte b = j == j2 ? (byte) 4 : (byte) 0;
            if (z) {
                b = (byte) (b | 1);
            }
            frameHeader(i, min, (byte) 1, b);
            this.sink.write(buffer, j2);
            if (j > j2) {
                writeContinuationFrames(i, j - j2);
                return;
            }
            return;
        }
        throw new IOException("closed");
    }

    public synchronized void ping(boolean z, int i, int i2) throws IOException {
        if (!this.closed) {
            frameHeader(0, 8, (byte) 6, z ? (byte) 1 : (byte) 0);
            BufferedSink bufferedSink = this.sink;
            bufferedSink.writeInt(i);
            bufferedSink.writeInt(i2);
            bufferedSink.flush();
        } else {
            throw new IOException("closed");
        }
    }

    public synchronized void pushPromise(int i, int i2, List<Header> list) throws IOException {
        if (!this.closed) {
            this.hpackWriter.writeHeaders(list);
            Buffer buffer = this.hpackBuffer;
            long size = buffer.size();
            int min = (int) Math.min(this.maxFrameSize - 4, size);
            long j = min;
            frameHeader(i, min + 4, (byte) 5, size == j ? (byte) 4 : (byte) 0);
            BufferedSink bufferedSink = this.sink;
            bufferedSink.writeInt(i2 & Integer.MAX_VALUE);
            bufferedSink.write(buffer, j);
            if (size > j) {
                writeContinuationFrames(i, size - j);
            }
        } else {
            throw new IOException("closed");
        }
    }

    public synchronized void rstStream(int i, ErrorCode errorCode) throws IOException {
        if (!this.closed) {
            if (errorCode.httpCode != -1) {
                frameHeader(i, 4, (byte) 3, (byte) 0);
                BufferedSink bufferedSink = this.sink;
                bufferedSink.writeInt(errorCode.httpCode);
                bufferedSink.flush();
            } else {
                throw new IllegalArgumentException();
            }
        } else {
            throw new IOException("closed");
        }
    }

    public synchronized void settings(Settings settings) throws IOException {
        if (!this.closed) {
            int i = 0;
            frameHeader(0, Integer.bitCount(settings.set) * 6, (byte) 4, (byte) 0);
            while (i < 10) {
                if (settings.isSet(i)) {
                    int i2 = i == 4 ? 3 : i == 7 ? 4 : i;
                    BufferedSink bufferedSink = this.sink;
                    bufferedSink.writeShort(i2);
                    bufferedSink.writeInt(settings.values[i]);
                }
                i++;
            }
            this.sink.flush();
        } else {
            throw new IOException("closed");
        }
    }

    public synchronized void synStream(boolean z, int i, int i2, List<Header> list) throws IOException {
        if (!this.closed) {
            headers(z, i, list);
        } else {
            throw new IOException("closed");
        }
    }

    public synchronized void windowUpdate(int i, long j) throws IOException {
        if (this.closed) {
            throw new IOException("closed");
        }
        if (j != 0 && j <= 2147483647L) {
            frameHeader(i, 4, (byte) 8, (byte) 0);
            BufferedSink bufferedSink = this.sink;
            bufferedSink.writeInt((int) j);
            bufferedSink.flush();
        } else {
            Http2.illegalArgument("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", Long.valueOf(j));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    private void writeContinuationFrames(int i, long j) throws IOException {
        while (j > 0) {
            int min = (int) Math.min(this.maxFrameSize, j);
            long j2 = min;
            j -= j2;
            frameHeader(i, min, (byte) 9, j == 0 ? (byte) 4 : (byte) 0);
            this.sink.write(this.hpackBuffer, j2);
        }
    }
}
