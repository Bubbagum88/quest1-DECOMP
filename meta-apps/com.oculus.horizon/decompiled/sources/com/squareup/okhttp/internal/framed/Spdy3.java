package com.squareup.okhttp.internal.framed;

import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.framed.FrameReader;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.net.ProtocolException;
import java.util.List;
import java.util.zip.Deflater;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05060gd;
import kotlin.C06N;
import kotlin.C06P;
import kotlin.C0AW;
import kotlin.C0AY;
import kotlin.InterfaceC05180gr;
import org.codehaus.mojo.animal_sniffer.IgnoreJRERequirement;

/* loaded from: classes2.dex */
public final class Spdy3 implements Variant {
    public static final byte[] DICTIONARY;
    public static final int FLAG_FIN = 1;
    public static final int FLAG_UNIDIRECTIONAL = 2;
    public static final int TYPE_DATA = 0;
    public static final int TYPE_GOAWAY = 7;
    public static final int TYPE_HEADERS = 8;
    public static final int TYPE_PING = 6;
    public static final int TYPE_RST_STREAM = 3;
    public static final int TYPE_SETTINGS = 4;
    public static final int TYPE_SYN_REPLY = 2;
    public static final int TYPE_SYN_STREAM = 1;
    public static final int TYPE_WINDOW_UPDATE = 9;
    public static final int VERSION = 3;

    public static final class Reader implements FrameReader {
        public final boolean client;
        public final NameValueBlockReader headerBlockReader;
        public final C0AW source;

        private void readGoAway(FrameReader.Handler handler, int i, int i2) throws IOException {
            Object[] objArr;
            String str;
            if (i2 == 8) {
                int i3 = this.source.readInt() & Integer.MAX_VALUE;
                int i4 = this.source.readInt();
                ErrorCode errorCodeFromSpdyGoAway = ErrorCode.fromSpdyGoAway(i4);
                if (errorCodeFromSpdyGoAway != null) {
                    handler.goAway(i3, errorCodeFromSpdyGoAway, C05060gd.A03);
                    return;
                } else {
                    objArr = new Object[1];
                    AnonymousClass000.A1G(objArr, i4, 0);
                    str = "TYPE_GOAWAY unexpected error code: %d";
                }
            } else {
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i2, 0);
                str = "TYPE_GOAWAY length: %d != 8";
            }
            ioException(str, objArr);
            throw null;
        }

