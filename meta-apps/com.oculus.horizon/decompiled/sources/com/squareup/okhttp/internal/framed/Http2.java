package com.squareup.okhttp.internal.framed;

import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.internal.framed.FrameReader;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.util.List;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C05060gd;
import kotlin.C05230gw;
import kotlin.C06P;
import kotlin.C08540qd;
import kotlin.C0AW;
import kotlin.C0AY;
import kotlin.InterfaceC05190gs;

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
    public static final C05060gd CONNECTION_PREFACE = C05060gd.A04("PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n");

    public static final class ContinuationSource implements InterfaceC05190gs {
        public byte flags;
        public int left;
        public int length;
        public short padding;
        public final C0AW source;
        public int streamId;

        @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
        }

        private void readContinuationHeader() throws IOException {
            Object[] objArr;
            String str;
            int i = this.streamId;
            int medium = Http2.readMedium(this.source);
            this.left = medium;
            this.length = medium;
            byte b = (byte) (this.source.readByte() & 255);
            this.flags = (byte) (this.source.readByte() & 255);
            Logger logger = Http2.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(FrameLogger.formatHeader(true, this.streamId, this.length, b, this.flags));
            }
            int i2 = this.source.readInt() & Integer.MAX_VALUE;
            this.streamId = i2;
            if (b != 9) {
                objArr = new Object[1];
                C08540qd.A1R(objArr, b, 0);
                str = "%s != TYPE_CONTINUATION";
            } else {
                if (i2 == i) {
                    return;
                }
                objArr = new Object[0];
                str = "TYPE_CONTINUATION streamId changed";
            }
            Http2.ioException(str, objArr);
            throw null;
        }

        @Override // kotlin.InterfaceC05190gs
        public long read(C06P c06p, long j) throws IOException {
            while (true) {
                int i = this.left;
                C0AW c0aw = this.source;
                if (i == 0) {
                    c0aw.A7z(this.padding);
                    this.padding = (short) 0;
                    if ((this.flags & 4) != 0) {
                        break;
                    }
                    readContinuationHeader();
                } else {
                    long j2 = c0aw.read(c06p, Math.min(j, i));
                    if (j2 != -1) {
                        this.left = (int) (this.left - j2);
                        return j2;
                    }
                }
            }
            return -1L;
        }

        @Override // kotlin.InterfaceC05190gs
        public C05230gw timeout() {
            return this.source.timeout();
        }

        public ContinuationSource(C0AW c0aw) {
            this.source = c0aw;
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
                strArr2[i2 | 8] = C003303x.A02(strArr2[i2], "|PADDED");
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
                strArr[i6] = C003303x.A04(strArr[i5], strArr[i4], '|');
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(strArr[i5]);
                sbA0b.append('|');
                sbA0b.append(strArr[i4]);
                strArr[i6 | 8] = AnonymousClass000.A0U("|PADDED", sbA0b);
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
            String str;
            String[] strArr = TYPES;
            if (b < strArr.length) {
                str = strArr[b];
            } else {
                Object[] objArr = new Object[1];
                C08540qd.A1R(objArr, b, 0);
                str = String.format("0x%02x", objArr);
            }
            String flags = formatFlags(b, b2);
            Object[] objArr2 = new Object[5];
            objArr2[0] = z ? "<<" : ">>";
            AnonymousClass000.A1G(objArr2, i, 1);
            AnonymousClass000.A1G(objArr2, i2, 2);
            objArr2[3] = str;
            objArr2[4] = flags;
            return String.format("%s 0x%08x %5d %-13s %s", objArr2);
        }
    }

    public static final class Reader implements FrameReader {
        public final boolean client;
        public final ContinuationSource continuation;
        public final Hpack.Reader hpackReader;
        public final C0AW source;

        private void readGoAway(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            Object[] objArr;
            String str;
            if (i < 8) {
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i, 0);
                str = "TYPE_GOAWAY length < 8: %s";
            } else if (i2 == 0) {
                int i3 = this.source.readInt();
                int i4 = this.source.readInt();
                int i5 = i - 8;
                ErrorCode errorCodeFromHttp2 = ErrorCode.fromHttp2(i4);
                if (errorCodeFromHttp2 != null) {
                    C05060gd c05060gdA6o = C05060gd.A03;
                    if (i5 > 0) {
                        c05060gdA6o = this.source.A6o(i5);
                    }
                    handler.goAway(i3, errorCodeFromHttp2, c05060gdA6o);
                    return;
                }
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i4, 0);
                str = "TYPE_GOAWAY unexpected error code: %d";
            } else {
                objArr = new Object[0];
                str = "TYPE_GOAWAY streamId != 0";
            }
            Http2.ioException(str, objArr);
            throw null;
        }

        private void readHeaders(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            if (i2 == 0) {
                Http2.ioException("PROTOCOL_ERROR: TYPE_HEADERS streamId == 0", new Object[0]);
                throw null;
            }
            boolean zA1M = AnonymousClass000.A1M(b & 1);
            short s = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
            if ((b & 32) != 0) {
                readPriority(handler, i2);
                i -= 5;
            }
            handler.headers(false, zA1M, i2, -1, readHeaderBlock(Http2.lengthWithoutPadding(i, b, s), s, b, i2), HeadersMode.HTTP_20_HEADERS);
        }

        private void readPing(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            Object[] objArr;
            String str;
            if (i != 8) {
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i, 0);
                str = "TYPE_PING length != 8: %s";
            } else {
                if (i2 == 0) {
                    handler.ping((b & 1) != 0, this.source.readInt(), this.source.readInt());
                    return;
                }
                objArr = new Object[0];
                str = "TYPE_PING streamId != 0";
            }
            Http2.ioException(str, objArr);
            throw null;
        }

        private void readPushPromise(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            if (i2 == 0) {
                Http2.ioException("PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0", new Object[0]);
                throw null;
            }
            short s = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
            handler.pushPromise(i2, this.source.readInt() & Integer.MAX_VALUE, readHeaderBlock(Http2.lengthWithoutPadding(i - 4, b, s), s, b, i2));
        }

        private void readRstStream(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            Object[] objArr;
            String str;
            if (i != 4) {
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i, 0);
                str = "TYPE_RST_STREAM length: %d != 4";
            } else if (i2 != 0) {
                int i3 = this.source.readInt();
                ErrorCode errorCodeFromHttp2 = ErrorCode.fromHttp2(i3);
                if (errorCodeFromHttp2 != null) {
                    handler.rstStream(i2, errorCodeFromHttp2);
                    return;
                } else {
                    objArr = new Object[1];
                    AnonymousClass000.A1G(objArr, i3, 0);
                    str = "TYPE_RST_STREAM unexpected error code: %d";
                }
            } else {
                objArr = new Object[0];
                str = "TYPE_RST_STREAM streamId == 0";
            }
            Http2.ioException(str, objArr);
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
                        short s = this.source.readShort();
                        int i4 = this.source.readInt();
                        switch (s) {
                            case 1:
                            case 6:
                                settings.set(s, 0, i4);
                            case 2:
                                if (i4 != 0 && i4 != 1) {
                                    objArr = new Object[0];
                                    str = "PROTOCOL_ERROR SETTINGS_ENABLE_PUSH != 0 or 1";
                                    break;
                                } else {
                                    settings.set(s, 0, i4);
                                }
                                break;
                            case 3:
                                s = 4;
                                continue;
                                settings.set(s, 0, i4);
                            case 4:
                                s = 7;
                                if (i4 < 0) {
                                    objArr = new Object[0];
                                    str = "PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1";
                                    break;
                                } else {
                                    settings.set(s, 0, i4);
                                }
                            case 5:
                                if (i4 < 16384 || i4 > 16777215) {
                                    objArr = new Object[1];
                                    AnonymousClass000.A1G(objArr, i4, 0);
                                    str = "PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s";
                                    break;
                                } else {
                                    settings.set(s, 0, i4);
                                }
                                break;
                            default:
                                objArr = new Object[]{Short.valueOf(s)};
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
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i, 0);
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
            Object[] objArr;
            String str;
            if (i == 4) {
                long j = this.source.readInt() & 2147483647L;
                if (j != 0) {
                    handler.windowUpdate(i2, j);
                    return;
                } else {
                    objArr = new Object[1];
                    AnonymousClass000.A1H(objArr, 0, j);
                    str = "windowSizeIncrement was 0";
                }
            } else {
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i, 0);
                str = "TYPE_WINDOW_UPDATE length !=4: %s";
            }
            Http2.ioException(str, objArr);
            throw null;
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader
        public boolean nextFrame(FrameReader.Handler handler) throws IOException {
            try {
                this.source.A7G(9L);
                int medium = Http2.readMedium(this.source);
                if (medium < 0 || medium > 16384) {
                    Object[] objArr = new Object[1];
                    AnonymousClass000.A1G(objArr, medium, 0);
                    Http2.ioException("FRAME_SIZE_ERROR: %s", objArr);
                    throw null;
                }
                byte b = (byte) (this.source.readByte() & 255);
                byte b2 = (byte) (this.source.readByte() & 255);
                int i = this.source.readInt() & Integer.MAX_VALUE;
                Logger logger = Http2.logger;
                if (logger.isLoggable(Level.FINE)) {
                    logger.fine(FrameLogger.formatHeader(true, i, medium, b, b2));
                }
                switch (b) {
                    case 0:
                        readData(handler, medium, b2, i);
                        return true;
                    case 1:
                        readHeaders(handler, medium, b2, i);
                        return true;
                    case 2:
                        readPriority(handler, medium, b2, i);
                        return true;
                    case 3:
                        readRstStream(handler, medium, b2, i);
                        return true;
                    case 4:
                        readSettings(handler, medium, b2, i);
                        return true;
                    case 5:
                        readPushPromise(handler, medium, b2, i);
                        return true;
                    case 6:
                        readPing(handler, medium, b2, i);
                        return true;
                    case 7:
                        readGoAway(handler, medium, b2, i);
                        return true;
                    case 8:
                        readWindowUpdate(handler, medium, b2, i);
                        return true;
                    default:
                        this.source.A7z(medium);
                        return true;
                }
            } catch (IOException unused) {
                return false;
            }
        }

        private void readData(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            boolean zA1M = AnonymousClass000.A1M(b & 1);
            if ((b & 32) != 0) {
                Http2.ioException("PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA", new Object[0]);
                throw null;
            }
            short s = (b & 8) != 0 ? (short) (this.source.readByte() & 255) : (short) 0;
            handler.data(zA1M, i2, this.source, Http2.lengthWithoutPadding(i, b, s));
            this.source.A7z(s);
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

        private void readPriority(FrameReader.Handler handler, int i) throws IOException {
            int i2 = this.source.readInt();
            handler.priority(i, i2 & Integer.MAX_VALUE, (this.source.readByte() & 255) + 1, AnonymousClass000.A1M(Integer.MIN_VALUE & i2));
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
            C0AW c0aw = this.source;
            C05060gd c05060gd = Http2.CONNECTION_PREFACE;
            C05060gd c05060gdA6o = c0aw.A6o(c05060gd.A07());
            Logger logger = Http2.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(String.format("<< CONNECTION %s", c05060gdA6o.A09()));
            }
            if (c05060gd.equals(c05060gdA6o)) {
                return;
            }
            Http2.ioException("Expected a connection header but was %s", c05060gdA6o.A0A());
            throw null;
        }

        public Reader(C0AW c0aw, int i, boolean z) {
            this.source = c0aw;
            this.client = z;
            ContinuationSource continuationSource = new ContinuationSource(c0aw);
            this.continuation = continuationSource;
            this.hpackReader = new Hpack.Reader(i, continuationSource);
        }

        private void readPriority(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            Object[] objArrA08;
            String str;
            if (i == 5) {
                if (i2 != 0) {
                    readPriority(handler, i2);
                    return;
                } else {
                    objArrA08 = new Object[0];
                    str = "TYPE_PRIORITY streamId == 0";
                }
            } else {
                objArrA08 = AnonymousClass001.A08();
                AnonymousClass000.A1G(objArrA08, i, 0);
                str = "TYPE_PRIORITY length: %d != 5";
            }
            Http2.ioException(str, objArrA08);
            throw null;
        }
    }

    public static final class Writer implements FrameWriter {
        public final boolean client;
        public boolean closed;
        public final C06P hpackBuffer;
        public final Hpack.Writer hpackWriter;
        public int maxFrameSize;
        public final C0AY sink;

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void ackSettings(Settings settings) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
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
                throw AnonymousClass000.A0E("closed");
            }
            if (this.client) {
                Logger logger = Http2.logger;
                if (logger.isLoggable(Level.FINE)) {
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = Http2.CONNECTION_PREFACE.A09();
                    logger.fine(String.format(">> CONNECTION %s", objArrA08));
                }
                this.sink.A96(Http2.CONNECTION_PREFACE.A0I());
                this.sink.flush();
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void data(boolean z, int i, C06P c06p, int i2) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            dataFrame(i, z ? (byte) 1 : (byte) 0, c06p, i2);
        }

        public void dataFrame(int i, byte b, C06P c06p, int i2) throws IOException {
            frameHeader(i, i2, (byte) 0, b);
            if (i2 > 0) {
                this.sink.write(c06p, i2);
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void flush() throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void goAway(int i, ErrorCode errorCode, byte[] bArr) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            if (errorCode.httpCode == -1) {
                Http2.illegalArgument("errorCode.httpCode == -1", new Object[0]);
                throw null;
            }
            int length = bArr.length;
            frameHeader(0, length + 8, (byte) 7, (byte) 0);
            this.sink.A9D(i);
            this.sink.A9D(errorCode.httpCode);
            if (length > 0) {
                this.sink.A96(bArr);
            }
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void headers(int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            headers(false, i, list);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void ping(boolean z, int i, int i2) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            frameHeader(0, 8, (byte) 6, AnonymousClass000.A1M(z ? 1 : 0) ? (byte) 1 : (byte) 0);
            this.sink.A9D(i);
            this.sink.A9D(i2);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void pushPromise(int i, int i2, List<Header> list) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            this.hpackWriter.writeHeaders(list);
            long j = this.hpackBuffer.A00;
            int iMin = (int) Math.min(this.maxFrameSize - 4, j);
            long j2 = iMin;
            frameHeader(i, iMin + 4, (byte) 5, j == j2 ? (byte) 4 : (byte) 0);
            this.sink.A9D(i2 & Integer.MAX_VALUE);
            this.sink.write(this.hpackBuffer, j2);
            if (j > j2) {
                writeContinuationFrames(i, j - j2);
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void rstStream(int i, ErrorCode errorCode) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            if (errorCode.httpCode == -1) {
                throw new IllegalArgumentException();
            }
            frameHeader(i, 4, (byte) 3, (byte) 0);
            this.sink.A9D(errorCode.httpCode);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void settings(Settings settings) throws IOException {
            int i;
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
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
                    this.sink.A9F(i);
                    this.sink.A9D(settings.values[i2]);
                }
                i2++;
            } while (i2 < 10);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synReply(boolean z, int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            headers(z, i, list);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synStream(boolean z, boolean z2, int i, int i2, List<Header> list) throws IOException {
            if (z2) {
                throw AnonymousClass000.A0h();
            }
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            headers(z, i, list);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void windowUpdate(int i, long j) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            if (j == 0 || j > 2147483647L) {
                Object[] objArrA08 = AnonymousClass001.A08();
                AnonymousClass000.A1H(objArrA08, 0, j);
                Http2.illegalArgument("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", objArrA08);
                throw null;
            }
            frameHeader(i, 4, (byte) 8, (byte) 0);
            this.sink.A9D((int) j);
            this.sink.flush();
        }

        private void writeContinuationFrames(int i, long j) throws IOException {
            while (j > 0) {
                int iMin = (int) Math.min(this.maxFrameSize, j);
                long j2 = iMin;
                j -= j2;
                byte b = 0;
                if (j == 0) {
                    b = 4;
                }
                frameHeader(i, iMin, (byte) 9, b);
                this.sink.write(this.hpackBuffer, j2);
            }
        }

        public void frameHeader(int i, int i2, byte b, byte b2) throws IOException {
            Object[] objArrA1Z;
            String str;
            Logger logger = Http2.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(FrameLogger.formatHeader(false, i, i2, b, b2));
            }
            int i3 = this.maxFrameSize;
            if (i2 > i3) {
                objArrA1Z = AnonymousClass000.A1Z();
                AnonymousClass000.A1G(objArrA1Z, i3, 0);
                AnonymousClass000.A1G(objArrA1Z, i2, 1);
                str = "FRAME_SIZE_ERROR length > %d: %d";
            } else {
                if ((Integer.MIN_VALUE & i) == 0) {
                    Http2.writeMedium(this.sink, i2);
                    this.sink.A9A(b & 255);
                    this.sink.A9A(b2 & 255);
                    this.sink.A9D(i & Integer.MAX_VALUE);
                    return;
                }
                objArrA1Z = new Object[1];
                AnonymousClass000.A1G(objArrA1Z, i, 0);
                str = "reserved bit set: %s";
            }
            Http2.illegalArgument(str, objArrA1Z);
            throw null;
        }

        public Writer(C0AY c0ay, boolean z) {
            this.sink = c0ay;
            this.client = z;
            C06P c06p = new C06P();
            this.hpackBuffer = c06p;
            this.hpackWriter = new Hpack.Writer(c06p);
            this.maxFrameSize = Http2.INITIAL_MAX_FRAME_SIZE;
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public int maxDataLength() {
            return this.maxFrameSize;
        }

        public void headers(boolean z, int i, List<Header> list) throws IOException {
            if (!this.closed) {
                this.hpackWriter.writeHeaders(list);
                long j = this.hpackBuffer.A00;
                int iMin = (int) Math.min(this.maxFrameSize, j);
                long j2 = iMin;
                byte b = 0;
                if (j == j2) {
                    b = 4;
                }
                if (z) {
                    b = (byte) (b | 1);
                }
                frameHeader(i, iMin, (byte) 1, b);
                this.sink.write(this.hpackBuffer, j2);
                if (j > j2) {
                    writeContinuationFrames(i, j - j2);
                    return;
                }
                return;
            }
            throw AnonymousClass000.A0E("closed");
        }
    }

    public static int lengthWithoutPadding(int i, byte b, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = Short.valueOf(s);
        AnonymousClass000.A1G(objArrA1Z, i, 1);
        ioException("PROTOCOL_ERROR padding %s > remaining length %s", objArrA1Z);
        throw null;
    }

    public static void writeMedium(C0AY c0ay, int i) throws IOException {
        c0ay.A9A((i >>> 16) & 255);
        c0ay.A9A((i >>> 8) & 255);
        c0ay.A9A(i & 255);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameReader newReader(C0AW c0aw, boolean z) {
        return new Reader(c0aw, 4096, z);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameWriter newWriter(C0AY c0ay, boolean z) {
        return new Writer(c0ay, z);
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
        throw AnonymousClass000.A0H(String.format(str, objArr));
    }

    public static IOException ioException(String str, Object... objArr) throws IOException {
        throw AnonymousClass000.A0E(String.format(str, objArr));
    }

    public static int readMedium(C0AW c0aw) throws IOException {
        return (c0aw.readByte() & 255) | ((c0aw.readByte() & 255) << 16) | ((c0aw.readByte() & 255) << 8);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public Protocol getProtocol() {
        return Protocol.HTTP_2;
    }
}
