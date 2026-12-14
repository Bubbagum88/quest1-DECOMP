package com.squareup.okhttp.internal.framed;

import com.facebook.acra.util.HttpRequest;
import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.internal.framed.FrameReader;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.util.List;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.InterfaceC0124Wq;
import kotlin.Xf;
import kotlin.ZG;
import kotlin.aK;
import kotlin.aP;
import kotlin.ab;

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
    public static final aK CONNECTION_PREFACE = aK.A04("PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n");

    public static final class ContinuationSource implements InterfaceC0124Wq {
        public byte flags;
        public int left;
        public int length;
        public short padding;
        public final ab source;
        public int streamId;

        @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
        }

        private void readContinuationHeader() throws IOException {
            Object[] objArr;
            String str;
            int i = this.streamId;
            int A01 = ab.A01(this.source);
            this.left = A01;
            this.length = A01;
            byte A00 = (byte) ab.A00(this.source);
            this.flags = (byte) ab.A00(this.source);
            Logger logger = Http2.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(FrameLogger.formatHeader(true, this.streamId, this.length, A00, this.flags));
            }
            int A02 = ab.A02(this.source);
            this.streamId = A02;
            if (A00 != 9) {
                objArr = new Object[]{Byte.valueOf(A00)};
                str = "%s != TYPE_CONTINUATION";
            } else {
                if (A02 == i) {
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
        @Override // kotlin.InterfaceC0124Wq
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public long read(kotlin.aP r8, long r9) throws java.io.IOException {
            /*
                r7 = this;
            L0:
                int r0 = r7.left
                r5 = -1
                X.ab r2 = r7.source
                if (r0 != 0) goto L1b
                short r0 = r7.padding
                long r0 = (long) r0
                r2.A2w(r0)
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
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.framed.Http2.ContinuationSource.read(X.aP, long):long");
        }

        @Override // kotlin.InterfaceC0124Wq
        public ZG timeout() {
            return this.source.timeout();
        }

        public ContinuationSource(ab abVar) {
            this.source = abVar;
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
            String[] strArr3 = new String[HttpRequest.CHAR_ARRAY_BUFFER_SIZE];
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
                strArr2[i2 | 8] = C0Z.A02(strArr2[i2], "|PADDED");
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
                strArr[i6] = C0Z.A03(strArr[i5], strArr[i4], '|');
                StringBuilder A0K = AnonymousClass00.A0K();
                A0K.append(strArr[i5]);
                A0K.append('|');
                A0K.append(strArr[i4]);
                strArr[i6 | 8] = AnonymousClass00.A0G("|PADDED", A0K);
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
        public final ab source;

        private void readHeaders(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            if (i2 == 0) {
                Http2.ioException("PROTOCOL_ERROR: TYPE_HEADERS streamId == 0", new Object[0]);
                throw null;
            }
            boolean A0a = AnonymousClass00.A0a(b & 1);
            short A00 = (b & 8) != 0 ? (short) ab.A00(this.source) : (short) 0;
            if ((b & 32) != 0) {
                readPriority(handler, i2);
                i -= 5;
            }
            handler.headers(false, A0a, i2, -1, readHeaderBlock(Http2.lengthWithoutPadding(i, b, A00), A00, b, i2), HeadersMode.HTTP_20_HEADERS);
        }

        private void readPing(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            Object[] A0g;
            String str;
            if (i != 8) {
                A0g = AnonymousClass00.A0g(i);
                str = "TYPE_PING length != 8: %s";
            } else {
                if (i2 == 0) {
                    handler.ping((b & 1) != 0, this.source.readInt(), this.source.readInt());
                    return;
                }
                A0g = new Object[0];
                str = "TYPE_PING streamId != 0";
            }
            Http2.ioException(str, A0g);
            throw null;
        }

        private void readPushPromise(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            if (i2 == 0) {
                Http2.ioException("PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0", new Object[0]);
                throw null;
            }
            short A00 = (b & 8) != 0 ? (short) ab.A00(this.source) : (short) 0;
            handler.pushPromise(i2, ab.A02(this.source), readHeaderBlock(Http2.lengthWithoutPadding(i - 4, b, A00), A00, b, i2));
        }

        private void readRstStream(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            Object[] A0g;
            String str;
            if (i != 4) {
                A0g = AnonymousClass00.A0g(i);
                str = "TYPE_RST_STREAM length: %d != 4";
            } else if (i2 != 0) {
                int readInt = this.source.readInt();
                ErrorCode fromHttp2 = ErrorCode.fromHttp2(readInt);
                if (fromHttp2 != null) {
                    handler.rstStream(i2, fromHttp2);
                    return;
                } else {
                    A0g = AnonymousClass00.A0g(readInt);
                    str = "TYPE_RST_STREAM unexpected error code: %d";
                }
            } else {
                A0g = new Object[0];
                str = "TYPE_RST_STREAM streamId == 0";
            }
            Http2.ioException(str, A0g);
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
                                    objArr = AnonymousClass00.A0g(readInt);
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
                objArr = AnonymousClass00.A0g(i);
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
            Object[] A0g;
            String str;
            if (i == 4) {
                long readInt = this.source.readInt() & 2147483647L;
                if (readInt != 0) {
                    handler.windowUpdate(i2, readInt);
                    return;
                } else {
                    A0g = new Object[]{Long.valueOf(readInt)};
                    str = "windowSizeIncrement was 0";
                }
            } else {
                A0g = AnonymousClass00.A0g(i);
                str = "TYPE_WINDOW_UPDATE length !=4: %s";
            }
            Http2.ioException(str, A0g);
            throw null;
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader
        public boolean nextFrame(FrameReader.Handler handler) throws IOException {
            try {
                this.source.A2e(9L);
                int A01 = ab.A01(this.source);
                if (A01 < 0 || A01 > 16384) {
                    Http2.ioException("FRAME_SIZE_ERROR: %s", AnonymousClass00.A0g(A01));
                    throw null;
                }
                byte A00 = (byte) ab.A00(this.source);
                byte A002 = (byte) ab.A00(this.source);
                int A02 = ab.A02(this.source);
                Logger logger = Http2.logger;
                if (logger.isLoggable(Level.FINE)) {
                    logger.fine(FrameLogger.formatHeader(true, A02, A01, A00, A002));
                }
                switch (A00) {
                    case 0:
                        readData(handler, A01, A002, A02);
                        return true;
                    case 1:
                        readHeaders(handler, A01, A002, A02);
                        return true;
                    case 2:
                        readPriority(handler, A01, A002, A02);
                        return true;
                    case 3:
                        readRstStream(handler, A01, A002, A02);
                        return true;
                    case 4:
                        readSettings(handler, A01, A002, A02);
                        return true;
                    case 5:
                        readPushPromise(handler, A01, A002, A02);
                        return true;
                    case 6:
                        readPing(handler, A01, A002, A02);
                        return true;
                    case 7:
                        readGoAway(handler, A01, A002, A02);
                        return true;
                    case 8:
                        readWindowUpdate(handler, A01, A002, A02);
                        return true;
                    default:
                        this.source.A2w(A01);
                        return true;
                }
            } catch (IOException unused) {
                return false;
            }
        }

        private void readData(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            boolean A0a = AnonymousClass00.A0a(b & 1);
            if ((b & 32) != 0) {
                Http2.ioException("PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA", new Object[0]);
                throw null;
            }
            short A00 = (b & 8) != 0 ? (short) ab.A00(this.source) : (short) 0;
            handler.data(A0a, i2, this.source, Http2.lengthWithoutPadding(i, b, A00));
            this.source.A2w(A00);
        }

        private void readGoAway(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            Object[] A0g;
            String str;
            if (i < 8) {
                A0g = AnonymousClass00.A0g(i);
                str = "TYPE_GOAWAY length < 8: %s";
            } else if (i2 == 0) {
                int readInt = this.source.readInt();
                int readInt2 = this.source.readInt();
                int i3 = i - 8;
                ErrorCode fromHttp2 = ErrorCode.fromHttp2(readInt2);
                if (fromHttp2 != null) {
                    aK aKVar = aK.A03;
                    if (i3 > 0) {
                        aKVar = this.source.A2M(i3);
                    }
                    handler.goAway(readInt, fromHttp2, aKVar);
                    return;
                }
                A0g = AnonymousClass00.A0g(readInt2);
                str = "TYPE_GOAWAY unexpected error code: %d";
            } else {
                A0g = new Object[0];
                str = "TYPE_GOAWAY streamId != 0";
            }
            Http2.ioException(str, A0g);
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

        private void readPriority(FrameReader.Handler handler, int i) throws IOException {
            int readInt = this.source.readInt();
            handler.priority(i, readInt & Integer.MAX_VALUE, ab.A00(this.source) + 1, AnonymousClass00.A0a(Integer.MIN_VALUE & readInt));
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
            ab abVar = this.source;
            aK aKVar = Http2.CONNECTION_PREFACE;
            aK A2M = abVar.A2M(aKVar.A07());
            Logger logger = Http2.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(String.format("<< CONNECTION %s", A2M.A09()));
            }
            if (aKVar.equals(A2M)) {
                return;
            }
            Http2.ioException("Expected a connection header but was %s", A2M.A0A());
            throw null;
        }

        public Reader(ab abVar, int i, boolean z) {
            this.source = abVar;
            this.client = z;
            ContinuationSource continuationSource = new ContinuationSource(abVar);
            this.continuation = continuationSource;
            this.hpackReader = new Hpack.Reader(i, continuationSource);
        }

        private void readPriority(FrameReader.Handler handler, int i, byte b, int i2) throws IOException {
            Object[] A0g;
            String str;
            if (i == 5) {
                if (i2 != 0) {
                    readPriority(handler, i2);
                    return;
                } else {
                    A0g = new Object[0];
                    str = "TYPE_PRIORITY streamId == 0";
                }
            } else {
                A0g = AnonymousClass00.A0g(i);
                str = "TYPE_PRIORITY length: %d != 5";
            }
            Http2.ioException(str, A0g);
            throw null;
        }
    }

    public static final class Writer implements FrameWriter {
        public final boolean client;
        public boolean closed;
        public final aP hpackBuffer;
        public final Hpack.Writer hpackWriter;
        public int maxFrameSize;
        public final Xf sink;

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void ackSettings(Settings settings) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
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
                throw C0122Wf.A04();
            }
            if (this.client) {
                Logger logger = Http2.logger;
                if (logger.isLoggable(Level.FINE)) {
                    logger.fine(String.format(">> CONNECTION %s", Http2.CONNECTION_PREFACE.A09()));
                }
                this.sink.A36(Http2.CONNECTION_PREFACE.A0I());
                this.sink.flush();
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void data(boolean z, int i, aP aPVar, int i2) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            dataFrame(i, z ? (byte) 1 : (byte) 0, aPVar, i2);
        }

        public void dataFrame(int i, byte b, aP aPVar, int i2) throws IOException {
            frameHeader(i, i2, (byte) 0, b);
            if (i2 > 0) {
                this.sink.write(aPVar, i2);
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void flush() throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void goAway(int i, ErrorCode errorCode, byte[] bArr) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            if (errorCode.httpCode == -1) {
                Http2.illegalArgument("errorCode.httpCode == -1", new Object[0]);
                throw null;
            }
            int length = bArr.length;
            frameHeader(0, length + 8, (byte) 7, (byte) 0);
            this.sink.A3C(i);
            this.sink.A3C(errorCode.httpCode);
            if (length > 0) {
                this.sink.A36(bArr);
            }
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void headers(int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            headers(false, i, list);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void ping(boolean z, int i, int i2) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            frameHeader(0, 8, (byte) 6, AnonymousClass00.A0a(z ? 1 : 0) ? (byte) 1 : (byte) 0);
            this.sink.A3C(i);
            this.sink.A3C(i2);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void pushPromise(int i, int i2, List<Header> list) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            this.hpackWriter.writeHeaders(list);
            long j = this.hpackBuffer.A00;
            int min = (int) Math.min(this.maxFrameSize - 4, j);
            long j2 = min;
            frameHeader(i, min + 4, (byte) 5, j == j2 ? (byte) 4 : (byte) 0);
            Xf.A00(this.sink, i2);
            this.sink.write(this.hpackBuffer, j2);
            if (j > j2) {
                writeContinuationFrames(i, j - j2);
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void rstStream(int i, ErrorCode errorCode) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            if (errorCode.httpCode == -1) {
                throw new IllegalArgumentException();
            }
            frameHeader(i, 4, (byte) 3, (byte) 0);
            this.sink.A3C(errorCode.httpCode);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void settings(Settings settings) throws IOException {
            int i;
            if (this.closed) {
                throw C0122Wf.A04();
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
                    this.sink.A3E(i);
                    this.sink.A3C(settings.values[i2]);
                }
                i2++;
            } while (i2 < 10);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synReply(boolean z, int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            headers(z, i, list);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synStream(boolean z, boolean z2, int i, int i2, List<Header> list) throws IOException {
            if (z2) {
                throw new UnsupportedOperationException();
            }
            if (this.closed) {
                throw C0122Wf.A04();
            }
            headers(z, i, list);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void windowUpdate(int i, long j) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            if (j == 0 || j > 2147483647L) {
                Http2.illegalArgument("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", Long.valueOf(j));
                throw null;
            }
            frameHeader(i, 4, (byte) 8, (byte) 0);
            this.sink.A3C((int) j);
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
            Object[] A0U;
            String str;
            Logger logger = Http2.logger;
            if (logger.isLoggable(Level.FINE)) {
                logger.fine(FrameLogger.formatHeader(false, i, i2, b, b2));
            }
            int i3 = this.maxFrameSize;
            if (i2 > i3) {
                A0U = C0122Wf.A0U(Integer.valueOf(i3), i2);
                str = "FRAME_SIZE_ERROR length > %d: %d";
            } else {
                if ((Integer.MIN_VALUE & i) == 0) {
                    Http2.writeMedium(this.sink, i2);
                    this.sink.A39(b & 255);
                    this.sink.A39(b2 & 255);
                    Xf.A00(this.sink, i);
                    return;
                }
                A0U = AnonymousClass00.A0g(i);
                str = "reserved bit set: %s";
            }
            Http2.illegalArgument(str, A0U);
            throw null;
        }

        public Writer(Xf xf, boolean z) {
            this.sink = xf;
            this.client = z;
            aP A01 = aP.A01();
            this.hpackBuffer = A01;
            this.hpackWriter = new Hpack.Writer(A01);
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
            throw C0122Wf.A04();
        }
    }

    public static int lengthWithoutPadding(int i, byte b, short s) throws IOException {
        if ((b & 8) != 0) {
            i--;
        }
        if (s <= i) {
            return (short) (i - s);
        }
        ioException("PROTOCOL_ERROR padding %s > remaining length %s", C0122Wf.A0U(Short.valueOf(s), i));
        throw null;
    }

    public static void writeMedium(Xf xf, int i) throws IOException {
        xf.A39((i >>> 16) & 255);
        xf.A39((i >>> 8) & 255);
        xf.A39(i & 255);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameReader newReader(ab abVar, boolean z) {
        return new Reader(abVar, 4096, z);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameWriter newWriter(Xf xf, boolean z) {
        return new Writer(xf, z);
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
        throw AnonymousClass00.A08(String.format(str, objArr));
    }

    public static IOException ioException(String str, Object... objArr) throws IOException {
        throw C0122Wf.A05(String.format(str, objArr));
    }

    public static int readMedium(ab abVar) throws IOException {
        return ab.A01(abVar);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public Protocol getProtocol() {
        return Protocol.HTTP_2;
    }
}
