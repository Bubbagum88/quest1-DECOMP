package com.squareup.okhttp.internal.framed;

import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.internal.framed.FrameReader;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.util.List;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ge;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.ByteString;
import okio.Source;
import okio.Timeout;

/* loaded from: classes2.dex */
public final class Http2 implements Variant {
    public static final byte FLAG_ACK = 1;
    public static final byte FLAG_COMPRESSED = 32;
    public static final byte FLAG_END_HEADERS = 4;
    public static final byte FLAG_END_PUSH_PROMISE = 4;
    public static final byte FLAG_END_STREAM = 1;
    public static final byte FLAG_NONE = 0;
    public static final byte FLAG_PADDED = 8;
    public static final byte FLAG_PRIORITY = 32;
    public static final int INITIAL_MAX_FRAME_SIZE = 16384;
    public static final byte TYPE_CONTINUATION = 9;
    public static final byte TYPE_DATA = 0;
    public static final byte TYPE_GOAWAY = 7;
    public static final byte TYPE_HEADERS = 1;
    public static final byte TYPE_PING = 6;
    public static final byte TYPE_PRIORITY = 2;
    public static final byte TYPE_PUSH_PROMISE = 5;
    public static final byte TYPE_RST_STREAM = 3;
    public static final byte TYPE_SETTINGS = 4;
    public static final byte TYPE_WINDOW_UPDATE = 8;
    public static final Logger logger = Logger.getLogger(FrameLogger.class.getName());
    public static final ByteString CONNECTION_PREFACE = ByteString.encodeUtf8("PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n");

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
            int readMedium = Http2.readMedium(this.source);
            this.left = readMedium;
            this.length = readMedium;
            byte readByte = (byte) (this.source.readByte() & 255);
            this.flags = (byte) (this.source.readByte() & 255);
            Logger logger = Http2.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(FrameLogger.formatHeader(true, this.streamId, this.length, readByte, this.flags));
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
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.framed.Http2.ContinuationSource.read(okio.Buffer, long):long");
        }

        @Override // okio.Source
        public Timeout timeout() {
            return this.source.timeout();
        }

        public ContinuationSource(BufferedSource bufferedSource) {
            this.source = bufferedSource;
        }
    }

    public static final class FrameLogger {
        public static final String[] BINARY;
        public static final String[] FLAGS;
        public static final String[] TYPES = {"DATA", "HEADERS", "PRIORITY", "RST_STREAM", "SETTINGS", "PUSH_PROMISE", "PING", "GOAWAY", "WINDOW_UPDATE", "CONTINUATION"};

        static {
            String[] strArr;
            String[] strArr2 = new String[64];
            FLAGS = strArr2;
            String[] strArr3 = new String[256];
            BINARY = strArr3;
            for (int i = 0; i < 256; i++) {
                strArr3[i] = String.format("%8s", Integer.toBinaryString(i)).replace(' ', '0');
            }
            strArr2[0] = "";
            strArr2[1] = "END_STREAM";
            int[] iArr = {1};
            strArr2[8] = "PADDED";
            for (char c = 0; c < 1; c = 1) {
                int i2 = iArr[c];
                strArr2[i2 | 8] = C03K.A05(strArr2[i2], "|PADDED");
            }
            strArr2[4] = "END_HEADERS";
            strArr2[32] = "PRIORITY";
            strArr2[36] = "END_HEADERS|PRIORITY";
            int[] iArr2 = {4, 32, 36};
            int i3 = 0;
            do {
                int i4 = iArr2[i3];
                int i5 = iArr[0];
                strArr = FLAGS;
                int i6 = i5 | i4;
                strArr[i6] = C03K.A07(strArr[i5], strArr[i4], '|');
                StringBuilder A0g = AnonymousClass001.A0g();
                A0g.append(strArr[i5]);
                A0g.append('|');
                A0g.append(strArr[i4]);
                strArr[i6 | 8] = AnonymousClass001.A0Z("|PADDED", A0g);
                i3++;
            } while (i3 < 3);
            for (int i7 = 0; i7 < strArr.length; i7++) {
                if (strArr[i7] == null) {
                    strArr[i7] = BINARY[i7];
                }
            }
        }

        public static String formatFlags(byte b, byte b2) {
            String str;
            String str2;
            if (b2 == 0) {
                return "";
            }
            if (b != 2 && b != 3) {
                if (b == 4 || b == 6) {
                    if (b2 == 1) {
                        return "ACK";
                    }
                } else if (b != 7 && b != 8) {
                    String[] strArr = FLAGS;
                    if (b2 >= strArr.length) {
                        strArr = BINARY;
                    }
                    String str3 = strArr[b2];
                    if (b == 5) {
                        if ((b2 & 4) != 0) {
                            str = "HEADERS";
                            str2 = "PUSH_PROMISE";
                            return str3.replace(str, str2);
                        }
                        return str3;
                    }
                    if (b == 0 && (b2 & 32) != 0) {
                        str = "PRIORITY";
                        str2 = "COMPRESSED";
                        return str3.replace(str, str2);
                    }
                    return str3;
                }
            }
            return BINARY[b2];
        }

        public static String formatHeader(boolean z, int i, int i2, byte b, byte b2) {
            String[] strArr = TYPES;
            return String.format("%s 0x%08x %5d %-13s %s", z ? "<<" : ">>", Integer.valueOf(i), Integer.valueOf(i2), b < strArr.length ? strArr[b] : String.format("0x%02x", Byte.valueOf(b)), formatFlags(b, b2));
        }
    }

    public static final class Reader implements FrameReader {
        public final boolean client;
        public final ContinuationSource continuation;
        public final Hpack.Reader hpackReader;
        public final BufferedSource source;

        private void readHeaders(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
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
            handler.headers(false, A1O, i2, -1, readHeaderBlock(Http2.lengthWithoutPadding(i, b, readByte), readByte, b, i2), HeadersMode.HTTP_20_HEADERS);
        }

        private void readPing(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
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

        private void readPriority(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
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

        private void readPushPromise(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            if (i2 == 0) {
                Http2.ioException("PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0", new Object[0]);
                throw null;
            }
            short readByte = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
            handler.pushPromise(i2, this.source.readInt() & Integer.MAX_VALUE, readHeaderBlock(Http2.lengthWithoutPadding(i - 4, b, readByte), readByte, b, i2));
        }

        private void readRstStream(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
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

        private void readSettings(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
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
                        switch (readShort) {
                            case 1:
                            case 6:
                                settings.set(readShort, 0, readInt);
                            case 2:
                                if (readInt != 0 && readInt != 1) {
                                    objArr = new Object[0];
                                    str = "PROTOCOL_ERROR SETTINGS_ENABLE_PUSH != 0 or 1";
                                    break;
                                }
                                settings.set(readShort, 0, readInt);
                                break;
                            case 3:
                                readShort = 4;
                                continue;
                                settings.set(readShort, 0, readInt);
                            case 4:
                                readShort = 7;
                                if (readInt < 0) {
                                    objArr = new Object[0];
                                    str = "PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1";
                                    break;
                                } else {
                                    settings.set(readShort, 0, readInt);
                                }
                            case 5:
                                if (readInt < 16384 || readInt > 16777215) {
                                    objArr = AnonymousClass001.A1a(readInt);
                                    str = "PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s";
                                    break;
                                } else {
                                    settings.set(readShort, 0, readInt);
                                }
                                break;
                            default:
                                objArr = new Object[]{Short.valueOf(readShort)};
                                str = "PROTOCOL_ERROR invalid settings id: %s";
                                break;
                        }
                    }
                    handler.settings(false, settings);
                    int headerTableSize = settings.getHeaderTableSize();
                    if (headerTableSize >= 0) {
                        this.hpackReader.headerTableSizeSetting(headerTableSize);
                        return;
                    }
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

        private void readWindowUpdate(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            Object[] A1a;
            String str;
            if (i == 4) {
                long readInt = this.source.readInt() & 2147483647L;
                if (readInt != 0) {
                    handler.windowUpdate(i2, readInt);
                    return;
                } else {
                    A1a = C1Gc.A1b(readInt);
                    str = "windowSizeIncrement was 0";
                }
            } else {
                A1a = AnonymousClass001.A1a(i);
                str = "TYPE_WINDOW_UPDATE length !=4: %s";
            }
            Http2.ioException(str, A1a);
            throw null;
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader
        public boolean nextFrame(FrameReader.Handler handler) throws IOException {
            try {
                this.source.require(9L);
                int readMedium = Http2.readMedium(this.source);
                if (readMedium < 0 || readMedium > 16384) {
                    Http2.ioException("FRAME_SIZE_ERROR: %s", AnonymousClass001.A1a(readMedium));
                    throw null;
                }
                byte readByte = (byte) (this.source.readByte() & 255);
                byte readByte2 = (byte) (this.source.readByte() & 255);
                int readInt = this.source.readInt() & Integer.MAX_VALUE;
                Logger logger = Http2.logger;
                if (logger.isLoggable(Level.FINE)) {
                    logger.fine(FrameLogger.formatHeader(true, readInt, readMedium, readByte, readByte2));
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
            } catch (IOException unused) {
                return false;
            }
        }

        private void readData(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            boolean A1O = AnonymousClass001.A1O(b & 1);
            if ((b & 32) != 0) {
                Http2.ioException("PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA", new Object[0]);
                throw null;
            }
            short readByte = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
            handler.data(A1O, i2, this.source, Http2.lengthWithoutPadding(i, b, readByte));
            this.source.skip(readByte);
        }

        private void readGoAway(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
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

        @Override // com.squareup.okhttp.internal.framed.FrameReader
        public void readConnectionPreface() throws IOException {
            if (this.client) {
                return;
            }
            BufferedSource bufferedSource = this.source;
            ByteString byteString = Http2.CONNECTION_PREFACE;
            ByteString readByteString = bufferedSource.readByteString(byteString.size());
            Logger logger = Http2.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(String.format("<< CONNECTION %s", readByteString.hex()));
            }
            if (byteString.equals(readByteString)) {
                return;
            }
            Http2.ioException("Expected a connection header but was %s", readByteString.utf8());
            throw null;
        }

        public Reader(BufferedSource bufferedSource, int i, boolean z) {
            this.source = bufferedSource;
            this.client = z;
            ContinuationSource continuationSource = new ContinuationSource(bufferedSource);
            this.continuation = continuationSource;
            this.hpackReader = new Hpack.Reader(i, continuationSource);
        }

        private void readPriority(FrameReader.Handler handler, int i) throws IOException {
            int readInt = this.source.readInt();
            handler.priority(i, readInt & Integer.MAX_VALUE, (this.source.readByte() & 255) + 1, AnonymousClass001.A1O(Integer.MIN_VALUE & readInt));
        }
    }

    public static final class Writer implements FrameWriter {
        public final boolean client;
        public boolean closed;
        public final Buffer hpackBuffer;
        public final Hpack.Writer hpackWriter;
        public int maxFrameSize;
        public final BufferedSink sink;

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void ackSettings(Settings settings) throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
            }
            this.maxFrameSize = settings.getMaxFrameSize(this.maxFrameSize);
            frameHeader(0, 0, (byte) 4, (byte) 1);
            this.sink.flush();
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public synchronized void close() throws IOException {
            this.closed = true;
            this.sink.close();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void connectionPreface() throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
            }
            if (this.client) {
                Logger logger = Http2.logger;
                if (logger.isLoggable(Level.FINE)) {
                    logger.fine(C1Ge.A0k(Http2.CONNECTION_PREFACE.hex(), ">> CONNECTION %s"));
                }
                this.sink.write(Http2.CONNECTION_PREFACE.toByteArray());
                this.sink.flush();
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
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

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void flush() throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
            }
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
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

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void ping(boolean z, int i, int i2) throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
            }
            frameHeader(0, 8, (byte) 6, AnonymousClass001.A1O(z ? 1 : 0) ? (byte) 1 : (byte) 0);
            this.sink.writeInt(i);
            this.sink.writeInt(i2);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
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

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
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

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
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

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synReply(boolean z, int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
            }
            headers(z, i, list);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synStream(boolean z, boolean z2, int i, int i2, List<Header> list) throws IOException {
            if (z2) {
                throw AnonymousClass001.A0k();
            }
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
            }
            headers(z, i, list);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void windowUpdate(int i, long j) throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
            }
            if (j == 0 || j > 2147483647L) {
                Http2.illegalArgument("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", C1Gc.A1b(j));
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

        public void frameHeader(int i, int i2, byte b, byte b2) throws IOException {
            Object[] A1b;
            String str;
            Logger logger = Http2.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(FrameLogger.formatHeader(false, i, i2, b, b2));
            }
            int i3 = this.maxFrameSize;
            if (i2 > i3) {
                A1b = AnonymousClass001.A1b(Integer.valueOf(i3), i2);
                str = "FRAME_SIZE_ERROR length > %d: %d";
            } else {
                if ((Integer.MIN_VALUE & i) == 0) {
                    Http2.writeMedium(this.sink, i2);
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

        public void headers(boolean z, int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("closed");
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

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public int maxDataLength() {
            return this.maxFrameSize;
        }

        public Writer(BufferedSink bufferedSink, boolean z) {
            this.sink = bufferedSink;
            this.client = z;
            Buffer A12 = AnonymousClass001.A12();
            this.hpackBuffer = A12;
            this.hpackWriter = new Hpack.Writer(A12);
            this.maxFrameSize = 16384;
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void headers(int i, List<Header> list) throws IOException {
            if (!this.closed) {
                headers(false, i, list);
            } else {
                throw AnonymousClass001.A0J("closed");
            }
        }
    }

    public static int lengthWithoutPadding(int i, byte b, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        ioException("PROTOCOL_ERROR padding %s > remaining length %s", AnonymousClass001.A1b(Short.valueOf(s), i));
        throw null;
    }

    public static void writeMedium(BufferedSink bufferedSink, int i) throws IOException {
        bufferedSink.writeByte((i >>> 16) & 255);
        bufferedSink.writeByte((i >>> 8) & 255);
        bufferedSink.writeByte(i & 255);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public Protocol getProtocol() {
        return Protocol.HTTP_2;
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameReader newReader(BufferedSource bufferedSource, boolean z) {
        return new Reader(bufferedSource, 4096, z);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameWriter newWriter(BufferedSink bufferedSink, boolean z) {
        return new Writer(bufferedSink, z);
    }

    public static /* synthetic */ IOException access$200(String str, Object[] objArr) throws IOException {
        ioException(str, objArr);
        throw null;
    }

    public static /* synthetic */ IllegalArgumentException access$500(String str, Object[] objArr) {
        illegalArgument(str, objArr);
        throw null;
    }

    public static IllegalArgumentException illegalArgument(String str, Object... objArr) {
        throw AnonymousClass001.A0M(String.format(str, objArr));
    }

    public static IOException ioException(String str, Object... objArr) throws IOException {
        throw AnonymousClass001.A0J(String.format(str, objArr));
    }

    public static int readMedium(BufferedSource bufferedSource) throws IOException {
        return (bufferedSource.readByte() & 255) | ((bufferedSource.readByte() & 255) << 16) | ((bufferedSource.readByte() & 255) << 8);
    }
}