        private void readPing(FrameReader.Handler handler, int i, int i2) throws IOException {
            if (i2 == 4) {
                int i3 = this.source.readInt();
                handler.ping(this.client == AnonymousClass000.A1R(i3 & 1, 1), i3, 0);
            } else {
                Object[] objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i2, 0);
                ioException("TYPE_PING length: %d != 4", objArr);
                throw null;
            }
        }

        private void readRstStream(FrameReader.Handler handler, int i, int i2) throws IOException {
            Object[] objArr;
            String str;
            if (i2 == 8) {
                int i3 = this.source.readInt() & Integer.MAX_VALUE;
                int i4 = this.source.readInt();
                ErrorCode errorCodeFromSpdy3Rst = ErrorCode.fromSpdy3Rst(i4);
                if (errorCodeFromSpdy3Rst != null) {
                    handler.rstStream(i3, errorCodeFromSpdy3Rst);
                    return;
                } else {
                    objArr = new Object[1];
                    AnonymousClass000.A1G(objArr, i4, 0);
                    str = "TYPE_RST_STREAM unexpected error code: %d";
                }
            } else {
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i2, 0);
                str = "TYPE_RST_STREAM length: %d != 8";
            }
            ioException(str, objArr);
            throw null;
        }

        private void readWindowUpdate(FrameReader.Handler handler, int i, int i2) throws IOException {
            Object[] objArr;
            String str;
            if (i2 == 8) {
                int i3 = this.source.readInt() & Integer.MAX_VALUE;
                long j = this.source.readInt() & Integer.MAX_VALUE;
                if (j != 0) {
                    handler.windowUpdate(i3, j);
                    return;
                } else {
                    objArr = new Object[1];
                    AnonymousClass000.A1H(objArr, 0, j);
                    str = "windowSizeIncrement was 0";
                }
            } else {
                objArr = new Object[1];
                AnonymousClass000.A1G(objArr, i2, 0);
                str = "TYPE_WINDOW_UPDATE length: %d != 8";
            }
            ioException(str, objArr);
            throw null;
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader
        public boolean nextFrame(FrameReader.Handler handler) throws IOException {
            try {
                int i = this.source.readInt();
                int i2 = this.source.readInt();
                int i3 = ((-16777216) & i2) >>> 24;
                int i4 = i2 & 16777215;
                if (!AnonymousClass000.A1M(Integer.MIN_VALUE & i)) {
                    handler.data((i3 & 1) != 0, i & Integer.MAX_VALUE, this.source, i4);
                    return true;
                }
                int i5 = (2147418112 & i) >>> 16;
                int i6 = i & 65535;
                if (i5 != 3) {
                    throw new ProtocolException(C003303x.A00(i5, "version != 3: "));
                }
                switch (i6) {
                    case 1:
                        readSynStream(handler, i3, i4);
                        return true;
                    case 2:
                        readSynReply(handler, i3, i4);
                        return true;
                    case 3:
                        readRstStream(handler, i3, i4);
                        return true;
                    case 4:
                        readSettings(handler, i3, i4);
                        return true;
                    case 5:
                    default:
                        this.source.A7z(i4);
                        return true;
                    case 6:
                        readPing(handler, i3, i4);
                        return true;
                    case 7:
                        readGoAway(handler, i3, i4);
                        return true;
                    case 8:
                        readHeaders(handler, i3, i4);
                        return true;
                    case 9:
                        readWindowUpdate(handler, i3, i4);
                        return true;
                }
            } catch (IOException unused) {
                return false;
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader
        public void readConnectionPreface() {
        }

        private void readHeaders(FrameReader.Handler handler, int i, int i2) throws IOException {
            handler.headers(false, false, this.source.readInt() & Integer.MAX_VALUE, -1, this.headerBlockReader.readNameValueBlock(i2 - 4), HeadersMode.SPDY_HEADERS);
        }

        private void readSettings(FrameReader.Handler handler, int i, int i2) throws IOException {
            int i3 = this.source.readInt();
            if (i2 != (i3 << 3) + 4) {
                Object[] objArrA1Z = AnonymousClass000.A1Z();
                AnonymousClass000.A1G(objArrA1Z, i2, 0);
                AnonymousClass000.A1G(objArrA1Z, i3, 1);
                ioException("TYPE_SETTINGS length: %d != 4 + 8 * %d", objArrA1Z);
                throw null;
            }
            Settings settings = new Settings();
            for (int i4 = 0; i4 < i3; i4++) {
                int i5 = this.source.readInt();
                settings.set(i5 & 16777215, ((-16777216) & i5) >>> 24, this.source.readInt());
            }
            handler.settings((i & 1) != 0, settings);
        }

        private void readSynReply(FrameReader.Handler handler, int i, int i2) throws IOException {
            handler.headers(false, AnonymousClass000.A1M(i & 1), this.source.readInt() & Integer.MAX_VALUE, -1, this.headerBlockReader.readNameValueBlock(i2 - 4), HeadersMode.SPDY_REPLY);
        }

        private void readSynStream(FrameReader.Handler handler, int i, int i2) throws IOException {
            int i3 = this.source.readInt();
            int i4 = this.source.readInt() & Integer.MAX_VALUE;
            this.source.readShort();
            List<Header> nameValueBlock = this.headerBlockReader.readNameValueBlock(i2 - 10);
            handler.headers(AnonymousClass000.A1M(i & 2), AnonymousClass000.A1M(i & 1), i3 & Integer.MAX_VALUE, i4, nameValueBlock, HeadersMode.SPDY_SYN_STREAM);
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            this.headerBlockReader.close();
        }

        public Reader(C0AW c0aw, boolean z) {
            this.source = c0aw;
            this.headerBlockReader = new NameValueBlockReader(c0aw);
            this.client = z;
        }

        public static IOException ioException(String str, Object... objArr) throws IOException {
            throw AnonymousClass000.A0E(String.format(str, objArr));
        }
    }

    public static final class Writer implements FrameWriter {
        public final boolean client;
        public boolean closed;
        public final C06P headerBlockBuffer;
        public final C0AY headerBlockOut;
        public final C0AY sink;

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public void ackSettings(Settings settings) {
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public synchronized void close() throws IOException {
            this.closed = true;
            Util.closeAll(this.sink, this.headerBlockOut);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void connectionPreface() {
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void data(boolean z, int i, C06P c06p, int i2) throws IOException {
            sendDataFrame(i, AnonymousClass000.A1M(z ? 1 : 0) ? 1 : 0, c06p, i2);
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
            if (errorCode.spdyGoAwayCode == -1) {
                throw AnonymousClass000.A0H("errorCode.spdyGoAwayCode == -1");
            }
            this.sink.A9D(-2147287033);
            this.sink.A9D(8);
            this.sink.A9D(i);
            this.sink.A9D(errorCode.spdyGoAwayCode);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void headers(int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            writeNameValueBlockToBuffer(list);
            int i2 = (int) (this.headerBlockBuffer.A00 + 4);
            this.sink.A9D(-2147287032);
            this.sink.A9D(i2 & 16777215);
            this.sink.A9D(i & Integer.MAX_VALUE);
            this.sink.A98(this.headerBlockBuffer);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public int maxDataLength() {
            return 16383;
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void ping(boolean z, int i, int i2) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            if (z != (this.client != AnonymousClass000.A1R(i & 1, 1))) {
                throw AnonymousClass000.A0H("payload != reply");
            }
            this.sink.A9D(-2147287034);
            this.sink.A9D(4);
            this.sink.A9D(i);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public void pushPromise(int i, int i2, List<Header> list) throws IOException {
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void rstStream(int i, ErrorCode errorCode) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            if (errorCode.spdyRstCode == -1) {
                throw new IllegalArgumentException();
            }
            this.sink.A9D(-2147287037);
            this.sink.A9D(8);
            this.sink.A9D(i & Integer.MAX_VALUE);
            this.sink.A9D(errorCode.spdyRstCode);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void settings(Settings settings) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            int iBitCount = Integer.bitCount(settings.set);
            this.sink.A9D(-2147287036);
            int i = 0;
            this.sink.A9D(((iBitCount << 3) + 4) & 16777215);
            this.sink.A9D(iBitCount);
            do {
                if (settings.isSet(i)) {
                    this.sink.A9D(((settings.flags(i) & 255) << 24) | (i & 16777215));
                    this.sink.A9D(settings.values[i]);
                }
                i++;
            } while (i <= 10);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synReply(boolean z, int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            writeNameValueBlockToBuffer(list);
            boolean zA1M = AnonymousClass000.A1M(z ? 1 : 0);
            int i2 = (int) (this.headerBlockBuffer.A00 + 4);
            this.sink.A9D(-2147287038);
            this.sink.A9D((((zA1M ? 1 : 0) & 255) << 24) | (i2 & 16777215));
            this.sink.A9D(i & Integer.MAX_VALUE);
            this.sink.A98(this.headerBlockBuffer);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synStream(boolean z, boolean z2, int i, int i2, List<Header> list) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            writeNameValueBlockToBuffer(list);
            int i3 = (int) (this.headerBlockBuffer.A00 + 10);
            int i4 = (z ? 1 : 0) | (z2 ? 2 : 0);
            this.sink.A9D(-2147287039);
            this.sink.A9D(((i4 & 255) << 24) | (i3 & 16777215));
            this.sink.A9D(i & Integer.MAX_VALUE);
            this.sink.A9D(Integer.MAX_VALUE & i2);
            this.sink.A9F(0);
            this.sink.A98(this.headerBlockBuffer);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void windowUpdate(int i, long j) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            if (j == 0 || j > 2147483647L) {
                throw AnonymousClass000.A0H(C003303x.A01(j, "windowSizeIncrement must be between 1 and 0x7fffffff: "));
            }
            this.sink.A9D(-2147287031);
            this.sink.A9D(8);
            this.sink.A9D(i);
            this.sink.A9D((int) j);
            this.sink.flush();
        }

        private void writeNameValueBlockToBuffer(List<Header> list) throws IOException {
            this.headerBlockOut.A9D(list.size());
            int size = list.size();
            for (int i = 0; i < size; i++) {
                C05060gd c05060gd = list.get(i).name;
                this.headerBlockOut.A9D(c05060gd.A07());
                this.headerBlockOut.A95(c05060gd);
                C05060gd c05060gd2 = list.get(i).value;
                this.headerBlockOut.A9D(c05060gd2.A07());
                this.headerBlockOut.A95(c05060gd2);
            }
            this.headerBlockOut.flush();
        }

        public void sendDataFrame(int i, int i2, C06P c06p, int i3) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0E("closed");
            }
            long j = i3;
            if (j > 16777215) {
                throw AnonymousClass000.A0H(C003303x.A00(i3, "FRAME_TOO_LARGE max size is 16Mib: "));
            }
            this.sink.A9D(i & Integer.MAX_VALUE);
            this.sink.A9D(((i2 & 255) << 24) | (16777215 & i3));
            if (i3 > 0) {
                this.sink.write(c06p, j);
            }
        }

        public Writer(C0AY c0ay, boolean z) {
            this.sink = c0ay;
            this.client = z;
            final Deflater deflater = new Deflater();
            deflater.setDictionary(Spdy3.DICTIONARY);
            final C06P c06p = new C06P();
            this.headerBlockBuffer = c06p;
            this.headerBlockOut = new C06N(new InterfaceC05180gr(deflater, c06p) { // from class: X.0AV
                public boolean A00;
                public final Deflater A01;
                public final C0AY A02;

                @Override // kotlin.InterfaceC05180gr, java.io.Flushable
                public final void flush() throws IOException {
                    A00(true);
                    this.A02.flush();
                }

                @Override // kotlin.InterfaceC05180gr
                public final void write(C06P c06p2, long j) throws IOException {
                    long j2 = j;
                    C0gx.A00(c06p2.A00, 0L, j2);
                    while (j2 > 0) {
                        C05160gp c05160gp = c06p2.A01;
                        int i = c05160gp.A01;
                        int i2 = c05160gp.A02;
                        int iMin = (int) Math.min(j2, i - i2);
                        this.A01.setInput(c05160gp.A06, i2, iMin);
                        A00(false);
                        long j3 = iMin;
                        c06p2.A00 -= j3;
                        int i3 = c05160gp.A02 + iMin;
                        c05160gp.A02 = i3;
                        C05160gp.A00(c06p2, c05160gp, i3);
                        j2 -= j3;
                    }
                }

                {
                    this.A02 = new C06N(c06p);
                    this.A01 = deflater;
                }

                @IgnoreJRERequirement
                private void A00(boolean z2) throws IOException {
                    C0AY c0ay2 = this.A02;
                    C06P c06pA1O = c0ay2.A1O();
                    while (true) {
                        C05160gp c05160gpA0A = c06pA1O.A0A(1);
                        Deflater deflater2 = this.A01;
                        byte[] bArr = c05160gpA0A.A06;
                        int i = c05160gpA0A.A01;
                        int i2 = 8192 - i;
                        int iDeflate = z2 ? deflater2.deflate(bArr, i, i2, 2) : deflater2.deflate(bArr, i, i2);
                        if (iDeflate > 0) {
                            c05160gpA0A.A01 += iDeflate;
                            c06pA1O.A00 += iDeflate;
                            c0ay2.A2B();
                        } else if (deflater2.needsInput()) {
                            C05160gp.A00(c06pA1O, c05160gpA0A, c05160gpA0A.A02);
                            return;
                        }
                    }
                }

                @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                public final void close() throws Throwable {
                    if (this.A00) {
                        return;
                    }
                    Throwable th = null;
                    try {
                        this.A01.finish();
                        A00(false);
                    } catch (Throwable th2) {
                        th = th2;
                    }
                    try {
                        this.A01.end();
                    } catch (Throwable th3) {
                        if (th == null) {
                            th = th3;
                        }
                    }
                    try {
                        this.A02.close();
                    } catch (Throwable th4) {
                        if (th == null) {
                            th = th4;
                        }
                    }
                    this.A00 = true;
                    if (th != null) {
                        throw th;
                    }
                }

                @Override // kotlin.InterfaceC05180gr
                public final C05230gw timeout() {
                    return this.A02.timeout();
                }

                public final String toString() {
                    StringBuilder sbA0f = AnonymousClass000.A0f("DeflaterSink(");
                    sbA0f.append(this.A02);
                    return AnonymousClass000.A0U(")", sbA0f);
                }
            });
        }
    }

    static {
        try {
            DICTIONARY = "\u0000\u0000\u0000\u0007options\u0000\u0000\u0000\u0004head\u0000\u0000\u0000\u0004post\u0000\u0000\u0000\u0003put\u0000\u0000\u0000\u0006delete\u0000\u0000\u0000\u0005trace\u0000\u0000\u0000\u0006accept\u0000\u0000\u0000\u000eaccept-charset\u0000\u0000\u0000\u000faccept-encoding\u0000\u0000\u0000\u000faccept-language\u0000\u0000\u0000\raccept-ranges\u0000\u0000\u0000\u0003age\u0000\u0000\u0000\u0005allow\u0000\u0000\u0000\rauthorization\u0000\u0000\u0000\rcache-control\u0000\u0000\u0000\nconnection\u0000\u0000\u0000\fcontent-base\u0000\u0000\u0000\u0010content-encoding\u0000\u0000\u0000\u0010content-language\u0000\u0000\u0000\u000econtent-length\u0000\u0000\u0000\u0010content-location\u0000\u0000\u0000\u000bcontent-md5\u0000\u0000\u0000\rcontent-range\u0000\u0000\u0000\fcontent-type\u0000\u0000\u0000\u0004date\u0000\u0000\u0000\u0004etag\u0000\u0000\u0000\u0006expect\u0000\u0000\u0000\u0007expires\u0000\u0000\u0000\u0004from\u0000\u0000\u0000\u0004host\u0000\u0000\u0000\bif-match\u0000\u0000\u0000\u0011if-modified-since\u0000\u0000\u0000\rif-none-match\u0000\u0000\u0000\bif-range\u0000\u0000\u0000\u0013if-unmodified-since\u0000\u0000\u0000\rlast-modified\u0000\u0000\u0000\blocation\u0000\u0000\u0000\fmax-forwards\u0000\u0000\u0000\u0006pragma\u0000\u0000\u0000\u0012proxy-authenticate\u0000\u0000\u0000\u0013proxy-authorization\u0000\u0000\u0000\u0005range\u0000\u0000\u0000\u0007referer\u0000\u0000\u0000\u000bretry-after\u0000\u0000\u0000\u0006server\u0000\u0000\u0000\u0002te\u0000\u0000\u0000\u0007trailer\u0000\u0000\u0000\u0011transfer-encoding\u0000\u0000\u0000\u0007upgrade\u0000\u0000\u0000\nuser-agent\u0000\u0000\u0000\u0004vary\u0000\u0000\u0000\u0003via\u0000\u0000\u0000\u0007warning\u0000\u0000\u0000\u0010www-authenticate\u0000\u0000\u0000\u0006method\u0000\u0000\u0000\u0003get\u0000\u0000\u0000\u0006status\u0000\u0000\u0000\u0006200 OK\u0000\u0000\u0000\u0007version\u0000\u0000\u0000\bHTTP/1.1\u0000\u0000\u0000\u0003url\u0000\u0000\u0000\u0006public\u0000\u0000\u0000\nset-cookie\u0000\u0000\u0000\nkeep-alive\u0000\u0000\u0000\u0006origin100101201202205206300302303304305306307402405406407408409410411412413414415416417502504505203 Non-Authoritative Information204 No Content301 Moved Permanently400 Bad Request401 Unauthorized403 Forbidden404 Not Found500 Internal Server Error501 Not Implemented503 Service UnavailableJan Feb Mar Apr May Jun Jul Aug Sept Oct Nov Dec 00:00:00 Mon, Tue, Wed, Thu, Fri, Sat, Sun, GMTchunked,text/html,image/png,image/jpg,image/gif,application/xml,application/xhtml+xml,text/plain,text/javascript,publicprivatemax-age=gzip,deflate,sdchcharset=utf-8charset=iso-8859-1,utf-,*,enq=0.".getBytes(Util.UTF_8.name());
        } catch (UnsupportedEncodingException unused) {
            throw new AssertionError();
        }
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameReader newReader(C0AW c0aw, boolean z) {
        return new Reader(c0aw, z);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameWriter newWriter(C0AY c0ay, boolean z) {
        return new Writer(c0ay, z);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public Protocol getProtocol() {
        return Protocol.SPDY_3;
    }
}
