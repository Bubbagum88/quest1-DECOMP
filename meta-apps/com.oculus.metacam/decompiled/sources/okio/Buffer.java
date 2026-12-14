package okio;

import com.facebook.acra.ErrorReporter;
import com.facebook.acra.config.StartupBlockingConfig;
import com.facebook.proxygen.HTTPTransportCallback;
import java.io.EOFException;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.channels.ByteChannel;
import java.nio.charset.Charset;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class Buffer implements Cloneable, ByteChannel, BufferedSink, BufferedSource {
    public static final byte[] DIGITS = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102};

    @Nullable
    public Segment head;
    public long size;

    @Override // okio.BufferedSink, okio.BufferedSource
    public Buffer buffer() {
        return this;
    }

    @Override // java.nio.channels.Channel, java.io.Closeable, java.lang.AutoCloseable, okio.Sink
    public void close() {
    }

    @Override // okio.BufferedSink, okio.Sink, java.io.Flushable
    public void flush() {
    }

    @Override // java.nio.channels.Channel
    public boolean isOpen() {
        return true;
    }

    public final void clear() {
        try {
            skip(this.size);
        } catch (EOFException e) {
            throw new AssertionError(e);
        }
    }

    public /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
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

    public final Buffer copyTo(Buffer buffer, long j, long j2) {
        long j3 = j2;
        long j4 = j;
        if (buffer != null) {
            Util.checkOffsetAndCount(this.size, j4, j3);
            if (j2 == 0) {
                return this;
            }
            buffer.size += j2;
            Segment segment = this.head;
            while (j4 >= segment.limit - segment.pos) {
                j4 -= segment.limit - segment.pos;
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
                j3 -= sharedCopy.limit - sharedCopy.pos;
                segment = segment.next;
                j4 = 0;
            }
            return this;
        }
        throw new IllegalArgumentException("out == null");
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink emitCompleteSegments() throws IOException {
        return this;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof Buffer)) {
            return false;
        }
        Buffer buffer = (Buffer) obj;
        long j = this.size;
        if (j != buffer.size) {
            return false;
        }
        long j2 = 0;
        if (j == 0) {
            return true;
        }
        Segment segment = this.head;
        Segment segment2 = buffer.head;
        int i = segment.pos;
        int i2 = segment2.pos;
        while (j2 < j) {
            long min = Math.min(segment.limit - i, segment2.limit - i2);
            int i3 = 0;
            while (i3 < min) {
                int i4 = i + 1;
                int i5 = i2 + 1;
                if (segment.data[i] != segment2.data[i2]) {
                    return false;
                }
                i3++;
                i = i4;
                i2 = i5;
            }
            if (i == segment.limit) {
                segment = segment.next;
                i = segment.pos;
            }
            if (i2 == segment2.limit) {
                segment2 = segment2.next;
                i2 = segment2.pos;
            }
            j2 += min;
        }
        return true;
    }

    @Override // okio.BufferedSource
    public boolean exhausted() {
        return this.size == 0;
    }

    public final byte getByte(long j) {
        int i;
        long j2 = j;
        Util.checkOffsetAndCount(this.size, j2, 1L);
        long j3 = this.size;
        if (j3 - j > j) {
            Segment segment = this.head;
            while (true) {
                int i2 = segment.limit;
                int i3 = segment.pos;
                long j4 = i2 - i3;
                if (j2 < j4) {
                    return segment.data[i3 + ((int) j2)];
                }
                j2 -= j4;
                segment = segment.next;
            }
        } else {
            long j5 = j - j3;
            Segment segment2 = this.head;
            do {
                segment2 = segment2.prev;
                int i4 = segment2.limit;
                i = segment2.pos;
                j5 += i4 - i;
            } while (j5 < 0);
            return segment2.data[i + ((int) j5)];
        }
    }

    public int hashCode() {
        Segment segment = this.head;
        if (segment == null) {
            return 0;
        }
        int i = 1;
        do {
            int i2 = segment.limit;
            for (int i3 = segment.pos; i3 < i2; i3++) {
                i = (i * 31) + segment.data[i3];
            }
            segment = segment.next;
        } while (segment != segment);
        return i;
    }

    @Override // okio.BufferedSource
    public long indexOf(byte b) {
        return indexOf(b, 0L, Long.MAX_VALUE);
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x004e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public long indexOf(byte r19, long r20, long r22) {
        /*
            r18 = this;
            r4 = r20
            r1 = 0
            int r0 = (r20 > r1 ? 1 : (r20 == r1 ? 0 : -1))
            r8 = r18
            if (r0 < 0) goto L7d
            int r0 = (r22 > r20 ? 1 : (r22 == r20 ? 0 : -1))
            if (r0 < 0) goto L7d
            long r6 = r8.size
            r16 = r6
            int r0 = (r22 > r6 ? 1 : (r22 == r6 ? 0 : -1))
            if (r0 > 0) goto L18
            r6 = r22
        L18:
            r14 = -1
            int r0 = (r20 > r6 ? 1 : (r20 == r6 ? 0 : -1))
            if (r0 != 0) goto L1f
            return r14
        L1f:
            okio.Segment r13 = r8.head
            if (r13 != 0) goto L24
            return r14
        L24:
            long r8 = r16 - r20
            int r0 = (r8 > r20 ? 1 : (r8 == r20 ? 0 : -1))
            if (r0 >= 0) goto L39
        L2a:
            int r0 = (r16 > r20 ? 1 : (r16 == r20 ? 0 : -1))
            if (r0 <= 0) goto L4a
            okio.Segment r13 = r13.prev
            int r1 = r13.limit
            int r0 = r13.pos
            int r1 = r1 - r0
            long r0 = (long) r1
            long r16 = r16 - r0
            goto L2a
        L39:
            r16 = r1
            int r1 = r13.limit
            int r0 = r13.pos
            int r1 = r1 - r0
            long r1 = (long) r1
            long r1 = r1 + r16
            int r0 = (r1 > r20 ? 1 : (r1 == r20 ? 0 : -1))
            if (r0 >= 0) goto L4a
            okio.Segment r13 = r13.next
            goto L39
        L4a:
            int r0 = (r16 > r6 ? 1 : (r16 == r6 ? 0 : -1))
            if (r0 >= 0) goto L7c
            byte[] r12 = r13.data
            int r11 = r13.limit
            long r8 = (long) r11
            int r10 = r13.pos
            long r2 = (long) r10
            long r0 = r2 + r6
            long r0 = r0 - r16
            long r0 = java.lang.Math.min(r8, r0)
            int r8 = (int) r0
            long r2 = r2 + r4
            long r2 = r2 - r16
            int r1 = (int) r2
        L63:
            if (r1 >= r8) goto L73
            r0 = r12[r1]
            r2 = r19
            if (r0 != r2) goto L70
            int r1 = r1 - r10
            long r0 = (long) r1
            long r0 = r0 + r16
            return r0
        L70:
            int r1 = r1 + 1
            goto L63
        L73:
            int r11 = r11 - r10
            long r4 = (long) r11
            long r4 = r4 + r16
            okio.Segment r13 = r13.next
            r16 = r4
            goto L4a
        L7c:
            return r14
        L7d:
            r0 = 3
            java.lang.Object[] r3 = new java.lang.Object[r0]
            r2 = 0
            long r0 = r8.size
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            r3[r2] = r0
            java.lang.Long r1 = java.lang.Long.valueOf(r4)
            r0 = 1
            r3[r0] = r1
            r1 = 2
            java.lang.Long r0 = java.lang.Long.valueOf(r22)
            r3[r1] = r0
            java.lang.String r0 = "size=%s fromIndex=%s toIndex=%s"
            java.lang.String r1 = java.lang.String.format(r0, r3)
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Buffer.indexOf(byte, long, long):long");
    }

    @Override // okio.BufferedSource
    public boolean rangeEquals(long j, ByteString byteString) {
        int size = byteString.size();
        if (j < 0 || 0 < 0 || size < 0 || this.size - j < size || size - 0 < size) {
            return false;
        }
        for (int i = 0; i < size; i++) {
            if (getByte(i + j) != byteString.getByte(0 + i)) {
                return false;
            }
        }
        return true;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public int read(ByteBuffer byteBuffer) throws IOException {
        Segment segment = this.head;
        if (segment == null) {
            return -1;
        }
        int remaining = byteBuffer.remaining();
        int i = segment.limit;
        int i2 = segment.pos;
        int min = Math.min(remaining, i - i2);
        byteBuffer.put(segment.data, i2, min);
        int i3 = segment.pos + min;
        segment.pos = i3;
        this.size -= min;
        if (i3 == segment.limit) {
            this.head = segment.pop();
            SegmentPool.recycle(segment);
        }
        return min;
    }

    @Override // okio.Source
    public long read(Buffer buffer, long j) {
        if (buffer == null) {
            throw new IllegalArgumentException("sink == null");
        }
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
        throw new IllegalArgumentException("byteCount < 0: " + j);
    }

    @Override // okio.BufferedSource
    public byte readByte() {
        long j = this.size;
        if (j != 0) {
            Segment segment = this.head;
            int i = segment.pos;
            int i2 = segment.limit;
            int i3 = i + 1;
            byte b = segment.data[i];
            this.size = j - 1;
            if (i3 != i2) {
                segment.pos = i3;
                return b;
            }
            this.head = segment.pop();
            SegmentPool.recycle(segment);
            return b;
        }
        throw new IllegalStateException("size == 0");
    }

    @Override // okio.BufferedSource
    public byte[] readByteArray() {
        try {
            return readByteArray(this.size);
        } catch (EOFException e) {
            throw new AssertionError(e);
        }
    }

    @Override // okio.BufferedSource
    public byte[] readByteArray(long j) throws EOFException {
        Util.checkOffsetAndCount(this.size, 0L, j);
        if (j <= 2147483647L) {
            byte[] bArr = new byte[(int) j];
            readFully(bArr);
            return bArr;
        }
        throw new IllegalArgumentException("byteCount > Integer.MAX_VALUE: " + j);
    }

    public ByteString readByteString() {
        return new ByteString(readByteArray());
    }

    @Override // okio.BufferedSource
    public ByteString readByteString(long j) throws EOFException {
        return new ByteString(readByteArray(j));
    }

    public void readFully(byte[] bArr) throws EOFException {
        int min;
        int i = 0;
        while (true) {
            int length = bArr.length;
            if (i >= length) {
                return;
            }
            int i2 = length - i;
            Util.checkOffsetAndCount(length, i, i2);
            Segment segment = this.head;
            if (segment == null) {
                min = -1;
            } else {
                int i3 = segment.limit;
                int i4 = segment.pos;
                min = Math.min(i2, i3 - i4);
                System.arraycopy(segment.data, i4, bArr, i, min);
                int i5 = segment.pos + min;
                segment.pos = i5;
                this.size -= min;
                if (i5 == segment.limit) {
                    this.head = segment.pop();
                    SegmentPool.recycle(segment);
                }
            }
            if (min == -1) {
                throw new EOFException();
            }
            i += min;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x004e  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x005d A[EDGE_INSN: B:41:0x005d->B:38:0x005d BREAK  A[LOOP:0: B:4:0x000b->B:40:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0064  */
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
            if (r0 == 0) goto La8
            r12 = 0
            r4 = r13
            r7 = 0
        Lb:
            okio.Segment r8 = r15.head
            byte[] r9 = r8.data
            int r3 = r8.pos
            int r2 = r8.limit
        L13:
            if (r3 >= r2) goto L4c
            r6 = r9[r3]
            r0 = 48
            if (r6 < r0) goto L31
            r0 = 57
            if (r6 > r0) goto L31
            int r1 = r6 + (-48)
        L21:
            r10 = -1152921504606846976(0xf000000000000000, double:-3.105036184601418E231)
            long r10 = r10 & r4
            int r0 = (r10 > r13 ? 1 : (r10 == r13 ? 0 : -1))
            if (r0 != 0) goto L67
            r0 = 4
            long r4 = r4 << r0
            long r0 = (long) r1
            long r4 = r4 | r0
            int r3 = r3 + 1
            int r7 = r7 + 1
            goto L13
        L31:
            r0 = 97
            if (r6 < r0) goto L3e
            r0 = 102(0x66, float:1.43E-43)
            if (r6 > r0) goto L3e
            int r0 = r6 + (-97)
        L3b:
            int r1 = r0 + 10
            goto L21
        L3e:
            r0 = 65
            if (r6 < r0) goto L49
            r0 = 70
            if (r6 > r0) goto L49
            int r0 = r6 + (-65)
            goto L3b
        L49:
            if (r7 == 0) goto L8d
            r12 = 1
        L4c:
            if (r3 != r2) goto L64
            okio.Segment r0 = r8.pop()
            r15.head = r0
            okio.SegmentPool.recycle(r8)
        L57:
            if (r12 != 0) goto L5d
            okio.Segment r0 = r15.head
            if (r0 != 0) goto Lb
        L5d:
            long r2 = r15.size
            long r0 = (long) r7
            long r2 = r2 - r0
            r15.size = r2
            return r4
        L64:
            r8.pos = r3
            goto L57
        L67:
            okio.Buffer r3 = new okio.Buffer
            r3.<init>()
            r3.writeHexadecimalUnsignedLong(r4)
            r3.writeByte(r6)
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r0 = "Number too large: "
            r1.append(r0)
            java.lang.String r0 = r3.readUtf8()
            r1.append(r0)
            java.lang.String r0 = r1.toString()
            java.lang.NumberFormatException r2 = new java.lang.NumberFormatException
            r2.<init>(r0)
            throw r2
        L8d:
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r0 = "Expected leading [0-9a-fA-F] character but was 0x"
            r1.append(r0)
            java.lang.String r0 = java.lang.Integer.toHexString(r6)
            r1.append(r0)
            java.lang.String r0 = r1.toString()
            java.lang.NumberFormatException r2 = new java.lang.NumberFormatException
            r2.<init>(r0)
            throw r2
        La8:
            java.lang.String r0 = "size == 0"
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
            r1.<init>(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Buffer.readHexadecimalUnsignedLong():long");
    }

    @Override // okio.BufferedSource
    public int readInt() {
        long j = this.size;
        if (j >= 4) {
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
            if (i8 != i2) {
                segment.pos = i8;
                return i9;
            }
            this.head = segment.pop();
            SegmentPool.recycle(segment);
            return i9;
        }
        throw new IllegalStateException("size < 4: " + j);
    }

    @Override // okio.BufferedSource
    public int readIntLe() {
        int readInt = readInt();
        return ((readInt & 255) << 24) | (((-16777216) & readInt) >>> 24) | ((16711680 & readInt) >>> 8) | ((65280 & readInt) << 8);
    }

    @Override // okio.BufferedSource
    public short readShort() {
        long j = this.size;
        if (j >= 2) {
            Segment segment = this.head;
            int i = segment.pos;
            int i2 = segment.limit;
            if (i2 - i < 2) {
                return (short) (((readByte() & 255) << 8) | (readByte() & 255));
            }
            byte[] bArr = segment.data;
            int i3 = i + 1;
            int i4 = i3 + 1;
            int i5 = ((bArr[i] & 255) << 8) | (bArr[i3] & 255);
            this.size = j - 2;
            if (i4 == i2) {
                this.head = segment.pop();
                SegmentPool.recycle(segment);
            } else {
                segment.pos = i4;
            }
            return (short) i5;
        }
        throw new IllegalStateException("size < 2: " + j);
    }

    @Override // okio.BufferedSource
    public short readShortLe() {
        int readShort = readShort() & 65535;
        return (short) (((readShort & 255) << 8) | ((65280 & readShort) >>> 8));
    }

    public String readString(long j, Charset charset) throws EOFException {
        Util.checkOffsetAndCount(this.size, 0L, j);
        if (charset == null) {
            throw new IllegalArgumentException("charset == null");
        }
        if (j > 2147483647L) {
            throw new IllegalArgumentException("byteCount > Integer.MAX_VALUE: " + j);
        }
        if (j == 0) {
            return "";
        }
        Segment segment = this.head;
        int i = segment.pos;
        if (i + j > segment.limit) {
            return new String(readByteArray(j), charset);
        }
        String str = new String(segment.data, i, (int) j, charset);
        int i2 = (int) (segment.pos + j);
        segment.pos = i2;
        this.size -= j;
        if (i2 == segment.limit) {
            this.head = segment.pop();
            SegmentPool.recycle(segment);
        }
        return str;
    }

    @Override // okio.BufferedSource
    public String readString(Charset charset) {
        try {
            return readString(this.size, charset);
        } catch (EOFException e) {
            throw new AssertionError(e);
        }
    }

    public String readUtf8() {
        try {
            return readString(this.size, Util.UTF_8);
        } catch (EOFException e) {
            throw new AssertionError(e);
        }
    }

    public String readUtf8Line(long j) throws EOFException {
        if (j > 0) {
            long j2 = j - 1;
            if (getByte(j2) == 13) {
                String readString = readString(j2, Util.UTF_8);
                skip(2L);
                return readString;
            }
        }
        String readString2 = readString(j, Util.UTF_8);
        skip(1L);
        return readString2;
    }

    @Override // okio.BufferedSource
    public String readUtf8LineStrict() throws EOFException {
        return readUtf8LineStrict(Long.MAX_VALUE);
    }

    public String readUtf8LineStrict(long j) throws EOFException {
        if (j >= 0) {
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
            throw new EOFException("\\n not found: limit=" + Math.min(this.size, j) + " content=" + buffer.readByteString().hex() + (char) 8230);
        }
        throw new IllegalArgumentException("limit < 0: " + j);
    }

    @Override // okio.BufferedSource
    public void require(long j) throws EOFException {
        if (this.size < j) {
            throw new EOFException();
        }
    }

    public final long size() {
        return this.size;
    }

    @Override // okio.BufferedSource
    public void skip(long j) throws EOFException {
        while (j > 0) {
            Segment segment = this.head;
            if (segment != null) {
                int i = segment.limit;
                int i2 = segment.pos;
                int min = (int) Math.min(j, i - i2);
                long j2 = min;
                this.size -= j2;
                j -= j2;
                int i3 = i2 + min;
                segment.pos = i3;
                if (i3 == i) {
                    this.head = segment.pop();
                    SegmentPool.recycle(segment);
                }
            } else {
                throw new EOFException();
            }
        }
    }

    public final ByteString snapshot() {
        long j = this.size;
        if (j <= 2147483647L) {
            int i = (int) j;
            if (i == 0) {
                return ByteString.EMPTY;
            }
            return new SegmentedByteString(this, i);
        }
        throw new IllegalArgumentException("size > Integer.MAX_VALUE: " + j);
    }

    @Override // okio.Sink
    public Timeout timeout() {
        return Timeout.NONE;
    }

    public String toString() {
        return snapshot().toString();
    }

    public Segment writableSegment(int i) {
        if (i >= 1 && i <= 8192) {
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
        throw new IllegalArgumentException();
    }

    @Override // java.nio.channels.WritableByteChannel
    public int write(ByteBuffer byteBuffer) throws IOException {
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
        throw new IllegalArgumentException("source == null");
    }

    public Buffer write(ByteString byteString) {
        if (byteString != null) {
            byteString.write(this);
            return this;
        }
        throw new IllegalArgumentException("byteString == null");
    }

    @Override // okio.BufferedSink
    public Buffer write(byte[] bArr) {
        if (bArr != null) {
            write(bArr, 0, bArr.length);
            return this;
        }
        throw new IllegalArgumentException("source == null");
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
        throw new IllegalArgumentException("source == null");
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink write(byte[] bArr) throws IOException {
        write(bArr);
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink write(byte[] bArr, int i, int i2) throws IOException {
        write(bArr, i, i2);
        return this;
    }

    @Override // okio.Sink
    public void write(Buffer buffer, long j) {
        long j2 = j;
        if (buffer == null) {
            throw new IllegalArgumentException("source == null");
        }
        if (buffer != this) {
            Util.checkOffsetAndCount(buffer.size, 0L, j2);
            while (j2 > 0) {
                Segment segment = buffer.head;
                if (j2 < segment.limit - segment.pos) {
                    Segment segment2 = this.head;
                    Segment segment3 = segment2 != null ? segment2.prev : null;
                    if (segment3 != null && segment3.owner) {
                        if ((segment3.limit + j2) - (segment3.shared ? 0 : segment3.pos) <= 8192) {
                            segment.writeTo(segment3, (int) j2);
                            buffer.size -= j2;
                            this.size += j2;
                            return;
                        }
                    }
                    segment = segment.split((int) j2);
                    buffer.head = segment;
                }
                long j3 = segment.limit - segment.pos;
                buffer.head = segment.pop();
                Segment segment4 = this.head;
                if (segment4 == null) {
                    this.head = segment;
                    segment.prev = segment;
                    segment.next = segment;
                } else {
                    segment4.prev.push(segment);
                    segment.compact();
                }
                buffer.size -= j3;
                this.size += j3;
                j2 -= j3;
            }
            return;
        }
        throw new IllegalArgumentException("source == this");
    }

    public long writeAll(Source source) throws IOException {
        if (source == null) {
            throw new IllegalArgumentException("source == null");
        }
        long j = 0;
        while (true) {
            long read = source.read(this, 8192L);
            if (read == -1) {
                return j;
            }
            j += read;
        }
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
    public /* bridge */ /* synthetic */ BufferedSink writeByte(int i) throws IOException {
        writeByte(i);
        return this;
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
        if (j >= 100000000) {
            i = j < 1000000000000L ? j < 10000000000L ? j < 1000000000 ? 9 : 10 : j < 100000000000L ? 11 : 12 : j < 1000000000000000L ? j < 10000000000000L ? 13 : j < 100000000000000L ? 14 : 15 : j < 100000000000000000L ? j < 10000000000000000L ? 16 : 17 : j < 1000000000000000000L ? 18 : 19;
        } else if (j >= StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS) {
            i = j < 1000000 ? j < 100000 ? 5 : 6 : j < 10000000 ? 7 : 8;
        } else if (j >= 100) {
            i = j < 1000 ? 3 : 4;
        } else if (j >= 10) {
            i = 2;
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
    public /* bridge */ /* synthetic */ BufferedSink writeDecimalLong(long j) throws IOException {
        writeDecimalLong(j);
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
        for (int i3 = i2 - 1; i3 >= i; i3--) {
            bArr[i3] = DIGITS[(int) (15 & j)];
            j >>>= 4;
        }
        writableSegment.limit = i2;
        this.size += numberOfTrailingZeros;
        return this;
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeHexadecimalUnsignedLong(long j) throws IOException {
        writeHexadecimalUnsignedLong(j);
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
    public /* bridge */ /* synthetic */ BufferedSink writeInt(int i) throws IOException {
        writeInt(i);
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
    public /* bridge */ /* synthetic */ BufferedSink writeShort(int i) throws IOException {
        writeShort(i);
        return this;
    }

    @Override // okio.BufferedSink
    public Buffer writeUtf8(String str) {
        writeUtf8(str, 0, str.length());
        return this;
    }

    public Buffer writeUtf8(String str, int i, int i2) {
        char c;
        if (str == null) {
            throw new IllegalArgumentException("string == null");
        }
        if (i < 0) {
            throw new IllegalArgumentException("beginIndex < 0: " + i);
        }
        if (i2 >= i) {
            int length = str.length();
            if (i2 > length) {
                throw new IllegalArgumentException("endIndex > string.length: " + i2 + " > " + length);
            }
            while (i < i2) {
                char charAt = str.charAt(i);
                if (charAt < 128) {
                    Segment writableSegment = writableSegment(1);
                    byte[] bArr = writableSegment.data;
                    int i3 = writableSegment.limit - i;
                    int min = Math.min(i2, 8192 - i3);
                    int i4 = i + 1;
                    bArr[i + i3] = (byte) charAt;
                    while (i4 < min) {
                        char charAt2 = str.charAt(i4);
                        if (charAt2 >= 128) {
                            break;
                        }
                        bArr[i4 + i3] = (byte) charAt2;
                        i4++;
                    }
                    int i5 = writableSegment.limit;
                    int i6 = (i3 + i4) - i5;
                    writableSegment.limit = i5 + i6;
                    this.size += i6;
                    i = i4;
                } else {
                    if (charAt < 2048) {
                        writeByte((charAt >> 6) | 192);
                        writeByte((charAt & '?') | HTTPTransportCallback.BODY_BYTES_RECEIVED);
                    } else if (charAt < 55296 || charAt > 57343) {
                        writeByte((charAt >> '\f') | 224);
                        writeByte(((charAt >> 6) & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
                        writeByte((charAt & '?') | HTTPTransportCallback.BODY_BYTES_RECEIVED);
                    } else {
                        int i7 = i + 1;
                        if (i7 < i2) {
                            c = str.charAt(i7);
                        } else {
                            c = 0;
                        }
                        if (charAt <= 56319 && c >= 56320 && c <= 57343) {
                            int i8 = (((charAt & 10239) << 10) | (9215 & c)) + ErrorReporter.DEFAULT_OOM_RESERVATION;
                            writeByte((i8 >> 18) | 240);
                            writeByte(((i8 >> 12) & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
                            writeByte(((i8 >> 6) & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
                            writeByte((i8 & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
                            i += 2;
                        } else {
                            writeByte(63);
                            i = i7;
                        }
                    }
                    i++;
                }
            }
            return this;
        }
        throw new IllegalArgumentException("endIndex < beginIndex: " + i2 + " < " + i);
    }

    @Override // okio.BufferedSink
    public /* bridge */ /* synthetic */ BufferedSink writeUtf8(String str) throws IOException {
        writeUtf8(str);
        return this;
    }

    public Buffer writeUtf8CodePoint(int i) {
        if (i < 128) {
            writeByte(i);
            return this;
        }
        if (i < 2048) {
            writeByte((i >> 6) | 192);
            writeByte((i & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
            return this;
        }
        if (i < 65536) {
            if (i >= 55296 && i <= 57343) {
                writeByte(63);
                return this;
            }
            writeByte((i >> 12) | 224);
            writeByte(((i >> 6) & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
            writeByte((i & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
            return this;
        }
        if (i <= 1114111) {
            writeByte((i >> 18) | 240);
            writeByte(((i >> 12) & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
            writeByte(((i >> 6) & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
            writeByte((i & 63) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
            return this;
        }
        throw new IllegalArgumentException("Unexpected code point: " + Integer.toHexString(i));
    }
}
