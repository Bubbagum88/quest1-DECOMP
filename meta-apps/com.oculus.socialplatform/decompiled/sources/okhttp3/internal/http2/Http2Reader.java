package okhttp3.internal.http2;

import java.io.Closeable;
import java.io.IOException;
import java.util.List;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.AnonymousClass001;
import okhttp3.internal.http2.Hpack;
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

        private void readContinuationHeader() throws IOException {
            Object[] objArr;
            String str;
            int i = this.streamId;
            int readMedium = Http2Reader.readMedium(this.source);
            this.left = readMedium;
            this.length = readMedium;
            byte readByte = (byte) (this.source.readByte() & 255);
            this.flags = (byte) (this.source.readByte() & 255);
            Logger logger = Http2Reader.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(Http2.frameLog(true, this.streamId, this.length, readByte, this.flags));
            }
            int readInt = this.source.readInt() & Integer.MAX_VALUE;
            this.streamId = readInt;
            if (readByte != 9) {
                objArr = new Object[]{Byte.valueOf(readByte)};
                str = "%s != TYPE_CONTINUATION";
            } else {
                if (readInt == i) {
                    return;
                }
                objArr = new Object[0];
                str = "TYPE_CONTINUATION streamId changed";
            }
            Http2.ioException(str, objArr);
            throw null;
        }

        /* JADX WARN: Code restructure failed: missing block: B:7:0x0030, code lost:
        
            return -1;
         */
        @Override // okio.Source
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public long read(okio.Buffer r8, long r9) throws java.io.IOException {
            /*
                r7 = this;
            L0:
                int r0 = r7.left
                r5 = -1
                okio.BufferedSource r2 = r7.source
                if (r0 != 0) goto L1b
                short r0 = r7.padding
                long r0 = (long) r0
                r2.skip(r0)
                r0 = 0
                r7.padding = r0
                byte r0 = r7.flags
                r0 = r0 & 4
                if (r0 != 0) goto L30
                r7.readContinuationHeader()
                goto L0
            L1b:
                long r0 = (long) r0
                long r0 = java.lang.Math.min(r9, r0)
                long r3 = r2.read(r8, r0)
                int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
                if (r0 == 0) goto L30
                int r0 = r7.left
                long r1 = (long) r0
                long r1 = r1 - r3
                int r0 = (int) r1
                r7.left = r0
                return r3
            L30:
                return r5
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http2.Http2Reader.ContinuationSource.read(okio.Buffer, long):long");
        }

        @Override // okio.Source
        public Timeout timeout() {
            return this.source.timeout();
        }

        public ContinuationSource(BufferedSource bufferedSource) {
            this.source = bufferedSource;
        }
    }

    public interface Handler {
        void ackSettings();

        void alternateService(int i, String str, ByteString byteString, String str2, int i2, long j);

        void data(boolean z, int i, BufferedSource bufferedSource, int i2) throws IOException;

        void goAway(int i, ErrorCode errorCode, ByteString byteString);

        void headers(boolean z, int i, int i2, List<Header> list);

        void ping(boolean z, int i, int i2);

        void priority(int i, int i2, int i3, boolean z);

        void pushPromise(int i, int i2, List<Header> list) throws IOException;

        void rstStream(int i, ErrorCode errorCode);

        void settings(boolean z, Settings settings);

        void windowUpdate(int i, long j);
    }

    private void readHeaders(Handler handler, int i, byte b, int i2) throws IOException {
        if (i2 == 0) {
            Http2.ioException("PROTOCOL_ERROR: TYPE_HEADERS streamId == 0", new Object[0]);
            throw null;
        }
        boolean A1O = AnonymousClass001.A1O(b & 1);
        short readByte = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
        if ((b & 32) != 0) {
            readPriority(handler, i2);
            i -= 5;
        }
        handler.headers(A1O, i2, -1, readHeaderBlock(lengthWithoutPadding(i, b, readByte), readByte, b, i2));
    }

    private void readPing(Handler handler, int i, byte b, int i2) throws IOException {
        Object[] A1a;
        String str;
        if (i != 8) {
            A1a = AnonymousClass001.A1a(i);
            str = "TYPE_PING length != 8: %s";
        } else {
            if (i2 == 0) {
                handler.ping((b & 1) != 0, this.source.readInt(), this.source.readInt());
                return;
            }
            A1a = new Object[0];
            str = "TYPE_PING streamId != 0";
        }
        Http2.ioException(str, A1a);
        throw null;
    }

    private void readPriority(Handler handler, int i, byte b, int i2) throws IOException {
        Object[] A1a;
        String str;
        if (i != 5) {
            A1a = AnonymousClass001.A1a(i);
            str = "TYPE_PRIORITY length: %d != 5";
        } else if (i2 != 0) {
            readPriority(handler, i2);
            return;
        } else {
            A1a = new Object[0];
            str = "TYPE_PRIORITY streamId == 0";
        }
        Http2.ioException(str, A1a);
        throw null;
    }

    private void readPushPromise(Handler handler, int i, byte b, int i2) throws IOException {
        if (i2 == 0) {
            Http2.ioException("PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0", new Object[0]);
            throw null;
        }
        short readByte = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
        handler.pushPromise(i2, this.source.readInt() & Integer.MAX_VALUE, readHeaderBlock(lengthWithoutPadding(i - 4, b, readByte), readByte, b, i2));
    }

    private void readRstStream(Handler handler, int i, byte b, int i2) throws IOException {
        Object[] A1a;
        String str;
        if (i != 4) {
            A1a = AnonymousClass001.A1a(i);
            str = "TYPE_RST_STREAM length: %d != 4";
        } else if (i2 != 0) {
            int readInt = this.source.readInt();
            ErrorCode fromHttp2 = ErrorCode.fromHttp2(readInt);
            if (fromHttp2 != null) {
                handler.rstStream(i2, fromHttp2);
                return;
            } else {
                A1a = AnonymousClass001.A1a(readInt);
                str = "TYPE_RST_STREAM unexpected error code: %d";
            }
        } else {
            A1a = new Object[0];
            str = "TYPE_RST_STREAM streamId == 0";
        }
        Http2.ioException(str, A1a);
        throw null;
    }

    private void readSettings(Handler handler, int i, byte b, int i2) throws IOException {
        Object[] objArr;
        String str;
        if (i2 != 0) {
            objArr = new Object[0];
            str = "TYPE_SETTINGS streamId != 0";
        } else if ((b & 1) == 0) {
            if (i % 6 == 0) {
                Settings settings = new Settings();
                for (int i3 = 0; i3 < i; i3 += 6) {
                    short readShort = this.source.readShort();
                    int readInt = this.source.readInt();
                    if (readShort != 2) {
                        if (readShort == 3) {
                            readShort = 4;
                        } else if (readShort == 4) {
                            readShort = 7;
                            if (readInt < 0) {
                                objArr = new Object[0];
                                str = "PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1";
                            }
                        } else if (readShort == 5 && (readInt < 16384 || readInt > 16777215)) {
                            objArr = AnonymousClass001.A1a(readInt);
                            str = "PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s";
                        }
                        settings.set(readShort, readInt);
                    } else {
                        if (readInt != 0 && readInt != 1) {
                            objArr = new Object[0];
                            str = "PROTOCOL_ERROR SETTINGS_ENABLE_PUSH != 0 or 1";
                        }
                        settings.set(readShort, readInt);
                    }
                }
                handler.settings(false, settings);
                return;
            }
            objArr = AnonymousClass001.A1a(i);
            str = "TYPE_SETTINGS length %% 6 != 0: %s";
        } else if (i == 0) {
            handler.ackSettings();
            return;
        } else {
            objArr = new Object[0];
            str = "FRAME_SIZE_ERROR ack frame should be empty!";
        }
        Http2.ioException(str, objArr);
        throw null;
    }

    private void readWindowUpdate(Handler handler, int i, byte b, int i2) throws IOException {
        Object[] A1a;
        String str;
        if (i == 4) {
            long readInt = this.source.readInt() & 2147483647L;
            if (readInt != 0) {
                handler.windowUpdate(i2, readInt);
                return;
            } else {
                A1a = new Object[]{Long.valueOf(readInt)};
                str = "windowSizeIncrement was 0";
            }
        } else {
            A1a = AnonymousClass001.A1a(i);
            str = "TYPE_WINDOW_UPDATE length !=4: %s";
        }
        Http2.ioException(str, A1a);
        throw null;
    }

    public boolean nextFrame(boolean z, Handler handler) throws IOException {
        Object[] A1a;
        String str;
        try {
            this.source.require(9L);
            int readMedium = readMedium(this.source);
            if (readMedium < 0 || readMedium > 16384) {
                A1a = AnonymousClass001.A1a(readMedium);
                str = "FRAME_SIZE_ERROR: %s";
            } else {
                byte readByte = (byte) (this.source.readByte() & 255);
                if (!z || readByte == 4) {
                    byte readByte2 = (byte) (this.source.readByte() & 255);
                    int readInt = this.source.readInt() & Integer.MAX_VALUE;
                    Logger logger2 = logger;
                    if (logger2.isLoggable(Level.FINE)) {
                        logger2.fine(Http2.frameLog(true, readInt, readMedium, readByte, readByte2));
                    }
                    switch (readByte) {
                        case 0:
                            readData(handler, readMedium, readByte2, readInt);
                            return true;
                        case 1:
                            readHeaders(handler, readMedium, readByte2, readInt);
                            return true;
                        case 2:
                            readPriority(handler, readMedium, readByte2, readInt);
                            return true;
                        case 3:
                            readRstStream(handler, readMedium, readByte2, readInt);
                            return true;
                        case 4:
                            readSettings(handler, readMedium, readByte2, readInt);
                            return true;
                        case 5:
                            readPushPromise(handler, readMedium, readByte2, readInt);
                            return true;
                        case 6:
                            readPing(handler, readMedium, readByte2, readInt);
                            return true;
                        case 7:
                            readGoAway(handler, readMedium, readByte2, readInt);
                            return true;
                        case 8:
                            readWindowUpdate(handler, readMedium, readByte2, readInt);
                            return true;
                        default:
                            this.source.skip(readMedium);
                            return true;
                    }
                }
                A1a = new Object[]{Byte.valueOf(readByte)};
                str = "Expected a SETTINGS frame but was %s";
            }
            Http2.ioException(str, A1a);
            throw null;
        } catch (IOException unused) {
            return false;
        }
    }

    public static int lengthWithoutPadding(int i, byte b, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        Http2.ioException("PROTOCOL_ERROR padding %s > remaining length %s", AnonymousClass001.A1b(Short.valueOf(s), i));
        throw null;
    }

    private void readData(Handler handler, int i, byte b, int i2) throws IOException {
        boolean A1O = AnonymousClass001.A1O(b & 1);
        if ((b & 32) != 0) {
            Http2.ioException("PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA", new Object[0]);
            throw null;
        }
        short readByte = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
        handler.data(A1O, i2, this.source, lengthWithoutPadding(i, b, readByte));
        this.source.skip(readByte);
    }

    private void readGoAway(Handler handler, int i, byte b, int i2) throws IOException {
        Object[] A1a;
        String str;
        if (i < 8) {
            A1a = AnonymousClass001.A1a(i);
            str = "TYPE_GOAWAY length < 8: %s";
        } else if (i2 == 0) {
            int readInt = this.source.readInt();
            int readInt2 = this.source.readInt();
            int i3 = i - 8;
            ErrorCode fromHttp2 = ErrorCode.fromHttp2(readInt2);
            if (fromHttp2 != null) {
                ByteString byteString = ByteString.EMPTY;
                if (i3 > 0) {
                    byteString = this.source.readByteString(i3);
                }
                handler.goAway(readInt, fromHttp2, byteString);
                return;
            }
            A1a = AnonymousClass001.A1a(readInt2);
            str = "TYPE_GOAWAY unexpected error code: %d";
        } else {
            A1a = new Object[0];
            str = "TYPE_GOAWAY streamId != 0";
        }
        Http2.ioException(str, A1a);
        throw null;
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

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.source.close();
    }

    public void readConnectionPreface(Handler handler) throws IOException {
        Object[] objArr;
        String str;
        if (!this.client) {
            BufferedSource bufferedSource = this.source;
            ByteString byteString = Http2.CONNECTION_PREFACE;
            ByteString readByteString = bufferedSource.readByteString(byteString.size());
            Logger logger2 = logger;
            if (logger2.isLoggable(Level.FINE)) {
                logger2.fine(AnonymousClass001.A0b("<< CONNECTION %s", new Object[]{readByteString.hex()}));
            }
            if (byteString.equals(readByteString)) {
                return;
            }
            objArr = new Object[]{readByteString.utf8()};
            str = "Expected a connection header but was %s";
        } else {
            if (nextFrame(true, handler)) {
                return;
            }
            objArr = new Object[0];
            str = "Required SETTINGS preface not received";
        }
        Http2.ioException(str, objArr);
        throw null;
    }

    public Http2Reader(BufferedSource bufferedSource, boolean z) {
        this.source = bufferedSource;
        this.client = z;
        ContinuationSource continuationSource = new ContinuationSource(bufferedSource);
        this.continuation = continuationSource;
        this.hpackReader = new Hpack.Reader(4096, continuationSource);
    }

    public static int readMedium(BufferedSource bufferedSource) throws IOException {
        return (bufferedSource.readByte() & 255) | ((bufferedSource.readByte() & 255) << 16) | ((bufferedSource.readByte() & 255) << 8);
    }

    private void readPriority(Handler handler, int i) throws IOException {
        int readInt = this.source.readInt();
        handler.priority(i, readInt & Integer.MAX_VALUE, (this.source.readByte() & 255) + 1, AnonymousClass001.A1O(Integer.MIN_VALUE & readInt));
    }
}
