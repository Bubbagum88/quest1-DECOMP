package com.squareup.okhttp.internal.framed;

import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.framed.FrameReader;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.net.ProtocolException;
import java.util.List;
import java.util.zip.Deflater;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0144a0;
import kotlin.C0Z;
import kotlin.Xf;
import kotlin.aK;
import kotlin.aP;
import kotlin.aT;
import kotlin.ab;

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
        public final ab source;

        private void readPing(FrameReader.Handler handler, int i, int i2) throws IOException {
            if (i2 != 4) {
                ioException("TYPE_PING length: %d != 4", AnonymousClass00.A0g(i2));
                throw null;
            }
            int readInt = this.source.readInt();
            handler.ping(this.client == ((readInt & 1) == 1), readInt, 0);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader
        public boolean nextFrame(FrameReader.Handler handler) throws IOException {
            try {
                int readInt = this.source.readInt();
                int readInt2 = this.source.readInt();
                int i = ((-16777216) & readInt2) >>> 24;
                int i2 = readInt2 & 16777215;
                if (!AnonymousClass00.A0a(Integer.MIN_VALUE & readInt)) {
                    handler.data((i & 1) != 0, readInt & Integer.MAX_VALUE, this.source, i2);
                    return true;
                }
                int i3 = (2147418112 & readInt) >>> 16;
                int i4 = readInt & 65535;
                if (i3 != 3) {
                    throw new ProtocolException(C0Z.A01("version != 3: ", i3));
                }
                switch (i4) {
                    case 1:
                        readSynStream(handler, i, i2);
                        return true;
                    case 2:
                        readSynReply(handler, i, i2);
                        return true;
                    case 3:
                        readRstStream(handler, i, i2);
                        return true;
                    case 4:
                        readSettings(handler, i, i2);
                        return true;
                    case 5:
                    default:
                        this.source.A2w(i2);
                        return true;
                    case 6:
                        readPing(handler, i, i2);
                        return true;
                    case 7:
                        readGoAway(handler, i, i2);
                        return true;
                    case 8:
                        readHeaders(handler, i, i2);
                        return true;
                    case 9:
                        readWindowUpdate(handler, i, i2);
                        return true;
                }
            } catch (IOException unused) {
                return false;
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader
        public void readConnectionPreface() {
        }

        private void readGoAway(FrameReader.Handler handler, int i, int i2) throws IOException {
            Object[] A0g;
            String str;
            if (i2 == 8) {
                int A02 = ab.A02(this.source);
                int readInt = this.source.readInt();
                ErrorCode fromSpdyGoAway = ErrorCode.fromSpdyGoAway(readInt);
                if (fromSpdyGoAway != null) {
                    handler.goAway(A02, fromSpdyGoAway, aK.A03);
                    return;
                } else {
                    A0g = AnonymousClass00.A0g(readInt);
                    str = "TYPE_GOAWAY unexpected error code: %d";
                }
            } else {
                A0g = AnonymousClass00.A0g(i2);
                str = "TYPE_GOAWAY length: %d != 8";
            }
            ioException(str, A0g);
            throw null;
        }

        private void readHeaders(FrameReader.Handler handler, int i, int i2) throws IOException {
            handler.headers(false, false, ab.A02(this.source), -1, this.headerBlockReader.readNameValueBlock(i2 - 4), HeadersMode.SPDY_HEADERS);
        }

        private void readRstStream(FrameReader.Handler handler, int i, int i2) throws IOException {
            Object[] A0g;
            String str;
            if (i2 == 8) {
                int A02 = ab.A02(this.source);
                int readInt = this.source.readInt();
                ErrorCode fromSpdy3Rst = ErrorCode.fromSpdy3Rst(readInt);
                if (fromSpdy3Rst != null) {
                    handler.rstStream(A02, fromSpdy3Rst);
                    return;
                } else {
                    A0g = AnonymousClass00.A0g(readInt);
                    str = "TYPE_RST_STREAM unexpected error code: %d";
                }
            } else {
                A0g = AnonymousClass00.A0g(i2);
                str = "TYPE_RST_STREAM length: %d != 8";
            }
            ioException(str, A0g);
            throw null;
        }

        private void readSettings(FrameReader.Handler handler, int i, int i2) throws IOException {
            int readInt = this.source.readInt();
            if (i2 != (readInt << 3) + 4) {
                ioException("TYPE_SETTINGS length: %d != 4 + 8 * %d", C0122Wf.A0U(Integer.valueOf(i2), readInt));
                throw null;
            }
            Settings settings = new Settings();
            for (int i3 = 0; i3 < readInt; i3++) {
                int readInt2 = this.source.readInt();
                settings.set(readInt2 & 16777215, ((-16777216) & readInt2) >>> 24, this.source.readInt());
            }
            handler.settings((i & 1) != 0, settings);
        }

        private void readSynReply(FrameReader.Handler handler, int i, int i2) throws IOException {
            handler.headers(false, AnonymousClass00.A0a(i & 1), ab.A02(this.source), -1, this.headerBlockReader.readNameValueBlock(i2 - 4), HeadersMode.SPDY_REPLY);
        }

        private void readSynStream(FrameReader.Handler handler, int i, int i2) throws IOException {
            int readInt = this.source.readInt();
            int readInt2 = this.source.readInt() & Integer.MAX_VALUE;
            this.source.readShort();
            List<Header> readNameValueBlock = this.headerBlockReader.readNameValueBlock(i2 - 10);
            handler.headers(AnonymousClass00.A0a(i & 2), AnonymousClass00.A0a(i & 1), readInt & Integer.MAX_VALUE, readInt2, readNameValueBlock, HeadersMode.SPDY_SYN_STREAM);
        }

        private void readWindowUpdate(FrameReader.Handler handler, int i, int i2) throws IOException {
            Object[] A0g;
            String str;
            if (i2 == 8) {
                int readInt = this.source.readInt() & Integer.MAX_VALUE;
                long readInt2 = this.source.readInt() & Integer.MAX_VALUE;
                if (readInt2 != 0) {
                    handler.windowUpdate(readInt, readInt2);
                    return;
                } else {
                    A0g = new Object[]{Long.valueOf(readInt2)};
                    str = "windowSizeIncrement was 0";
                }
            } else {
                A0g = AnonymousClass00.A0g(i2);
                str = "TYPE_WINDOW_UPDATE length: %d != 8";
            }
            ioException(str, A0g);
            throw null;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            this.headerBlockReader.close();
        }

        public Reader(ab abVar, boolean z) {
            this.source = abVar;
            this.headerBlockReader = new NameValueBlockReader(abVar);
            this.client = z;
        }

        public static IOException ioException(String str, Object... objArr) throws IOException {
            throw C0122Wf.A05(String.format(str, objArr));
        }
    }

    public static final class Writer implements FrameWriter {
        public final boolean client;
        public boolean closed;
        public final aP headerBlockBuffer;
        public final Xf headerBlockOut;
        public final Xf sink;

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
        public synchronized void data(boolean z, int i, aP aPVar, int i2) throws IOException {
            sendDataFrame(i, AnonymousClass00.A0a(z ? 1 : 0) ? 1 : 0, aPVar, i2);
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
            if (errorCode.spdyGoAwayCode == -1) {
                throw AnonymousClass00.A08("errorCode.spdyGoAwayCode == -1");
            }
            this.sink.A3C(-2147287033);
            this.sink.A3C(8);
            this.sink.A3C(i);
            this.sink.A3C(errorCode.spdyGoAwayCode);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void headers(int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            writeNameValueBlockToBuffer(list);
            int i2 = (int) (this.headerBlockBuffer.A00 + 4);
            this.sink.A3C(-2147287032);
            this.sink.A3C(i2 & 16777215);
            Xf.A00(this.sink, i);
            this.sink.A38(this.headerBlockBuffer);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public int maxDataLength() {
            return 16383;
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void ping(boolean z, int i, int i2) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            if (z != (this.client != ((i & 1) == 1))) {
                throw AnonymousClass00.A08("payload != reply");
            }
            this.sink.A3C(-2147287034);
            this.sink.A3C(4);
            this.sink.A3C(i);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public void pushPromise(int i, int i2, List<Header> list) throws IOException {
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void rstStream(int i, ErrorCode errorCode) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            if (errorCode.spdyRstCode == -1) {
                throw new IllegalArgumentException();
            }
            this.sink.A3C(-2147287037);
            this.sink.A3C(8);
            Xf.A00(this.sink, i);
            this.sink.A3C(errorCode.spdyRstCode);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void settings(Settings settings) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            int bitCount = Integer.bitCount(settings.set);
            this.sink.A3C(-2147287036);
            int i = 0;
            this.sink.A3C(((bitCount << 3) + 4) & 16777215);
            this.sink.A3C(bitCount);
            do {
                if (settings.isSet(i)) {
                    this.sink.A3C(((settings.flags(i) & 255) << 24) | (i & 16777215));
                    this.sink.A3C(settings.values[i]);
                }
                i++;
            } while (i <= 10);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synReply(boolean z, int i, List<Header> list) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            writeNameValueBlockToBuffer(list);
            boolean A0a = AnonymousClass00.A0a(z ? 1 : 0);
            int i2 = (int) (this.headerBlockBuffer.A00 + 4);
            this.sink.A3C(-2147287038);
            this.sink.A3C((((A0a ? 1 : 0) & 255) << 24) | (i2 & 16777215));
            Xf.A00(this.sink, i);
            this.sink.A38(this.headerBlockBuffer);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void synStream(boolean z, boolean z2, int i, int i2, List<Header> list) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            writeNameValueBlockToBuffer(list);
            int i3 = (int) (this.headerBlockBuffer.A00 + 10);
            int i4 = (z ? 1 : 0) | (z2 ? 2 : 0);
            this.sink.A3C(-2147287039);
            this.sink.A3C(((i4 & 255) << 24) | (i3 & 16777215));
            this.sink.A3C(i & Integer.MAX_VALUE);
            this.sink.A3C(Integer.MAX_VALUE & i2);
            this.sink.A3E(0);
            this.sink.A38(this.headerBlockBuffer);
            this.sink.flush();
        }

        @Override // com.squareup.okhttp.internal.framed.FrameWriter
        public synchronized void windowUpdate(int i, long j) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            if (j == 0 || j > 2147483647L) {
                throw AnonymousClass00.A08(C0Z.A00(j, "windowSizeIncrement must be between 1 and 0x7fffffff: "));
            }
            this.sink.A3C(-2147287031);
            this.sink.A3C(8);
            this.sink.A3C(i);
            this.sink.A3C((int) j);
            this.sink.flush();
        }

        private void writeNameValueBlockToBuffer(List<Header> list) throws IOException {
            this.headerBlockOut.A3C(list.size());
            int size = list.size();
            for (int i = 0; i < size; i++) {
                aK aKVar = list.get(i).name;
                this.headerBlockOut.A3C(aKVar.A07());
                this.headerBlockOut.A35(aKVar);
                aK aKVar2 = list.get(i).value;
                this.headerBlockOut.A3C(aKVar2.A07());
                this.headerBlockOut.A35(aKVar2);
            }
            this.headerBlockOut.flush();
        }

        public void sendDataFrame(int i, int i2, aP aPVar, int i3) throws IOException {
            if (this.closed) {
                throw C0122Wf.A04();
            }
            long j = i3;
            if (j > 16777215) {
                throw AnonymousClass00.A08(C0Z.A01("FRAME_TOO_LARGE max size is 16Mib: ", i3));
            }
            Xf.A00(this.sink, i);
            this.sink.A3C(((i2 & 255) << 24) | (16777215 & i3));
            if (i3 > 0) {
                this.sink.write(aPVar, j);
            }
        }

        public Writer(Xf xf, boolean z) {
            this.sink = xf;
            this.client = z;
            Deflater deflater = new Deflater();
            deflater.setDictionary(Spdy3.DICTIONARY);
            aP A01 = aP.A01();
            this.headerBlockBuffer = A01;
            this.headerBlockOut = new aT(new C0144a0(deflater, A01));
        }
    }

    static {
        try {
            DICTIONARY = "\u0000\u0000\u0000\u0007options\u0000\u0000\u0000\u0004head\u0000\u0000\u0000\u0004post\u0000\u0000\u0000\u0003put\u0000\u0000\u0000\u0006delete\u0000\u0000\u0000\u0005trace\u0000\u0000\u0000\u0006accept\u0000\u0000\u0000\u000eaccept-charset\u0000\u0000\u0000\u000faccept-encoding\u0000\u0000\u0000\u000faccept-language\u0000\u0000\u0000\raccept-ranges\u0000\u0000\u0000\u0003age\u0000\u0000\u0000\u0005allow\u0000\u0000\u0000\rauthorization\u0000\u0000\u0000\rcache-control\u0000\u0000\u0000\nconnection\u0000\u0000\u0000\fcontent-base\u0000\u0000\u0000\u0010content-encoding\u0000\u0000\u0000\u0010content-language\u0000\u0000\u0000\u000econtent-length\u0000\u0000\u0000\u0010content-location\u0000\u0000\u0000\u000bcontent-md5\u0000\u0000\u0000\rcontent-range\u0000\u0000\u0000\fcontent-type\u0000\u0000\u0000\u0004date\u0000\u0000\u0000\u0004etag\u0000\u0000\u0000\u0006expect\u0000\u0000\u0000\u0007expires\u0000\u0000\u0000\u0004from\u0000\u0000\u0000\u0004host\u0000\u0000\u0000\bif-match\u0000\u0000\u0000\u0011if-modified-since\u0000\u0000\u0000\rif-none-match\u0000\u0000\u0000\bif-range\u0000\u0000\u0000\u0013if-unmodified-since\u0000\u0000\u0000\rlast-modified\u0000\u0000\u0000\blocation\u0000\u0000\u0000\fmax-forwards\u0000\u0000\u0000\u0006pragma\u0000\u0000\u0000\u0012proxy-authenticate\u0000\u0000\u0000\u0013proxy-authorization\u0000\u0000\u0000\u0005range\u0000\u0000\u0000\u0007referer\u0000\u0000\u0000\u000bretry-after\u0000\u0000\u0000\u0006server\u0000\u0000\u0000\u0002te\u0000\u0000\u0000\u0007trailer\u0000\u0000\u0000\u0011transfer-encoding\u0000\u0000\u0000\u0007upgrade\u0000\u0000\u0000\nuser-agent\u0000\u0000\u0000\u0004vary\u0000\u0000\u0000\u0003via\u0000\u0000\u0000\u0007warning\u0000\u0000\u0000\u0010www-authenticate\u0000\u0000\u0000\u0006method\u0000\u0000\u0000\u0003get\u0000\u0000\u0000\u0006status\u0000\u0000\u0000\u0006200 OK\u0000\u0000\u0000\u0007version\u0000\u0000\u0000\bHTTP/1.1\u0000\u0000\u0000\u0003url\u0000\u0000\u0000\u0006public\u0000\u0000\u0000\nset-cookie\u0000\u0000\u0000\nkeep-alive\u0000\u0000\u0000\u0006origin100101201202205206300302303304305306307402405406407408409410411412413414415416417502504505203 Non-Authoritative Information204 No Content301 Moved Permanently400 Bad Request401 Unauthorized403 Forbidden404 Not Found500 Internal Server Error501 Not Implemented503 Service UnavailableJan Feb Mar Apr May Jun Jul Aug Sept Oct Nov Dec 00:00:00 Mon, Tue, Wed, Thu, Fri, Sat, Sun, GMTchunked,text/html,image/png,image/jpg,image/gif,application/xml,application/xhtml+xml,text/plain,text/javascript,publicprivatemax-age=gzip,deflate,sdchcharset=utf-8charset=iso-8859-1,utf-,*,enq=0.".getBytes(Util.UTF_8.name());
        } catch (UnsupportedEncodingException unused) {
            throw C0122Wf.A06();
        }
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameReader newReader(ab abVar, boolean z) {
        return new Reader(abVar, z);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public FrameWriter newWriter(Xf xf, boolean z) {
        return new Writer(xf, z);
    }

    @Override // com.squareup.okhttp.internal.framed.Variant
    public Protocol getProtocol() {
        return Protocol.SPDY_3;
    }
}
