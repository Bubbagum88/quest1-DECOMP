package okhttp3.internal.http2;

import java.io.Closeable;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import java.util.logging.Level;
import java.util.logging.Logger;
import okhttp3.internal.http2.Hpack;
import okhttp3.internal.http2.Http2Connection;
import okhttp3.internal.http2.Http2Connection.AnonymousClass3;
import okhttp3.internal.http2.Http2Connection.AnonymousClass7;
import okio.Buffer;
import okio.BufferedSource;
import okio.ByteString;
import okio.Source;
import okio.Timeout;

/* loaded from: classes.dex */
public final class Http2Reader implements Closeable {
    public static final Logger logger = Logger.getLogger(Http2.class.getName());
    public final boolean client;
    public final ContinuationSource continuation;
    public final Hpack.Reader hpackReader;
    public final BufferedSource source;

    public static final class ContinuationSource implements Source {
        public byte flags;
        public int left;
        public int length;
        public short padding;
        public final BufferedSource source;
        public int streamId;

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
        }

        public ContinuationSource(BufferedSource bufferedSource) {
            this.source = bufferedSource;
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            while (true) {
                int i = this.left;
                if (i == 0) {
                    this.source.skip(this.padding);
                    this.padding = (short) 0;
                    if ((this.flags & 4) != 0) {
                        return -1L;
                    }
                    readContinuationHeader();
                } else {
                    long read = this.source.read(buffer, Math.min(j, i));
                    if (read == -1) {
                        return -1L;
                    }
                    this.left = (int) (this.left - read);
                    return read;
                }
            }
        }

        private void readContinuationHeader() throws IOException {
            int i = this.streamId;
            BufferedSource bufferedSource = this.source;
            int readMedium = Http2Reader.readMedium(bufferedSource);
            this.left = readMedium;
            this.length = readMedium;
            byte readByte = (byte) (bufferedSource.readByte() & 255);
            this.flags = (byte) (bufferedSource.readByte() & 255);
            Logger logger = Http2Reader.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(Http2.frameLog(true, this.streamId, this.length, readByte, this.flags));
            }
            int readInt = bufferedSource.readInt() & Integer.MAX_VALUE;
            this.streamId = readInt;
            if (readByte != 9) {
                Http2.ioException("%s != TYPE_CONTINUATION", Byte.valueOf(readByte));
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            if (readInt == i) {
                return;
            }
            Http2.ioException("TYPE_CONTINUATION streamId changed", new Object[0]);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }

        @Override // okio.Source
        public Timeout timeout() {
            return this.source.timeout();
        }
    }

    public Http2Reader(BufferedSource bufferedSource, boolean z) {
        this.source = bufferedSource;
        this.client = z;
        ContinuationSource continuationSource = new ContinuationSource(bufferedSource);
        this.continuation = continuationSource;
        this.hpackReader = new Hpack.Reader(4096, continuationSource);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.source.close();
    }

    public static int lengthWithoutPadding(int i, byte b, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        Http2.ioException("PROTOCOL_ERROR padding %s > remaining length %s", Short.valueOf(s), Integer.valueOf(i));
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public boolean nextFrame(boolean z, Http2Connection.ReaderRunnable readerRunnable) throws IOException {
        try {
            BufferedSource bufferedSource = this.source;
            bufferedSource.require(9L);
            int readMedium = readMedium(bufferedSource);
            if (readMedium >= 0 && readMedium <= 16384) {
                byte readByte = (byte) (bufferedSource.readByte() & 255);
                if (z && readByte != 4) {
                    Http2.ioException("Expected a SETTINGS frame but was %s", Byte.valueOf(readByte));
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
                byte readByte2 = (byte) (bufferedSource.readByte() & 255);
                int readInt = bufferedSource.readInt() & Integer.MAX_VALUE;
                Logger logger2 = logger;
                if (logger2.isLoggable(Level.FINE)) {
                    logger2.fine(Http2.frameLog(true, readInt, readMedium, readByte, readByte2));
                }
                switch (readByte) {
                    case 0:
                        readData(readerRunnable, readMedium, readByte2, readInt);
                        return true;
                    case 1:
                        readHeaders(readerRunnable, readMedium, readByte2, readInt);
                        return true;
                    case 2:
                        readPriority(readerRunnable, readMedium, readByte2, readInt);
                        return true;
                    case 3:
                        readRstStream(readerRunnable, readMedium, readByte2, readInt);
                        return true;
                    case 4:
                        readSettings(readerRunnable, readMedium, readByte2, readInt);
                        return true;
                    case 5:
                        readPushPromise(readerRunnable, readMedium, readByte2, readInt);
                        return true;
                    case 6:
                        readPing(readerRunnable, readMedium, readByte2, readInt);
                        return true;
                    case 7:
                        readGoAway(readerRunnable, readMedium, readByte2, readInt);
                        return true;
                    case 8:
                        readWindowUpdate(readerRunnable, readMedium, readByte2, readInt);
                        return true;
                    default:
                        bufferedSource.skip(readMedium);
                        return true;
                }
            }
            Http2.ioException("FRAME_SIZE_ERROR: %s", Integer.valueOf(readMedium));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        } catch (IOException unused) {
            return false;
        }
    }

    public void readConnectionPreface(Http2Connection.ReaderRunnable readerRunnable) throws IOException {
        if (this.client) {
            if (!nextFrame(true, readerRunnable)) {
                Http2.ioException("Required SETTINGS preface not received", new Object[0]);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            return;
        }
        BufferedSource bufferedSource = this.source;
        ByteString byteString = Http2.CONNECTION_PREFACE;
        ByteString readByteString = bufferedSource.readByteString(byteString.size());
        Logger logger2 = logger;
        if (logger2.isLoggable(Level.FINE)) {
            logger2.fine(String.format(Locale.US, "<< CONNECTION %s", readByteString.hex()));
        }
        if (byteString.equals(readByteString)) {
            return;
        }
        Http2.ioException("Expected a connection header but was %s", readByteString.utf8());
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    private void readData(Http2Connection.ReaderRunnable readerRunnable, int i, byte b, int i2) throws IOException {
        boolean z = (b & 1) != 0;
        if (!((b & 32) != 0)) {
            short readByte = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
            int lengthWithoutPadding = lengthWithoutPadding(i, b, readByte);
            BufferedSource bufferedSource = this.source;
            Http2Connection http2Connection = Http2Connection.this;
            if (http2Connection.pushedStream(i2)) {
                http2Connection.pushDataLater(i2, bufferedSource, lengthWithoutPadding, z);
            } else {
                Http2Stream stream = http2Connection.getStream(i2);
                if (stream == null) {
                    http2Connection.writeSynResetLater(i2, ErrorCode.PROTOCOL_ERROR);
                    bufferedSource.skip(lengthWithoutPadding);
                } else {
                    stream.source.receive(bufferedSource, lengthWithoutPadding);
                    if (z) {
                        stream.receiveFin();
                    }
                }
            }
            bufferedSource.skip(readByte);
            return;
        }
        Http2.ioException("PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA", new Object[0]);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    private void readGoAway(Http2Connection.ReaderRunnable readerRunnable, int i, byte b, int i2) throws IOException {
        if (i < 8) {
            Http2.ioException("TYPE_GOAWAY length < 8: %s", Integer.valueOf(i));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        if (i2 == 0) {
            BufferedSource bufferedSource = this.source;
            int readInt = bufferedSource.readInt();
            int readInt2 = bufferedSource.readInt();
            int i3 = i - 8;
            ErrorCode fromHttp2 = ErrorCode.fromHttp2(readInt2);
            if (fromHttp2 == null) {
                Http2.ioException("TYPE_GOAWAY unexpected error code: %d", Integer.valueOf(readInt2));
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            ByteString byteString = ByteString.EMPTY;
            if (i3 > 0) {
                byteString = bufferedSource.readByteString(i3);
            }
            readerRunnable.goAway(readInt, fromHttp2, byteString);
            return;
        }
        Http2.ioException("TYPE_GOAWAY streamId != 0", new Object[0]);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    private List<Header> readHeaderBlock(int i, short s, byte b, int i2) throws IOException {
        ContinuationSource continuationSource = this.continuation;
        continuationSource.left = i;
        continuationSource.length = i;
        continuationSource.padding = s;
        continuationSource.flags = b;
        continuationSource.streamId = i2;
        Hpack.Reader reader = this.hpackReader;
        reader.readHeaders();
        List<Header> list = reader.headerList;
        ArrayList arrayList = new ArrayList(list);
        list.clear();
        return arrayList;
    }

    private void readHeaders(Http2Connection.ReaderRunnable readerRunnable, int i, byte b, int i2) throws IOException {
        if (i2 != 0) {
            boolean z = (b & 1) != 0;
            short readByte = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
            if ((b & 32) != 0) {
                readPriority(readerRunnable, i2);
                i -= 5;
            }
            readerRunnable.headers(z, i2, -1, readHeaderBlock(lengthWithoutPadding(i, b, readByte), readByte, b, i2));
            return;
        }
        Http2.ioException("PROTOCOL_ERROR: TYPE_HEADERS streamId == 0", new Object[0]);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public static int readMedium(BufferedSource bufferedSource) throws IOException {
        return (bufferedSource.readByte() & 255) | ((bufferedSource.readByte() & 255) << 16) | ((bufferedSource.readByte() & 255) << 8);
    }

    private void readPing(Http2Connection.ReaderRunnable readerRunnable, int i, byte b, int i2) throws IOException {
        if (i != 8) {
            Http2.ioException("TYPE_PING length != 8: %s", Integer.valueOf(i));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        if (i2 == 0) {
            BufferedSource bufferedSource = this.source;
            int readInt = bufferedSource.readInt();
            int readInt2 = bufferedSource.readInt();
            if ((b & 1) != 0) {
                Ping removePing = Http2Connection.this.removePing(readInt);
                if (removePing != null) {
                    removePing.receive();
                    return;
                }
                return;
            }
            Http2Connection http2Connection = Http2Connection.this;
            Http2Connection.executor.execute(http2Connection.new AnonymousClass3("OkHttp %s ping %08x%08x", new Object[]{http2Connection.hostname, Integer.valueOf(readInt), Integer.valueOf(readInt2)}, true, readInt, readInt2, null));
            return;
        }
        Http2.ioException("TYPE_PING streamId != 0", new Object[0]);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    private void readPriority(Http2Connection.ReaderRunnable readerRunnable, int i) throws IOException {
        BufferedSource bufferedSource = this.source;
        bufferedSource.readInt();
        bufferedSource.readByte();
    }

    private void readPriority(Http2Connection.ReaderRunnable readerRunnable, int i, byte b, int i2) throws IOException {
        if (i != 5) {
            Http2.ioException("TYPE_PRIORITY length: %d != 5", Integer.valueOf(i));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        if (i2 != 0) {
            readPriority(readerRunnable, i2);
        } else {
            Http2.ioException("TYPE_PRIORITY streamId == 0", new Object[0]);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    private void readPushPromise(Http2Connection.ReaderRunnable readerRunnable, int i, byte b, int i2) throws IOException {
        if (i2 != 0) {
            short readByte = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
            Http2Connection.this.pushRequestLater(this.source.readInt() & Integer.MAX_VALUE, readHeaderBlock(lengthWithoutPadding(i - 4, b, readByte), readByte, b, i2));
        } else {
            Http2.ioException("PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0", new Object[0]);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    private void readRstStream(Http2Connection.ReaderRunnable readerRunnable, int i, byte b, int i2) throws IOException {
        if (i != 4) {
            Http2.ioException("TYPE_RST_STREAM length: %d != 4", Integer.valueOf(i));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        if (i2 != 0) {
            int readInt = this.source.readInt();
            ErrorCode fromHttp2 = ErrorCode.fromHttp2(readInt);
            if (fromHttp2 != null) {
                Http2Connection http2Connection = Http2Connection.this;
                if ((i2 & 1) == 0) {
                    http2Connection.pushExecutor.execute(http2Connection.new AnonymousClass7("OkHttp %s Push Reset[%s]", new Object[]{http2Connection.hostname, Integer.valueOf(i2)}, i2, fromHttp2));
                    return;
                }
                Http2Stream removeStream = http2Connection.removeStream(i2);
                if (removeStream == null) {
                    return;
                }
                removeStream.receiveRstStream(fromHttp2);
                return;
            }
            Http2.ioException("TYPE_RST_STREAM unexpected error code: %d", Integer.valueOf(readInt));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        Http2.ioException("TYPE_RST_STREAM streamId == 0", new Object[0]);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    private void readSettings(Http2Connection.ReaderRunnable readerRunnable, int i, byte b, int i2) throws IOException {
        if (i2 != 0) {
            Http2.ioException("TYPE_SETTINGS streamId != 0", new Object[0]);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        if ((b & 1) != 0) {
            if (i == 0) {
                return;
            }
            Http2.ioException("FRAME_SIZE_ERROR ack frame should be empty!", new Object[0]);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        if (i % 6 != 0) {
            Http2.ioException("TYPE_SETTINGS length %% 6 != 0: %s", Integer.valueOf(i));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        Settings settings = new Settings();
        for (int i3 = 0; i3 < i; i3 += 6) {
            BufferedSource bufferedSource = this.source;
            short readShort = bufferedSource.readShort();
            int readInt = bufferedSource.readInt();
            switch (readShort) {
                case 2:
                    if (readInt != 0 && readInt != 1) {
                        Http2.ioException("PROTOCOL_ERROR SETTINGS_ENABLE_PUSH != 0 or 1", new Object[0]);
                        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                    }
                    break;
                case 3:
                    readShort = 4;
                    break;
                case 4:
                    readShort = 7;
                    if (readInt < 0) {
                        Http2.ioException("PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1", new Object[0]);
                        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                    }
                    break;
                case 5:
                    if (readInt < 16384 || readInt > 16777215) {
                        Http2.ioException("PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s", Integer.valueOf(readInt));
                        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                    }
                    break;
                    break;
            }
            settings.set(readShort, readInt);
        }
        readerRunnable.settings(false, settings);
    }

    private void readWindowUpdate(Http2Connection.ReaderRunnable readerRunnable, int i, byte b, int i2) throws IOException {
        if (i != 4) {
            Http2.ioException("TYPE_WINDOW_UPDATE length !=4: %s", Integer.valueOf(i));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        long readInt = this.source.readInt() & 2147483647L;
        if (readInt != 0) {
            readerRunnable.windowUpdate(i2, readInt);
        } else {
            Http2.ioException("windowSizeIncrement was 0", Long.valueOf(readInt));
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }
}
