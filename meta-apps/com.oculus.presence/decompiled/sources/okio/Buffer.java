package okio;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import com.facebook.acra.util.UrlEncodingWriter;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import com.facebook.msys.mci.DefaultCrypto;
import java.io.Closeable;
import java.io.EOFException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.ByteBuffer;
import java.nio.channels.ByteChannel;
import java.nio.charset.Charset;
import java.security.InvalidKeyException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;
import kotlin.text.Typography;

/* loaded from: classes.dex */
public final class Buffer implements BufferedSource, BufferedSink, Cloneable, ByteChannel {
    public static final byte[] DIGITS = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102};
    public static final int REPLACEMENT_CHARACTER = 65533;
    public Segment head;
    public long size;

    public final class UnsafeCursor implements Closeable {
        public Buffer buffer;
        public byte[] data;
        public boolean readWrite;
        public Segment segment;
        public long offset = -1;
        public int start = -1;
        public int end = -1;

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            if (this.buffer == null) {
                throw AnonymousClass000.A0Z("not attached to a buffer");
            }
            this.buffer = null;
            this.segment = null;
            this.offset = -1L;
            this.data = null;
            this.start = -1;
            this.end = -1;
        }

        public final long expandBuffer(int i) {
            if (i <= 0) {
                throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("minByteCount <= 0: "), i));
            }
            if (i > 8192) {
                throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("minByteCount > Segment.SIZE: "), i));
            }
            Buffer buffer = this.buffer;
            if (buffer == null) {
                throw AnonymousClass000.A0Z("not attached to a buffer");
            }
            if (!this.readWrite) {
                throw AnonymousClass000.A0Z("expandBuffer() only permitted for read/write buffers");
            }
            long j = buffer.size;
            Segment writableSegment = buffer.writableSegment(i);
            int i2 = 8192 - writableSegment.limit;
            writableSegment.limit = 8192;
            long j2 = i2;
            this.buffer.size = j + j2;
            this.segment = writableSegment;
            this.offset = j;
            this.data = writableSegment.data;
            this.start = 8192 - i2;
            this.end = 8192;
            return j2;
        }

        public final int next() {
            long j = this.offset;
            if (j != this.buffer.size) {
                return seek(j == -1 ? 0L : j + (this.end - this.start));
            }
            throw new IllegalStateException();
        }

        public final long resizeBuffer(long j) {
            String str;
            Buffer buffer = this.buffer;
            if (buffer == null) {
                str = "not attached to a buffer";
            } else {
                if (this.readWrite) {
                    long j2 = buffer.size;
                    if (j <= j2) {
                        if (j < 0) {
                            throw AnonymousClass000.A0X(C00170Hu.A07("newSize < 0: ", j));
                        }
                        long j3 = j2 - j;
                        while (true) {
                            if (j3 <= 0) {
                                break;
                            }
                            Buffer buffer2 = this.buffer;
                            Segment segment = buffer2.head.prev;
                            int i = segment.limit;
                            long j4 = i - segment.pos;
                            if (j4 > j3) {
                                segment.limit = (int) (i - j3);
                                break;
                            }
                            AnonymousClass001.A1S(buffer2, segment);
                            j3 -= j4;
                        }
                        this.segment = null;
                        this.offset = j;
                        this.data = null;
                        this.start = -1;
                        this.end = -1;
                    } else if (j > j2) {
                        long j5 = j - j2;
                        boolean z = true;
                        while (j5 > 0) {
                            Segment writableSegment = this.buffer.writableSegment(1);
                            int i2 = writableSegment.limit;
                            int min = (int) Math.min(j5, 8192 - i2);
                            int i3 = i2 + min;
                            writableSegment.limit = i3;
                            j5 -= min;
                            if (z) {
                                this.segment = writableSegment;
                                this.offset = j2;
                                this.data = writableSegment.data;
                                this.start = i3 - min;
                                this.end = i3;
                                z = false;
                            }
                        }
                    }
                    this.buffer.size = j;
                    return j2;
                }
                str = "resizeBuffer() only permitted for read/write buffers";
            }
            throw AnonymousClass000.A0Z(str);
        }

        public final int seek(long j) {
            if (j >= -1) {
                Buffer buffer = this.buffer;
                long j2 = buffer.size;
                if (j <= j2) {
                    if (j == -1 || j == j2) {
                        this.segment = null;
                        this.offset = j;
                        this.data = null;
                        this.start = -1;
                        this.end = -1;
                        return -1;
                    }
                    long j3 = 0;
                    Segment segment = buffer.head;
                    Segment segment2 = segment;
                    Segment segment3 = this.segment;
                    if (segment3 != null) {
                        long j4 = this.offset - (this.start - segment3.pos);
                        if (j4 > j) {
                            segment2 = segment3;
                            j2 = j4;
                        } else {
                            segment = segment3;
                            j3 = j4;
                        }
                    }
                    if (j2 - j > j - j3) {
                        while (true) {
                            long A0T = AnonymousClass002.A0T(segment);
                            if (j < A0T + j3) {
                                break;
                            }
                            j3 += A0T;
                            segment = segment.next;
                        }
                    } else {
                        j3 = j2;
                        segment = segment2;
                        while (j3 > j) {
                            segment = segment.prev;
                            j3 -= AnonymousClass002.A0T(segment);
                        }
                    }
                    if (this.readWrite && segment.shared) {
                        Segment unsharedCopy = segment.unsharedCopy();
                        Buffer buffer2 = this.buffer;
                        if (buffer2.head == segment) {
                            buffer2.head = unsharedCopy;
                        }
                        segment.push(unsharedCopy);
                        segment = unsharedCopy;
                        unsharedCopy.prev.pop();
                    }
                    this.segment = segment;
                    this.offset = j;
                    this.data = segment.data;
                    int i = segment.pos + ((int) (j - j3));
                    this.start = i;
                    int i2 = segment.limit;
                    this.end = i2;
                    return i2 - i;
                }
            }
            throw new ArrayIndexOutOfBoundsException(String.format("offset=%s > size=%s", Long.valueOf(j), Long.valueOf(this.buffer.size)));
        }
    }

    @Override // okio.BufferedSource, okio.BufferedSink
    public Buffer buffer() {
        return this;
    }

    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
    }

    public final Buffer copyTo(OutputStream outputStream) {
        copyTo(outputStream, 0L, this.size);
        return this;
    }

    @Override // okio.BufferedSink
    public BufferedSink emit() {
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer emitCompleteSegments() {
        return this;
    }

    @Override // okio.BufferedSink, okio.Sink, java.io.Flushable
    public void flush() {
    }

    @Override // okio.BufferedSource
    public Buffer getBuffer() {
        return this;
    }

    public final byte getByte(long j) {
        Segment segment;
        int i;
        long j2 = j;
        Util.checkOffsetAndCount(this.size, j2, 1L);
        long j3 = this.size;
        if (j3 - j > j) {
            segment = this.head;
            while (true) {
                int i2 = segment.limit;
                i = segment.pos;
                long j4 = i2 - i;
                if (j2 < j4) {
                    break;
                }
                j2 -= j4;
                segment = segment.next;
            }
        } else {
            j2 = j - j3;
            segment = this.head;
            do {
                segment = segment.prev;
                int i3 = segment.limit;
                i = segment.pos;
                j2 += i3 - i;
            } while (j2 < 0);
        }
        return segment.data[i + ((int) j2)];
    }

    @Override // java.nio.channels.Channel
    public boolean isOpen() {
        return true;
    }

    @Override // okio.BufferedSource
    public boolean rangeEquals(long j, ByteString byteString) {
        return rangeEquals(j, byteString, 0, byteString.size());
    }

    @Override // okio.BufferedSource
    public int select(Options options) {
        int selectPrefix = selectPrefix(options, false);
        if (selectPrefix == -1) {
            return -1;
        }
        try {
            skip(options.byteStrings[selectPrefix].size());
            return selectPrefix;
        } catch (EOFException unused) {
            throw AnonymousClass003.A0L();
        }
    }

    public Segment writableSegment(int i) {
        if (i < 1 || i > 8192) {
            throw AnonymousClass003.A0N();
        }
        Segment segment = this.head;
        if (segment == null) {
            Segment take = SegmentPool.take();
            this.head = take;
            take.prev = take;
            take.next = take;
            return take;
        }
        Segment segment2 = segment.prev;
        if (segment2.limit + i <= 8192 && segment2.owner) {
            return segment2;
        }
        Segment take2 = SegmentPool.take();
        segment2.push(take2);
        return take2;
    }

    @Override // okio.BufferedSink
    public Buffer writeByte(int i) {
        Segment writableSegment = writableSegment(1);
        byte[] bArr = writableSegment.data;
        int i2 = writableSegment.limit;
        writableSegment.limit = i2 + 1;
        bArr[i2] = (byte) i;
        this.size++;
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeInt(int i) {
        Segment writableSegment = writableSegment(4);
        byte[] bArr = writableSegment.data;
        int i2 = writableSegment.limit;
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((i >>> 24) & 255);
        int i4 = i3 + 1;
        bArr[i3] = (byte) ((i >>> 16) & 255);
        int i5 = i4 + 1;
        bArr[i4] = (byte) ((i >>> 8) & 255);
        bArr[i5] = (byte) (i & 255);
        writableSegment.limit = i5 + 1;
        this.size += 4;
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeShort(int i) {
        Segment writableSegment = writableSegment(2);
        byte[] bArr = writableSegment.data;
        int i2 = writableSegment.limit;
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((i >>> 8) & 255);
        bArr[i3] = (byte) (i & 255);
        writableSegment.limit = i3 + 1;
        this.size += 2;
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeShortLe(int i) {
        writeShort((int) Util.reverseBytesShort((short) i));
        return this;
    }

    public final Buffer writeTo(OutputStream outputStream, long j) {
        long j2 = j;
        if (outputStream == null) {
            throw AnonymousClass000.A0X("out == null");
        }
        Util.checkOffsetAndCount(this.size, 0L, j2);
        Segment segment = this.head;
        while (j2 > 0) {
            int i = segment.limit;
            int i2 = segment.pos;
            int min = (int) Math.min(j2, i - i2);
            outputStream.write(segment.data, i2, min);
            int i3 = segment.pos + min;
            segment.pos = i3;
            long j3 = min;
            this.size -= j3;
            j2 -= j3;
            if (i3 == segment.limit) {
                Segment pop = segment.pop();
                this.head = pop;
                SegmentPool.recycle(segment);
                segment = pop;
            }
        }
        return this;
    }

    public final void clear() {
        try {
            skip(this.size);
        } catch (EOFException e) {
            throw AnonymousClass003.A0M(e);
        }
    }

    public Buffer clone() {
        Buffer buffer = new Buffer();
        long j = this.size;
        if (j != 0) {
            Segment sharedCopy = this.head.sharedCopy();
            buffer.head = sharedCopy;
            sharedCopy.prev = sharedCopy;
            sharedCopy.next = sharedCopy;
            Segment segment = this.head;
            while (true) {
                segment = segment.next;
                if (segment == segment) {
                    break;
                }
                sharedCopy.prev.push(segment.sharedCopy());
            }
            buffer.size = j;
        }
        return buffer;
    }

    public final long completeSegmentByteCount() {
        long j = this.size;
        if (j == 0) {
            return 0L;
        }
        Segment segment = this.head.prev;
        return (segment.limit >= 8192 || !segment.owner) ? j : j - (r1 - segment.pos);
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof Buffer) {
                Buffer buffer = (Buffer) obj;
                long j = this.size;
                if (j == buffer.size) {
                    long j2 = 0;
                    if (j != 0) {
                        Segment segment = this.head;
                        Segment segment2 = buffer.head;
                        int i = segment.pos;
                        int i2 = segment2.pos;
                        while (j2 < j) {
                            long A05 = AnonymousClass003.A05(segment2.limit, i2, segment.limit - i);
                            int i3 = 0;
                            while (i3 < A05) {
                                int i4 = i + 1;
                                int i5 = i2 + 1;
                                if (segment.data[i] == segment2.data[i2]) {
                                    i3++;
                                    i = i4;
                                    i2 = i5;
                                }
                            }
                            if (i == segment.limit) {
                                segment = segment.next;
                                i = segment.pos;
                            }
                            if (i2 == segment2.limit) {
                                segment2 = segment2.next;
                                i2 = segment2.pos;
                            }
                            j2 += A05;
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    @Override // okio.BufferedSource
    public boolean exhausted() {
        return AnonymousClass000.A1T((this.size > 0L ? 1 : (this.size == 0L ? 0 : -1)));
    }

    public int hashCode() {
        Segment segment = this.head;
        int i = 1;
        if (segment == null) {
            return 0;
        }
        do {
            int i2 = segment.limit;
            for (int i3 = segment.pos; i3 < i2; i3++) {
                i = (i * 31) + segment.data[i3];
            }
            segment = segment.next;
        } while (segment != segment);
        return i;
    }

    public final ByteString hmacSha1(ByteString byteString) {
        return hmac("HmacSHA1", byteString);
    }

    public final ByteString hmacSha256(ByteString byteString) {
        return hmac(DefaultCrypto.HMAC_SHA256, byteString);
    }

    public final ByteString hmacSha512(ByteString byteString) {
        return hmac("HmacSHA512", byteString);
    }

    @Override // okio.BufferedSource
    public long indexOf(ByteString byteString, long j) {
        String str;
        if (byteString.size() != 0) {
            long j2 = 0;
            if (j >= 0) {
                Segment segment = this.head;
                if (segment != null) {
                    long j3 = this.size;
                    if (j3 - j >= j) {
                        while (true) {
                            j3 = j2;
                            j2 += AnonymousClass002.A0T(segment);
                            if (j2 >= j) {
                                break;
                            }
                            segment = segment.next;
                        }
                    } else {
                        while (j3 > j) {
                            segment = segment.prev;
                            j3 -= AnonymousClass002.A0T(segment);
                        }
                    }
                    byte b = byteString.getByte(0);
                    int size = byteString.size();
                    long j4 = 1 + (this.size - size);
                    while (j3 < j4) {
                        byte[] bArr = segment.data;
                        long j5 = segment.limit;
                        long j6 = segment.pos;
                        int min = (int) Math.min(j5, (j6 + j4) - j3);
                        for (int i = (int) ((j6 + j) - j3); i < min; i++) {
                            if (bArr[i] == b) {
                                if (rangeEquals(segment, i + 1, byteString, 1, size)) {
                                    return (i - segment.pos) + j3;
                                }
                            }
                        }
                        j = AnonymousClass002.A0T(segment) + j3;
                        segment = segment.next;
                        j3 = j;
                    }
                }
                return -1L;
            }
            str = "fromIndex < 0";
        } else {
            str = "bytes is empty";
        }
        throw AnonymousClass000.A0X(str);
    }

    @Override // okio.BufferedSource
    public long indexOfElement(ByteString byteString, long j) {
        int i;
        int i2;
        long j2 = j;
        long j3 = 0;
        if (j < 0) {
            throw AnonymousClass000.A0X("fromIndex < 0");
        }
        Segment segment = this.head;
        if (segment != null) {
            long j4 = this.size;
            if (j4 - j >= j) {
                while (true) {
                    j4 = j3;
                    j3 += AnonymousClass002.A0T(segment);
                    if (j3 >= j) {
                        break;
                    }
                    segment = segment.next;
                }
            } else {
                while (j4 > j) {
                    segment = segment.prev;
                    j4 -= AnonymousClass002.A0T(segment);
                }
            }
            if (byteString.size() == 2) {
                byte b = byteString.getByte(0);
                byte b2 = byteString.getByte(1);
                while (j4 < this.size) {
                    byte[] bArr = segment.data;
                    i = segment.pos;
                    i2 = (int) ((i + j2) - j4);
                    int i3 = segment.limit;
                    while (i2 < i3) {
                        byte b3 = bArr[i2];
                        if (b3 != b && b3 != b2) {
                            i2++;
                        }
                        return (i2 - i) + j4;
                    }
                    j2 = (i3 - i) + j4;
                    segment = segment.next;
                    j4 = j2;
                }
            } else {
                byte[] internalArray = byteString.internalArray();
                while (j4 < this.size) {
                    byte[] bArr2 = segment.data;
                    i = segment.pos;
                    i2 = (int) ((i + j2) - j4);
                    int i4 = segment.limit;
                    while (i2 < i4) {
                        byte b4 = bArr2[i2];
                        for (byte b5 : internalArray) {
                            if (b4 == b5) {
                                return (i2 - i) + j4;
                            }
                        }
                        i2++;
                    }
                    j2 = (i4 - i) + j4;
                    segment = segment.next;
                    j4 = j2;
                }
            }
        }
        return -1L;
    }

    @Override // okio.BufferedSource
    public InputStream inputStream() {
        return new InputStream() { // from class: okio.Buffer.2
            @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
            public void close() {
            }

            @Override // java.io.InputStream
            public int available() {
                return (int) Math.min(Buffer.this.size, 2147483647L);
            }

            @Override // java.io.InputStream
            public int read(byte[] bArr, int i, int i2) {
                return Buffer.this.read(bArr, i, i2);
            }

            public String toString() {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append(Buffer.this);
                return AnonymousClass000.A0k(".inputStream()", A0z);
            }

            @Override // java.io.InputStream
            public int read() {
                Buffer buffer = Buffer.this;
                if (buffer.size > 0) {
                    return buffer.readByte() & 255;
                }
                return -1;
            }
        };
    }

    public final ByteString md5() {
        return digest("MD5");
    }

    @Override // okio.BufferedSink
    public OutputStream outputStream() {
        return new OutputStream() { // from class: okio.Buffer.1
            @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
            public void close() {
            }

            @Override // java.io.OutputStream, java.io.Flushable
            public void flush() {
            }

            @Override // java.io.OutputStream
            public void write(int i) {
                Buffer.this.writeByte((int) ((byte) i));
            }

            public String toString() {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append(Buffer.this);
                return AnonymousClass000.A0k(".outputStream()", A0z);
            }

            @Override // java.io.OutputStream
            public void write(byte[] bArr, int i, int i2) {
                Buffer.this.write(bArr, i, i2);
            }
        };
    }

    @Override // okio.BufferedSource
    public BufferedSource peek() {
        return new RealBufferedSource(new PeekSource(this));
    }

    @Override // okio.Source
    public long read(Buffer buffer, long j) {
        String str;
        if (buffer == null) {
            str = "sink == null";
        } else {
            if (j >= 0) {
                long j2 = this.size;
                if (j2 == 0) {
                    return -1L;
                }
                if (j > j2) {
                    j = j2;
                }
                buffer.write(this, j);
                return j;
            }
            str = C00170Hu.A07("byteCount < 0: ", j);
        }
        throw AnonymousClass000.A0X(str);
    }

    @Override // okio.BufferedSource
    public long readAll(Sink sink) {
        long j = this.size;
        if (j > 0) {
            sink.write(this, j);
        }
        return j;
    }

    public final UnsafeCursor readAndWriteUnsafe(UnsafeCursor unsafeCursor) {
        if (unsafeCursor.buffer != null) {
            throw AnonymousClass000.A0Z("already attached to a buffer");
        }
        unsafeCursor.buffer = this;
        unsafeCursor.readWrite = true;
        return unsafeCursor;
    }

    @Override // okio.BufferedSource
    public byte readByte() {
        long j = this.size;
        if (j == 0) {
            throw AnonymousClass000.A0Z("size == 0");
        }
        Segment segment = this.head;
        int i = segment.pos;
        int i2 = segment.limit;
        int i3 = i + 1;
        byte b = segment.data[i];
        this.size = j - 1;
        if (i3 == i2) {
            AnonymousClass001.A1S(this, segment);
            return b;
        }
        segment.pos = i3;
        return b;
    }

    @Override // okio.BufferedSource
    public byte[] readByteArray(long j) {
        Util.checkOffsetAndCount(this.size, 0L, j);
        if (j > 2147483647L) {
            throw AnonymousClass000.A0X(C00170Hu.A07("byteCount > Integer.MAX_VALUE: ", j));
        }
        byte[] bArr = new byte[(int) j];
        readFully(bArr);
        return bArr;
    }

    /* JADX WARN: Removed duplicated region for block: B:44:0x0074 A[SYNTHETIC] */
    @Override // okio.BufferedSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public long readDecimalLong() {
        /*
            r19 = this;
            r6 = r19
            long r1 = r6.size
            r4 = 0
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 == 0) goto La1
            r7 = 0
            r17 = -7
            r16 = 0
            r15 = 0
        L10:
            okio.Segment r9 = r6.head
            byte[] r8 = r9.data
            int r3 = r9.pos
            int r2 = r9.limit
        L18:
            if (r3 >= r2) goto L89
            r11 = r8[r3]
            r12 = 48
            if (r11 < r12) goto L5b
            r0 = 57
            if (r11 > r0) goto L72
            int r12 = r12 - r11
            r13 = -922337203685477580(0xf333333333333334, double:-8.390303882365713E246)
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 < 0) goto L37
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 != 0) goto L68
            long r0 = (long) r12
            int r10 = (r0 > r17 ? 1 : (r0 == r17 ? 0 : -1))
            if (r10 >= 0) goto L68
        L37:
            okio.Buffer r1 = new okio.Buffer
            r1.<init>()
            r1.writeDecimalLong(r4)
            r1.writeByte(r11)
            if (r16 != 0) goto L47
            r1.readByte()
        L47:
            java.lang.String r0 = "Number too large: "
            java.lang.String r1 = r1.readUtf8()
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r1 = X.AnonymousClass000.A0k(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L5b:
            r0 = 45
            if (r11 != r0) goto L72
            if (r7 != 0) goto L88
            r0 = 1
            long r17 = r17 - r0
            r16 = 1
            goto L6d
        L68:
            r0 = 10
            long r4 = r4 * r0
            long r0 = (long) r12
            long r4 = r4 + r0
        L6d:
            int r3 = r3 + 1
            int r7 = r7 + 1
            goto L18
        L72:
            if (r7 != 0) goto L88
            java.lang.String r0 = "Expected leading [0-9] or '-' character but was 0x"
            java.lang.String r1 = java.lang.Integer.toHexString(r11)
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r1 = X.AnonymousClass000.A0k(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L88:
            r15 = 1
        L89:
            if (r3 != r2) goto L9e
            X.AnonymousClass001.A1S(r6, r9)
        L8e:
            if (r15 != 0) goto L94
            okio.Segment r0 = r6.head
            if (r0 != 0) goto L10
        L94:
            long r2 = r6.size
            long r0 = (long) r7
            long r2 = r2 - r0
            r6.size = r2
            if (r16 != 0) goto L9d
            long r4 = -r4
        L9d:
            return r4
        L9e:
            r9.pos = r3
            goto L8e
        La1:
            java.lang.String r0 = "size == 0"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Buffer.readDecimalLong():long");
    }

    public final Buffer readFrom(InputStream inputStream, long j) {
        if (j < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A07("byteCount < 0: ", j));
        }
        readFrom(inputStream, j, false);
        return this;
    }

    @Override // okio.BufferedSource
    public void readFully(Buffer buffer, long j) {
        long j2 = this.size;
        if (j2 >= j) {
            buffer.write(this, j);
        } else {
            buffer.write(this, j2);
            throw new EOFException();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0058 A[EDGE_INSN: B:36:0x0058->B:33:0x0058 BREAK  A[LOOP:0: B:4:0x000c->B:35:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x005f  */
    @Override // okio.BufferedSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public long readHexadecimalUnsignedLong() {
        /*
            r15 = this;
            long r1 = r15.size
            r13 = 0
            int r0 = (r1 > r13 ? 1 : (r1 == r13 ? 0 : -1))
            if (r0 == 0) goto L95
            r12 = 0
            r4 = 0
            r6 = 0
        Lc:
            okio.Segment r8 = r15.head
            byte[] r7 = r8.data
            int r3 = r8.pos
            int r2 = r8.limit
        L14:
            if (r3 >= r2) goto L4d
            r9 = r7[r3]
            r0 = 48
            if (r9 < r0) goto L4a
            r0 = 57
            if (r9 > r0) goto L32
            int r1 = r9 + (-48)
        L22:
            r10 = -1152921504606846976(0xf000000000000000, double:-3.105036184601418E231)
            long r10 = r10 & r4
            int r0 = (r10 > r13 ? 1 : (r10 == r13 ? 0 : -1))
            if (r0 != 0) goto L62
            r0 = 4
            long r4 = r4 << r0
            long r0 = (long) r1
            long r4 = r4 | r0
            int r3 = r3 + 1
            int r6 = r6 + 1
            goto L14
        L32:
            r0 = 97
            if (r9 < r0) goto L3f
            r0 = 102(0x66, float:1.43E-43)
            if (r9 > r0) goto L4a
            int r0 = r9 + (-97)
        L3c:
            int r1 = r0 + 10
            goto L22
        L3f:
            r0 = 65
            if (r9 < r0) goto L4a
            r0 = 70
            if (r9 > r0) goto L4a
            int r0 = r9 + (-65)
            goto L3c
        L4a:
            if (r6 == 0) goto L81
            r12 = 1
        L4d:
            if (r3 != r2) goto L5f
            X.AnonymousClass001.A1S(r15, r8)
        L52:
            if (r12 != 0) goto L58
            okio.Segment r0 = r15.head
            if (r0 != 0) goto Lc
        L58:
            long r2 = r15.size
            long r0 = (long) r6
            long r2 = r2 - r0
            r15.size = r2
            return r4
        L5f:
            r8.pos = r3
            goto L52
        L62:
            okio.Buffer r1 = new okio.Buffer
            r1.<init>()
            r1.writeHexadecimalUnsignedLong(r4)
            r1.writeByte(r9)
            java.lang.String r0 = "Number too large: "
            java.lang.String r1 = r1.readUtf8()
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r1 = X.AnonymousClass000.A0k(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L81:
            java.lang.String r0 = "Expected leading [0-9a-fA-F] character but was 0x"
            java.lang.String r1 = java.lang.Integer.toHexString(r9)
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r1 = X.AnonymousClass000.A0k(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L95:
            java.lang.String r0 = "size == 0"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Buffer.readHexadecimalUnsignedLong():long");
    }

    @Override // okio.BufferedSource
    public int readInt() {
        long j = this.size;
        if (j < 4) {
            throw AnonymousClass000.A0Z(C00170Hu.A07("size < 4: ", j));
        }
        Segment segment = this.head;
        int i = segment.pos;
        int i2 = segment.limit;
        if (i2 - i < 4) {
            return ((readByte() & 255) << 24) | ((readByte() & 255) << 16) | ((readByte() & 255) << 8) | (readByte() & 255);
        }
        byte[] bArr = segment.data;
        int i3 = i + 1;
        int i4 = i3 + 1;
        int i5 = ((bArr[i] & 255) << 24) | ((bArr[i3] & 255) << 16);
        int i6 = i4 + 1;
        int i7 = i5 | ((bArr[i4] & 255) << 8);
        int i8 = i6 + 1;
        int i9 = i7 | (bArr[i6] & 255);
        this.size = j - 4;
        if (i8 == i2) {
            AnonymousClass001.A1S(this, segment);
            return i9;
        }
        segment.pos = i8;
        return i9;
    }

    @Override // okio.BufferedSource
    public long readLong() {
        long j = this.size;
        if (j < 8) {
            throw AnonymousClass000.A0Z(C00170Hu.A07("size < 8: ", j));
        }
        Segment segment = this.head;
        int i = segment.pos;
        int i2 = segment.limit;
        if (i2 - i < 8) {
            return ((readInt() & 4294967295L) << 32) | (4294967295L & readInt());
        }
        byte[] bArr = segment.data;
        int i3 = i + 1 + 1 + 1 + 1;
        long j2 = ((bArr[i] & 255) << 56) | ((bArr[r1] & 255) << 48) | ((bArr[r13] & 255) << 40) | ((bArr[r12] & 255) << 32);
        long j3 = j2 | ((bArr[i3] & 255) << 24) | ((bArr[r13] & 255) << 16);
        int i4 = i3 + 1 + 1 + 1 + 1;
        long j4 = (bArr[r11] & 255) | ((bArr[r12] & 255) << 8) | j3;
        this.size = j - 8;
        if (i4 == i2) {
            AnonymousClass001.A1S(this, segment);
            return j4;
        }
        segment.pos = i4;
        return j4;
    }

    @Override // okio.BufferedSource
    public short readShort() {
        int i;
        long j = this.size;
        if (j < 2) {
            throw AnonymousClass000.A0Z(C00170Hu.A07("size < 2: ", j));
        }
        Segment segment = this.head;
        int i2 = segment.pos;
        int i3 = segment.limit;
        if (i3 - i2 < 2) {
            i = ((readByte() & 255) << 8) | (readByte() & 255);
        } else {
            byte[] bArr = segment.data;
            int i4 = i2 + 1;
            int i5 = i4 + 1;
            i = ((bArr[i2] & 255) << 8) | (bArr[i4] & 255);
            this.size = j - 2;
            if (i5 == i3) {
                AnonymousClass001.A1S(this, segment);
            } else {
                segment.pos = i5;
            }
        }
        return (short) i;
    }

    @Override // okio.BufferedSource
    public String readString(long j, Charset charset) {
        String str;
        Util.checkOffsetAndCount(this.size, 0L, j);
        if (charset == null) {
            str = "charset == null";
        } else {
            if (j <= 2147483647L) {
                if (j == 0) {
                    return "";
                }
                Segment segment = this.head;
                int i = segment.pos;
                if (i + j > segment.limit) {
                    return new String(readByteArray(j), charset);
                }
                String str2 = new String(segment.data, i, (int) j, charset);
                int i2 = (int) (segment.pos + j);
                segment.pos = i2;
                this.size -= j;
                if (i2 != segment.limit) {
                    return str2;
                }
                AnonymousClass001.A1S(this, segment);
                return str2;
            }
            str = C00170Hu.A07("byteCount > Integer.MAX_VALUE: ", j);
        }
        throw AnonymousClass000.A0X(str);
    }

    public final UnsafeCursor readUnsafe(UnsafeCursor unsafeCursor) {
        if (unsafeCursor.buffer != null) {
            throw AnonymousClass000.A0Z("already attached to a buffer");
        }
        unsafeCursor.buffer = this;
        unsafeCursor.readWrite = false;
        return unsafeCursor;
    }

    @Override // okio.BufferedSource
    public String readUtf8(long j) {
        return readString(j, Util.UTF_8);
    }

    @Override // okio.BufferedSource
    public int readUtf8CodePoint() {
        long j;
        int i;
        int i2;
        int i3;
        if (this.size == 0) {
            throw new EOFException();
        }
        byte b = getByte(0L);
        if ((b & 128) == 0) {
            i = b & Byte.MAX_VALUE;
            i2 = 1;
            i3 = 0;
        } else if ((b & 224) == 192) {
            i = b & 31;
            i2 = 2;
            i3 = 128;
        } else if ((b & 240) == 224) {
            i = b & AppStateParser.LAST_UPDATE_MS_LENGTH;
            i2 = 3;
            i3 = 2048;
        } else {
            if ((b & 248) != 240) {
                j = 1;
                skip(j);
            }
            i = b & 7;
            i2 = 4;
            i3 = 65536;
        }
        long j2 = this.size;
        long j3 = i2;
        if (j2 < j3) {
            StringBuilder A0o = AnonymousClass000.A0o("size < ");
            A0o.append(i2);
            A0o.append(": ");
            A0o.append(j2);
            AnonymousClass001.A1Q(" (to read code point prefixed 0x", A0o, b);
            throw new EOFException(AnonymousClass000.A0k(")", A0o));
        }
        for (int i4 = 1; i4 < i2; i4++) {
            j = i4;
            byte b2 = getByte(j);
            if ((b2 & 192) != 128) {
                skip(j);
                break;
            }
            i = (i << 6) | (b2 & UrlEncodingWriter.UTF16_REPLACEMENT_BYTE);
        }
        skip(j3);
        return (i > 1114111 || (i >= 55296 && i <= 57343) || i < i3) ? REPLACEMENT_CHARACTER : i;
    }

    public String readUtf8Line(long j) {
        String readUtf8;
        long j2 = 1;
        if (j > 0) {
            long j3 = j - 1;
            if (getByte(j3) == 13) {
                readUtf8 = readUtf8(j3);
                j2 = 2;
                skip(j2);
                return readUtf8;
            }
        }
        readUtf8 = readUtf8(j);
        skip(j2);
        return readUtf8;
    }

    @Override // okio.BufferedSource
    public String readUtf8LineStrict(long j) {
        if (j < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A07("limit < 0: ", j));
        }
        long j2 = j != Long.MAX_VALUE ? j + 1 : Long.MAX_VALUE;
        long indexOf = indexOf((byte) 10, 0L, j2);
        if (indexOf != -1) {
            return readUtf8Line(indexOf);
        }
        if (j2 < this.size && getByte(j2 - 1) == 13 && getByte(j2) == 10) {
            return readUtf8Line(j2);
        }
        Buffer buffer = new Buffer();
        copyTo(buffer, 0L, Math.min(32L, this.size));
        StringBuilder A0o = AnonymousClass000.A0o("\\n not found: limit=");
        A0o.append(Math.min(this.size, j));
        A0o.append(" content=");
        A0o.append(buffer.readByteString().hex());
        throw new EOFException(AnonymousClass000.A0l(A0o, Typography.ellipsis));
    }

    @Override // okio.BufferedSource
    public boolean request(long j) {
        return AnonymousClass001.A1T((this.size > j ? 1 : (this.size == j ? 0 : -1)));
    }

    @Override // okio.BufferedSource
    public void require(long j) {
        if (this.size < j) {
            throw new EOFException();
        }
    }

    public List segmentSizes() {
        Segment segment = this.head;
        if (segment == null) {
            return Collections.emptyList();
        }
        ArrayList A0v = AnonymousClass000.A0v();
        AnonymousClass002.A1O(A0v, segment.limit - segment.pos);
        Segment segment2 = segment;
        while (true) {
            segment2 = segment2.next;
            if (segment2 == segment) {
                return A0v;
            }
            AnonymousClass002.A1O(A0v, segment2.limit - segment2.pos);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x004e, code lost:
    
        r0 = r6[r2];
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x007c, code lost:
    
        if (r17 == false) goto L40;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int selectPrefix(okio.Options r16, boolean r17) {
        /*
            r15 = this;
            okio.Segment r9 = r15.head
            r14 = -2
            r1 = r16
            if (r9 != 0) goto L10
            if (r17 != 0) goto L7e
            okio.ByteString r0 = okio.ByteString.EMPTY
            int r0 = r1.indexOf(r0)
        Lf:
            return r0
        L10:
            byte[] r8 = r9.data
            int r3 = r9.pos
            int r7 = r9.limit
            int[] r6 = r1.trie
            r5 = -1
            r13 = -1
            r1 = r9
            r0 = 0
        L1c:
            int r2 = r0 + 1
            r11 = r6[r0]
            int r10 = r2 + 1
            r0 = r6[r2]
            if (r0 == r5) goto L27
            r13 = r0
        L27:
            if (r1 == 0) goto L7c
            r12 = 0
            if (r11 >= 0) goto L5a
            int r0 = -r11
            int r11 = r10 + r0
        L2f:
            int r4 = r3 + 1
            r0 = r8[r3]
            r3 = r0 & 255(0xff, float:3.57E-43)
            int r2 = r10 + 1
            r0 = r6[r10]
            if (r3 != r0) goto L7f
            boolean r0 = X.AnonymousClass000.A1V(r2, r11)
            if (r4 != r7) goto L55
            okio.Segment r1 = r1.next
            int r4 = r1.pos
            byte[] r8 = r1.data
            int r7 = r1.limit
            if (r1 != r9) goto L55
            if (r0 == 0) goto L7c
            r1 = r12
        L4e:
            r0 = r6[r2]
        L50:
            if (r0 >= 0) goto Lf
            int r0 = -r0
            r3 = r4
            goto L1c
        L55:
            if (r0 != 0) goto L4e
            r3 = r4
            r10 = r2
            goto L2f
        L5a:
            int r4 = r3 + 1
            r0 = r8[r3]
            r3 = r0 & 255(0xff, float:3.57E-43)
            int r2 = r10 + r11
        L62:
            if (r10 == r2) goto L7f
            r0 = r6[r10]
            if (r3 != r0) goto L79
            int r10 = r10 + r11
            r0 = r6[r10]
            if (r4 != r7) goto L50
            okio.Segment r1 = r1.next
            int r4 = r1.pos
            byte[] r8 = r1.data
            int r7 = r1.limit
            if (r1 != r9) goto L50
            r1 = r12
            goto L50
        L79:
            int r10 = r10 + 1
            goto L62
        L7c:
            if (r17 == 0) goto L7f
        L7e:
            return r14
        L7f:
            return r13
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Buffer.selectPrefix(okio.Options, boolean):int");
    }

    public final ByteString sha1() {
        return digest("SHA-1");
    }

    public final ByteString sha256() {
        return digest("SHA-256");
    }

    public final ByteString sha512() {
        return digest("SHA-512");
    }

    @Override // okio.BufferedSource
    public void skip(long j) {
        while (j > 0) {
            Segment segment = this.head;
            if (segment == null) {
                throw new EOFException();
            }
            int i = segment.limit;
            int i2 = segment.pos;
            int min = (int) Math.min(j, i - i2);
            long j2 = min;
            this.size -= j2;
            j -= j2;
            int i3 = i2 + min;
            segment.pos = i3;
            if (i3 == i) {
                AnonymousClass001.A1S(this, segment);
            }
        }
    }

    public final ByteString snapshot(int i) {
        return i == 0 ? ByteString.EMPTY : new SegmentedByteString(this, i);
    }

    @Override // okio.BufferedSink
    public long writeAll(Source source) {
        if (source == null) {
            throw AnonymousClass000.A0X("source == null");
        }
        long j = 0;
        while (true) {
            long read = source.read(this, BreakpadManager.MD_FB_PROC_SMAPS);
            if (read == -1) {
                return j;
            }
            j += read;
        }
    }

    @Override // okio.BufferedSink
    public Buffer writeDecimalLong(long j) {
        if (j == 0) {
            writeByte(48);
            return this;
        }
        boolean z = false;
        int i = 1;
        if (j < 0) {
            j = -j;
            if (j < 0) {
                writeUtf8("-9223372036854775808");
                return this;
            }
            z = true;
        }
        if (j < 100000000) {
            if (j < 10000) {
                if (j >= 100) {
                    i = 4;
                    if (j < 1000) {
                        i = 3;
                    }
                } else if (j >= 10) {
                    i = 2;
                }
            } else if (j < 1000000) {
                i = 6;
                if (j < 100000) {
                    i = 5;
                }
            } else {
                i = 8;
                if (j < 10000000) {
                    i = 7;
                }
            }
        } else if (j < 1000000000000L) {
            if (j < 10000000000L) {
                i = 10;
                if (j < 1000000000) {
                    i = 9;
                }
            } else {
                i = 12;
                if (j < 100000000000L) {
                    i = 11;
                }
            }
        } else if (j < 1000000000000000L) {
            if (j < 10000000000000L) {
                i = 13;
            } else {
                i = 15;
                if (j < 100000000000000L) {
                    i = 14;
                }
            }
        } else if (j < 100000000000000000L) {
            i = 17;
            if (j < 10000000000000000L) {
                i = 16;
            }
        } else {
            i = 19;
            if (j < 1000000000000000000L) {
                i = 18;
            }
        }
        if (z) {
            i++;
        }
        Segment writableSegment = writableSegment(i);
        byte[] bArr = writableSegment.data;
        int i2 = writableSegment.limit + i;
        while (j != 0) {
            i2--;
            bArr[i2] = DIGITS[(int) (j % 10)];
            j /= 10;
        }
        if (z) {
            bArr[i2 - 1] = 45;
        }
        writableSegment.limit = i2;
        this.size += i;
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeHexadecimalUnsignedLong(long j) {
        if (j == 0) {
            writeByte(48);
            return this;
        }
        int numberOfTrailingZeros = (Long.numberOfTrailingZeros(Long.highestOneBit(j)) / 4) + 1;
        Segment writableSegment = writableSegment(numberOfTrailingZeros);
        byte[] bArr = writableSegment.data;
        int i = writableSegment.limit;
        int i2 = i + numberOfTrailingZeros;
        while (true) {
            i2--;
            if (i2 < i) {
                writableSegment.limit = i2;
                this.size += numberOfTrailingZeros;
                return this;
            }
            bArr[i2] = DIGITS[(int) (15 & j)];
            j >>>= 4;
        }
    }

    @Override // okio.BufferedSink
    public Buffer writeLong(long j) {
        Segment writableSegment = writableSegment(8);
        byte[] bArr = writableSegment.data;
        int i = writableSegment.limit;
        int i2 = i + 1;
        bArr[i] = (byte) ((j >>> 56) & 255);
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((j >>> 48) & 255);
        int i4 = i3 + 1;
        bArr[i3] = (byte) ((j >>> 40) & 255);
        int i5 = i4 + 1;
        bArr[i4] = (byte) ((j >>> 32) & 255);
        int i6 = i5 + 1;
        bArr[i5] = (byte) ((j >>> 24) & 255);
        int i7 = i6 + 1;
        bArr[i6] = (byte) ((j >>> 16) & 255);
        int i8 = i7 + 1;
        bArr[i7] = (byte) ((j >>> 8) & 255);
        bArr[i8] = (byte) (j & 255);
        writableSegment.limit = i8 + 1;
        this.size += 8;
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeUtf8CodePoint(int i) {
        int i2;
        int i3;
        if (i >= 128) {
            if (i < 2048) {
                i3 = (i >> 6) | 192;
            } else {
                if (i < 65536) {
                    if (i >= 55296 && i <= 57343) {
                        writeByte(63);
                        return this;
                    }
                    i2 = (i >> 12) | AppStateParser.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_RECEIVED_TIME_MS_OFFSET;
                } else {
                    if (i > 1114111) {
                        throw AnonymousClass000.A0X(AnonymousClass000.A0k(Integer.toHexString(i), AnonymousClass000.A0n("Unexpected code point: ")));
                    }
                    writeByte((i >> 18) | 240);
                    i2 = ((i >> 12) & 63) | 128;
                }
                writeByte(i2);
                i3 = ((i >> 6) & 63) | 128;
            }
            writeByte(i3);
            i = (i & 63) | 128;
        }
        writeByte(i);
        return this;
    }

    private ByteString digest(String str) {
        try {
            MessageDigest messageDigest = MessageDigest.getInstance(str);
            Segment segment = this.head;
            if (segment != null) {
                byte[] bArr = segment.data;
                int i = segment.pos;
                messageDigest.update(bArr, i, segment.limit - i);
                Segment segment2 = this.head;
                while (true) {
                    segment2 = segment2.next;
                    if (segment2 == this.head) {
                        break;
                    }
                    messageDigest.update(segment2.data, segment2.pos, segment2.limit - segment2.pos);
                }
            }
            return ByteString.of(messageDigest.digest());
        } catch (NoSuchAlgorithmException unused) {
            throw AnonymousClass003.A0L();
        }
    }

    private ByteString hmac(String str, ByteString byteString) {
        try {
            Mac mac = Mac.getInstance(str);
            mac.init(new SecretKeySpec(byteString.toByteArray(), str));
            Segment segment = this.head;
            if (segment != null) {
                byte[] bArr = segment.data;
                int i = segment.pos;
                mac.update(bArr, i, segment.limit - i);
                Segment segment2 = this.head;
                while (true) {
                    segment2 = segment2.next;
                    if (segment2 == this.head) {
                        break;
                    }
                    mac.update(segment2.data, segment2.pos, segment2.limit - segment2.pos);
                }
            }
            return ByteString.of(mac.doFinal());
        } catch (InvalidKeyException e) {
            throw new IllegalArgumentException(e);
        } catch (NoSuchAlgorithmException unused) {
            throw AnonymousClass003.A0L();
        }
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink emitCompleteSegments() {
        return this;
    }

    @Override // okio.BufferedSource
    public ByteString readByteString(long j) {
        return new ByteString(readByteArray(j));
    }

    @Override // okio.BufferedSource
    public int readIntLe() {
        return Util.reverseBytesInt(readInt());
    }

    @Override // okio.BufferedSource
    public long readLongLe() {
        return Util.reverseBytesLong(readLong());
    }

    @Override // okio.BufferedSource
    public short readShortLe() {
        return Util.reverseBytesShort(readShort());
    }

    public final long size() {
        return this.size;
    }

    @Override // okio.Source
    public Timeout timeout() {
        return Timeout.NONE;
    }

    public String toString() {
        return snapshot().toString();
    }

    @Override // okio.BufferedSink
    public Buffer writeIntLe(int i) {
        writeInt(Util.reverseBytesInt(i));
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeLongLe(long j) {
        writeLong(Util.reverseBytesLong(j));
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeString(String str, Charset charset) {
        writeString(str, 0, str.length(), charset);
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeUtf8(String str) {
        writeUtf8(str, 0, str.length());
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer write(ByteString byteString) {
        if (byteString != null) {
            byteString.write(this);
            return this;
        }
        throw AnonymousClass000.A0X("byteString == null");
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink write(ByteString byteString) {
        write(byteString);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink write(byte[] bArr) {
        write(bArr);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink write(byte[] bArr, int i, int i2) {
        write(bArr, i, i2);
        return this;
    }

    @Override // java.nio.channels.WritableByteChannel
    public int write(ByteBuffer byteBuffer) {
        if (byteBuffer != null) {
            int remaining = byteBuffer.remaining();
            int i = remaining;
            while (i > 0) {
                Segment writableSegment = writableSegment(1);
                int i2 = writableSegment.limit;
                int min = Math.min(i, 8192 - i2);
                byteBuffer.get(writableSegment.data, i2, min);
                i -= min;
                writableSegment.limit += min;
            }
            this.size += remaining;
            return remaining;
        }
        throw AnonymousClass000.A0X("source == null");
    }

    @Override // okio.BufferedSink
    public Buffer write(byte[] bArr) {
        if (bArr != null) {
            write(bArr, 0, bArr.length);
            return this;
        }
        throw AnonymousClass000.A0X("source == null");
    }

    @Override // okio.BufferedSink
    public Buffer write(byte[] bArr, int i, int i2) {
        if (bArr != null) {
            long j = i2;
            Util.checkOffsetAndCount(bArr.length, i, j);
            int i3 = i2 + i;
            while (i < i3) {
                Segment writableSegment = writableSegment(1);
                int i4 = writableSegment.limit;
                int min = Math.min(i3 - i, 8192 - i4);
                System.arraycopy(bArr, i, writableSegment.data, i4, min);
                i += min;
                writableSegment.limit += min;
            }
            this.size += j;
            return this;
        }
        throw AnonymousClass000.A0X("source == null");
    }

    @Override // okio.BufferedSink
    public BufferedSink write(Source source, long j) {
        while (j > 0) {
            long read = source.read(this, j);
            if (read == -1) {
                throw new EOFException();
            }
            j -= read;
        }
        return this;
    }

    @Override // okio.Sink
    public void write(Buffer buffer, long j) {
        String str;
        Segment segment;
        long j2 = j;
        if (buffer == null) {
            str = "source == null";
        } else {
            if (buffer != this) {
                Util.checkOffsetAndCount(buffer.size, 0L, j2);
                while (j2 > 0) {
                    Segment segment2 = buffer.head;
                    if (j2 < AnonymousClass002.A0T(segment2)) {
                        Segment segment3 = this.head;
                        if (segment3 != null && (segment = segment3.prev) != null && segment.owner) {
                            if ((segment.limit + j2) - (segment.shared ? 0 : segment.pos) <= BreakpadManager.MD_FB_PROC_SMAPS) {
                                segment2.writeTo(segment, (int) j2);
                                buffer.size -= j2;
                                this.size += j2;
                                return;
                            }
                        }
                        segment2 = segment2.split((int) j2);
                        buffer.head = segment2;
                    }
                    long A0T = AnonymousClass002.A0T(segment2);
                    buffer.head = segment2.pop();
                    Segment segment4 = this.head;
                    if (segment4 == null) {
                        this.head = segment2;
                        segment2.prev = segment2;
                        segment2.next = segment2;
                    } else {
                        segment4.prev.push(segment2);
                        segment2.compact();
                    }
                    buffer.size -= A0T;
                    this.size += A0T;
                    j2 -= A0T;
                }
                return;
            }
            str = "source == this";
        }
        throw AnonymousClass000.A0X(str);
    }

    private void readFrom(InputStream inputStream, long j, boolean z) {
        if (inputStream == null) {
            throw AnonymousClass000.A0X("in == null");
        }
        while (true) {
            if (j > 0 || z) {
                Segment writableSegment = writableSegment(1);
                int read = inputStream.read(writableSegment.data, writableSegment.limit, (int) Math.min(j, 8192 - r5));
                if (read == -1) {
                    if (!z) {
                        throw new EOFException();
                    }
                    return;
                } else {
                    writableSegment.limit += read;
                    long j2 = read;
                    this.size += j2;
                    j -= j2;
                }
            } else {
                return;
            }
        }
    }

    public final Buffer copyTo(OutputStream outputStream, long j, long j2) {
        long j3 = j2;
        long j4 = j;
        if (outputStream != null) {
            Util.checkOffsetAndCount(this.size, j4, j3);
            if (j2 != 0) {
                Segment segment = this.head;
                while (j4 >= AnonymousClass002.A0T(segment)) {
                    j4 -= AnonymousClass002.A0T(segment);
                    segment = segment.next;
                }
                while (j3 > 0) {
                    int min = (int) Math.min(segment.limit - r5, j3);
                    outputStream.write(segment.data, (int) (segment.pos + j4), min);
                    j3 -= min;
                    segment = segment.next;
                    j4 = 0;
                }
            }
            return this;
        }
        throw AnonymousClass000.A0X("out == null");
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0047  */
    @Override // okio.BufferedSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public long indexOf(byte r19, long r20, long r22) {
        /*
            r18 = this;
            r3 = r20
            r5 = 0
            int r0 = (r20 > r5 ? 1 : (r20 == r5 ? 0 : -1))
            r1 = r18
            if (r0 < 0) goto L76
            int r0 = (r22 > r20 ? 1 : (r22 == r20 ? 0 : -1))
            if (r0 < 0) goto L76
            long r7 = r1.size
            r16 = r7
            int r0 = (r22 > r7 ? 1 : (r22 == r7 ? 0 : -1))
            if (r0 > 0) goto L18
            r7 = r22
        L18:
            r14 = -1
            int r0 = (r20 > r7 ? 1 : (r20 == r7 ? 0 : -1))
            if (r0 == 0) goto L75
            okio.Segment r13 = r1.head
            if (r13 == 0) goto L75
            long r1 = r16 - r20
            int r0 = (r1 > r20 ? 1 : (r1 == r20 ? 0 : -1))
            if (r0 >= 0) goto L35
        L28:
            int r0 = (r16 > r20 ? 1 : (r16 == r20 ? 0 : -1))
            if (r0 <= 0) goto L43
            okio.Segment r13 = r13.prev
            long r0 = X.AnonymousClass002.A0T(r13)
            long r16 = r16 - r0
            goto L28
        L35:
            r16 = r5
            long r0 = X.AnonymousClass002.A0T(r13)
            long r5 = r5 + r0
            int r0 = (r5 > r20 ? 1 : (r5 == r20 ? 0 : -1))
            if (r0 >= 0) goto L43
            okio.Segment r13 = r13.next
            goto L35
        L43:
            int r0 = (r16 > r7 ? 1 : (r16 == r7 ? 0 : -1))
            if (r0 >= 0) goto L75
            byte[] r12 = r13.data
            int r11 = r13.limit
            long r9 = (long) r11
            int r2 = r13.pos
            long r5 = (long) r2
            long r0 = r5 + r7
            long r0 = r0 - r16
            long r0 = java.lang.Math.min(r9, r0)
            int r9 = (int) r0
            long r5 = r5 + r3
            long r5 = r5 - r16
            int r1 = (int) r5
        L5c:
            if (r1 >= r9) goto L6c
            r0 = r12[r1]
            r3 = r19
            if (r0 != r3) goto L69
            int r1 = r1 - r2
            long r0 = (long) r1
            long r0 = r0 + r16
            return r0
        L69:
            int r1 = r1 + 1
            goto L5c
        L6c:
            int r11 = r11 - r2
            long r3 = (long) r11
            long r3 = r3 + r16
            okio.Segment r13 = r13.next
            r16 = r3
            goto L43
        L75:
            return r14
        L76:
            long r0 = r1.size
            java.lang.Long r2 = java.lang.Long.valueOf(r0)
            java.lang.Long r1 = java.lang.Long.valueOf(r3)
            java.lang.Long r0 = java.lang.Long.valueOf(r22)
            java.lang.Object[] r1 = new java.lang.Object[]{r2, r1, r0}
            java.lang.String r0 = "size=%s fromIndex=%s toIndex=%s"
            java.lang.String r0 = java.lang.String.format(r0, r1)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Buffer.indexOf(byte, long, long):long");
    }

    @Override // okio.BufferedSource
    public long indexOfElement(ByteString byteString) {
        return indexOfElement(byteString, 0L);
    }

    @Override // okio.BufferedSource
    public boolean rangeEquals(long j, ByteString byteString, int i, int i2) {
        if (j < 0 || i < 0 || i2 < 0 || this.size - j < i2 || byteString.size() - i < i2) {
            return false;
        }
        for (int i3 = 0; i3 < i2; i3++) {
            if (getByte(i3 + j) != byteString.getByte(i + i3)) {
                return false;
            }
        }
        return true;
    }

    @Override // okio.BufferedSource
    public int read(byte[] bArr, int i, int i2) {
        Util.checkOffsetAndCount(bArr.length, i, i2);
        Segment segment = this.head;
        if (segment == null) {
            return -1;
        }
        int i3 = segment.limit;
        int i4 = segment.pos;
        int A05 = AnonymousClass003.A05(i3, i4, i2);
        System.arraycopy(segment.data, i4, bArr, i, A05);
        int i5 = segment.pos + A05;
        segment.pos = i5;
        this.size -= A05;
        if (i5 != segment.limit) {
            return A05;
        }
        AnonymousClass001.A1S(this, segment);
        return A05;
    }

    public final UnsafeCursor readAndWriteUnsafe() {
        UnsafeCursor unsafeCursor = new UnsafeCursor();
        readAndWriteUnsafe(unsafeCursor);
        return unsafeCursor;
    }

    @Override // okio.BufferedSource
    public byte[] readByteArray() {
        try {
            return readByteArray(this.size);
        } catch (EOFException e) {
            throw AnonymousClass003.A0M(e);
        }
    }

    @Override // okio.BufferedSource
    public ByteString readByteString() {
        return new ByteString(readByteArray());
    }

    @Override // okio.BufferedSource
    public void readFully(byte[] bArr) {
        int i = 0;
        while (true) {
            int length = bArr.length;
            if (i < length) {
                int read = read(bArr, i, length - i);
                if (read != -1) {
                    i += read;
                } else {
                    throw new EOFException();
                }
            } else {
                return;
            }
        }
    }

    @Override // okio.BufferedSource
    public String readString(Charset charset) {
        try {
            return readString(this.size, charset);
        } catch (EOFException e) {
            throw AnonymousClass003.A0M(e);
        }
    }

    public final UnsafeCursor readUnsafe() {
        UnsafeCursor unsafeCursor = new UnsafeCursor();
        readUnsafe(unsafeCursor);
        return unsafeCursor;
    }

    @Override // okio.BufferedSource
    public String readUtf8() {
        try {
            return readString(this.size, Util.UTF_8);
        } catch (EOFException e) {
            throw AnonymousClass003.A0M(e);
        }
    }

    @Override // okio.BufferedSource
    public String readUtf8Line() {
        long indexOf = indexOf((byte) 10);
        if (indexOf == -1) {
            long j = this.size;
            if (j != 0) {
                return readUtf8(j);
            }
            return null;
        }
        return readUtf8Line(indexOf);
    }

    @Override // okio.BufferedSource
    public String readUtf8LineStrict() {
        return readUtf8LineStrict(Long.MAX_VALUE);
    }

    public final ByteString snapshot() {
        long j = this.size;
        if (j <= 2147483647L) {
            return snapshot((int) j);
        }
        throw AnonymousClass000.A0X(C00170Hu.A07("size > Integer.MAX_VALUE: ", j));
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeByte(int i) {
        writeByte(i);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeDecimalLong(long j) {
        writeDecimalLong(j);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeHexadecimalUnsignedLong(long j) {
        writeHexadecimalUnsignedLong(j);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeInt(int i) {
        writeInt(i);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeIntLe(int i) {
        writeIntLe(i);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeLong(long j) {
        writeLong(j);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeLongLe(long j) {
        writeLongLe(j);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeShort(int i) {
        writeShort(i);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeShortLe(int i) {
        writeShortLe(i);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeString(String str, int i, int i2, Charset charset) {
        writeString(str, i, i2, charset);
        return this;
    }

    public final Buffer writeTo(OutputStream outputStream) {
        writeTo(outputStream, this.size);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeUtf8(String str, int i, int i2) {
        writeUtf8(str, i, i2);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeUtf8CodePoint(int i) {
        writeUtf8CodePoint(i);
        return this;
    }

    private boolean rangeEquals(Segment segment, int i, ByteString byteString, int i2, int i3) {
        int i4 = segment.limit;
        byte[] bArr = segment.data;
        while (i2 < i3) {
            if (i == i4) {
                segment = segment.next;
                bArr = segment.data;
                i = segment.pos;
                i4 = segment.limit;
            }
            if (bArr[i] != byteString.getByte(i2)) {
                return false;
            }
            i++;
            i2++;
        }
        return true;
    }

    public final Buffer copyTo(Buffer buffer, long j, long j2) {
        long j3 = j2;
        long j4 = j;
        if (buffer != null) {
            Util.checkOffsetAndCount(this.size, j4, j3);
            if (j2 != 0) {
                buffer.size += j2;
                Segment segment = this.head;
                while (j4 >= AnonymousClass002.A0T(segment)) {
                    j4 -= AnonymousClass002.A0T(segment);
                    segment = segment.next;
                }
                while (j3 > 0) {
                    Segment sharedCopy = segment.sharedCopy();
                    int i = (int) (sharedCopy.pos + j4);
                    sharedCopy.pos = i;
                    sharedCopy.limit = Math.min(i + ((int) j3), sharedCopy.limit);
                    Segment segment2 = buffer.head;
                    if (segment2 == null) {
                        sharedCopy.prev = sharedCopy;
                        sharedCopy.next = sharedCopy;
                        buffer.head = sharedCopy;
                    } else {
                        segment2.prev.push(sharedCopy);
                    }
                    j3 -= AnonymousClass002.A0T(sharedCopy);
                    segment = segment.next;
                    j4 = 0;
                }
            }
            return this;
        }
        throw AnonymousClass000.A0X("out == null");
    }

    @Override // okio.BufferedSource
    public long indexOf(byte b, long j) {
        return indexOf(b, j, Long.MAX_VALUE);
    }

    @Override // okio.BufferedSource
    public int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    public final Buffer readFrom(InputStream inputStream) {
        readFrom(inputStream, Long.MAX_VALUE, true);
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeString(String str, int i, int i2, Charset charset) {
        String str2;
        if (str != null) {
            if (i >= 0) {
                if (i2 >= i) {
                    int length = str.length();
                    if (i2 <= length) {
                        if (charset != null) {
                            if (charset.equals(Util.UTF_8)) {
                                writeUtf8(str, i, i2);
                                return this;
                            }
                            byte[] bytes = str.substring(i, i2).getBytes(charset);
                            write(bytes, 0, bytes.length);
                            return this;
                        }
                        str2 = "charset == null";
                    } else {
                        StringBuilder A0n = AnonymousClass000.A0n("endIndex > string.length: ");
                        A0n.append(i2);
                        str2 = AnonymousClass001.A0x(" > ", A0n, length);
                    }
                } else {
                    StringBuilder A0n2 = AnonymousClass000.A0n("endIndex < beginIndex: ");
                    A0n2.append(i2);
                    str2 = AnonymousClass001.A0x(" < ", A0n2, i);
                }
            } else {
                throw new IllegalAccessError(AnonymousClass003.A0S(AnonymousClass000.A0n("beginIndex < 0: "), i));
            }
        } else {
            str2 = "string == null";
        }
        throw AnonymousClass000.A0X(str2);
    }

    @Override // okio.BufferedSink
    public Buffer writeUtf8(String str, int i, int i2) {
        String str2;
        int i3;
        int i4;
        char c;
        if (str == null) {
            str2 = "string == null";
        } else if (i < 0) {
            str2 = AnonymousClass003.A0S(AnonymousClass000.A0n("beginIndex < 0: "), i);
        } else if (i2 >= i) {
            int length = str.length();
            if (i2 > length) {
                StringBuilder A0n = AnonymousClass000.A0n("endIndex > string.length: ");
                A0n.append(i2);
                str2 = AnonymousClass001.A0x(" > ", A0n, length);
            } else {
                while (i < i2) {
                    char charAt = str.charAt(i);
                    if (charAt < 128) {
                        Segment writableSegment = writableSegment(1);
                        byte[] bArr = writableSegment.data;
                        int i5 = writableSegment.limit - i;
                        int min = Math.min(i2, 8192 - i5);
                        i3 = i + 1;
                        bArr[i + i5] = (byte) charAt;
                        while (i3 < min) {
                            char charAt2 = str.charAt(i3);
                            if (charAt2 >= 128) {
                                break;
                            }
                            bArr[i3 + i5] = (byte) charAt2;
                            i3++;
                        }
                        int i6 = writableSegment.limit;
                        int i7 = (i5 + i3) - i6;
                        writableSegment.limit = i6 + i7;
                        this.size += i7;
                    } else {
                        if (charAt < 2048) {
                            i4 = (charAt >> 6) | 192;
                        } else if (charAt < 55296 || charAt > 57343) {
                            writeByte((charAt >> '\f') | AppStateParser.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_RECEIVED_TIME_MS_OFFSET);
                            i4 = ((charAt >> 6) & 63) | 128;
                        } else {
                            i3 = i + 1;
                            if (i3 < i2) {
                                c = str.charAt(i3);
                            } else {
                                c = 0;
                            }
                            if (charAt <= 56319 && c >= 56320 && c <= 57343) {
                                int i8 = (((charAt & 10239) << 10) | (9215 & c)) + 65536;
                                writeByte((i8 >> 18) | 240);
                                writeByte(((i8 >> 12) & 63) | 128);
                                writeByte(((i8 >> 6) & 63) | 128);
                                writeByte((i8 & 63) | 128);
                                i += 2;
                            } else {
                                writeByte(63);
                            }
                        }
                        writeByte(i4);
                        writeByte((charAt & '?') | 128);
                        i++;
                    }
                    i = i3;
                }
                return this;
            }
        } else {
            StringBuilder A0n2 = AnonymousClass000.A0n("endIndex < beginIndex: ");
            A0n2.append(i2);
            str2 = AnonymousClass001.A0x(" < ", A0n2, i);
        }
        throw AnonymousClass000.A0X(str2);
    }

    @Override // okio.BufferedSource
    public long indexOf(byte b) {
        return indexOf(b, 0L, Long.MAX_VALUE);
    }

    @Override // java.nio.channels.ReadableByteChannel
    public int read(ByteBuffer byteBuffer) {
        Segment segment = this.head;
        if (segment == null) {
            return -1;
        }
        int remaining = byteBuffer.remaining();
        int i = segment.limit;
        int i2 = segment.pos;
        int A05 = AnonymousClass003.A05(i, i2, remaining);
        byteBuffer.put(segment.data, i2, A05);
        int i3 = segment.pos + A05;
        segment.pos = i3;
        this.size -= A05;
        if (i3 != segment.limit) {
            return A05;
        }
        AnonymousClass001.A1S(this, segment);
        return A05;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeString(String str, Charset charset) {
        writeString(str, charset);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeUtf8(String str) {
        writeUtf8(str);
        return this;
    }

    @Override // okio.BufferedSource
    public long indexOf(ByteString byteString) {
        return indexOf(byteString, 0L);
    }
}
