package okhttp3.internal.http2;

import java.io.Closeable;
import java.io.EOFException;
import java.io.IOException;
import java.util.List;
import java.util.logging.Level;
import java.util.logging.Logger;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;
import okhttp3.internal.http2.Hpack;
import okio.Buffer;
import okio.BufferedSource;
import okio.ByteString;
import okio.Source;
import okio.Timeout;

/* loaded from: classes.dex */
final class Http2Reader implements Closeable {
    static final Logger logger = Logger.getLogger(Http2.class.getName());
    final boolean client;
    private final ContinuationSource continuation;
    final Hpack.Reader hpackReader;
    final BufferedSource source;

    interface Handler {
        void data(boolean z, int i, BufferedSource bufferedSource, int i2) throws IOException;

        void goAway$4b802bc(int i, ByteString byteString);

        void headers$64c3d190(boolean z, int i, List<Header> list);

        void ping(boolean z, int i, int i2);

        void pushPromise$16014a7a(int i, List<Header> list) throws IOException;

        void rstStream(int i, ErrorCode errorCode);

        void settings(boolean z, Settings settings);

        void windowUpdate(int i, long j);
    }

    Http2Reader(BufferedSource bufferedSource, boolean z) {
        this.source = bufferedSource;
        this.client = z;
        this.continuation = new ContinuationSource(this.source);
        this.hpackReader = new Hpack.Reader(iWnnEngine.CorrectType.CORRECT_YOSOKU_ON, this.continuation);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final boolean nextFrame(boolean z, Handler handler) throws IOException {
        try {
            this.source.require(9L);
            int medium = readMedium(this.source);
            if (medium < 0 || medium > 16384) {
                throw Http2.ioException("FRAME_SIZE_ERROR: %s", Integer.valueOf(medium));
            }
            byte b = (byte) (this.source.readByte() & 255);
            if (z && b != 4) {
                throw Http2.ioException("Expected a SETTINGS frame but was %s", Byte.valueOf(b));
            }
            byte b2 = (byte) (this.source.readByte() & 255);
            int i = this.source.readInt() & Integer.MAX_VALUE;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(Http2.frameLog(true, i, medium, b, b2));
            }
            switch (b) {
                case 0:
                    if (i == 0) {
                        throw Http2.ioException("PROTOCOL_ERROR: TYPE_DATA streamId == 0", new Object[0]);
                    }
                    boolean z2 = (b2 & 1) != 0;
                    if ((b2 & 32) != 0) {
                        throw Http2.ioException("PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA", new Object[0]);
                    }
                    short s = (b2 & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
                    handler.data(z2, i, this.source, lengthWithoutPadding(medium, b2, s));
                    this.source.skip(s);
                    return true;
                case 1:
                    if (i == 0) {
                        throw Http2.ioException("PROTOCOL_ERROR: TYPE_HEADERS streamId == 0", new Object[0]);
                    }
                    boolean z3 = (b2 & 1) != 0;
                    short s2 = (b2 & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
                    if ((b2 & 32) != 0) {
                        readPriority(handler, i);
                        medium -= 5;
                    }
                    handler.headers$64c3d190(z3, i, readHeaderBlock(lengthWithoutPadding(medium, b2, s2), s2, b2, i));
                    return true;
                case 2:
                    if (medium != 5) {
                        throw Http2.ioException("TYPE_PRIORITY length: %d != 5", Integer.valueOf(medium));
                    }
                    if (i == 0) {
                        throw Http2.ioException("TYPE_PRIORITY streamId == 0", new Object[0]);
                    }
                    readPriority(handler, i);
                    return true;
                case 3:
                    if (medium != 4) {
                        throw Http2.ioException("TYPE_RST_STREAM length: %d != 4", Integer.valueOf(medium));
                    }
                    if (i == 0) {
                        throw Http2.ioException("TYPE_RST_STREAM streamId == 0", new Object[0]);
                    }
                    int i2 = this.source.readInt();
                    ErrorCode errorCodeFromHttp2 = ErrorCode.fromHttp2(i2);
                    if (errorCodeFromHttp2 == null) {
                        throw Http2.ioException("TYPE_RST_STREAM unexpected error code: %d", Integer.valueOf(i2));
                    }
                    handler.rstStream(i, errorCodeFromHttp2);
                    return true;
                case 4:
                    if (i != 0) {
                        throw Http2.ioException("TYPE_SETTINGS streamId != 0", new Object[0]);
                    }
                    if ((b2 & 1) == 0) {
                        if (medium % 6 != 0) {
                            throw Http2.ioException("TYPE_SETTINGS length %% 6 != 0: %s", Integer.valueOf(medium));
                        }
                        Settings settings = new Settings();
                        for (int i3 = 0; i3 < medium; i3 += 6) {
                            int i4 = this.source.readShort() & 65535;
                            int i5 = this.source.readInt();
                            if (i4 != 1) {
                                if (i4 == 2) {
                                    if (i5 != 0 && i5 != 1) {
                                        throw Http2.ioException("PROTOCOL_ERROR SETTINGS_ENABLE_PUSH != 0 or 1", new Object[0]);
                                    }
                                } else if (i4 == 3) {
                                    i4 = 4;
                                } else if (i4 == 4) {
                                    i4 = 7;
                                    if (i5 < 0) {
                                        throw Http2.ioException("PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1", new Object[0]);
                                    }
                                } else if (i4 == 5 && (i5 < 16384 || i5 > 16777215)) {
                                    throw Http2.ioException("PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s", Integer.valueOf(i5));
                                }
                            }
                            settings.set(i4, i5);
                        }
                        handler.settings(false, settings);
                    } else if (medium != 0) {
                        throw Http2.ioException("FRAME_SIZE_ERROR ack frame should be empty!", new Object[0]);
                    }
                    return true;
                case 5:
                    if (i == 0) {
                        throw Http2.ioException("PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0", new Object[0]);
                    }
                    short s3 = (b2 & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
                    handler.pushPromise$16014a7a(this.source.readInt() & Integer.MAX_VALUE, readHeaderBlock(lengthWithoutPadding(medium - 4, b2, s3), s3, b2, i));
                    return true;
                case 6:
                    if (medium != 8) {
                        throw Http2.ioException("TYPE_PING length != 8: %s", Integer.valueOf(medium));
                    }
                    if (i != 0) {
                        throw Http2.ioException("TYPE_PING streamId != 0", new Object[0]);
                    }
                    handler.ping((b2 & 1) != 0, this.source.readInt(), this.source.readInt());
                    return true;
                case 7:
                    if (medium < 8) {
                        throw Http2.ioException("TYPE_GOAWAY length < 8: %s", Integer.valueOf(medium));
                    }
                    if (i != 0) {
                        throw Http2.ioException("TYPE_GOAWAY streamId != 0", new Object[0]);
                    }
                    int i6 = this.source.readInt();
                    int i7 = this.source.readInt();
                    int i8 = medium - 8;
                    if (ErrorCode.fromHttp2(i7) == null) {
                        throw Http2.ioException("TYPE_GOAWAY unexpected error code: %d", Integer.valueOf(i7));
                    }
                    ByteString byteString = ByteString.EMPTY;
                    if (i8 > 0) {
                        byteString = this.source.readByteString(i8);
                    }
                    handler.goAway$4b802bc(i6, byteString);
                    return true;
                case 8:
                    if (medium != 4) {
                        throw Http2.ioException("TYPE_WINDOW_UPDATE length !=4: %s", Integer.valueOf(medium));
                    }
                    long j = this.source.readInt() & 2147483647L;
                    if (j == 0) {
                        throw Http2.ioException("windowSizeIncrement was 0", Long.valueOf(j));
                    }
                    handler.windowUpdate(i, j);
                    return true;
                default:
                    this.source.skip(medium);
                    return true;
            }
        } catch (EOFException unused) {
            return false;
        }
    }

    private List<Header> readHeaderBlock(int i, short s, byte b, int i2) throws IOException {
        ContinuationSource continuationSource = this.continuation;
        continuationSource.left = i;
        continuationSource.length = i;
        continuationSource.padding = s;
        continuationSource.flags = b;
        continuationSource.streamId = i2;
        this.hpackReader.readHeaders();
        return this.hpackReader.getAndResetHeaderList();
    }

    private void readPriority(Handler handler, int i) throws IOException {
        this.source.readInt();
        this.source.readByte();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.source.close();
    }

    static final class ContinuationSource implements Source {
        byte flags;
        int left;
        int length;
        short padding;
        private final BufferedSource source;
        int streamId;

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public final void close() throws IOException {
        }

        ContinuationSource(BufferedSource bufferedSource) {
            this.source = bufferedSource;
        }

        @Override // okio.Source
        public final long read(Buffer buffer, long j) throws IOException {
            int i;
            do {
                int i2 = this.left;
                if (i2 == 0) {
                    this.source.skip(this.padding);
                    this.padding = (short) 0;
                    if ((this.flags & 4) != 0) {
                        return -1L;
                    }
                    i = this.streamId;
                    int medium = Http2Reader.readMedium(this.source);
                    this.left = medium;
                    this.length = medium;
                    byte b = (byte) (this.source.readByte() & 255);
                    this.flags = (byte) (this.source.readByte() & 255);
                    if (Http2Reader.logger.isLoggable(Level.FINE)) {
                        Http2Reader.logger.fine(Http2.frameLog(true, this.streamId, this.length, b, this.flags));
                    }
                    this.streamId = this.source.readInt() & Integer.MAX_VALUE;
                    if (b != 9) {
                        throw Http2.ioException("%s != TYPE_CONTINUATION", Byte.valueOf(b));
                    }
                } else {
                    long j2 = this.source.read(buffer, Math.min(j, i2));
                    if (j2 == -1) {
                        return -1L;
                    }
                    this.left = (int) (this.left - j2);
                    return j2;
                }
            } while (this.streamId == i);
            throw Http2.ioException("TYPE_CONTINUATION streamId changed", new Object[0]);
        }

        @Override // okio.Source
        public final Timeout timeout() {
            return this.source.timeout();
        }
    }

    static int readMedium(BufferedSource bufferedSource) throws IOException {
        return (bufferedSource.readByte() & 255) | ((bufferedSource.readByte() & 255) << 16) | ((bufferedSource.readByte() & 255) << 8);
    }

    private static int lengthWithoutPadding(int i, byte b, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        throw Http2.ioException("PROTOCOL_ERROR padding %s > remaining length %s", Short.valueOf(s), Integer.valueOf(i));
    }
}
