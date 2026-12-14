package okio;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.CRC32;
import java.util.zip.Inflater;
import kotlin.AnonymousClass001;

/* loaded from: classes.dex */
public final class GzipSource implements Source {
    public static final byte FCOMMENT = 4;
    public static final byte FEXTRA = 2;
    public static final byte FHCRC = 1;
    public static final byte FNAME = 3;
    public static final byte SECTION_BODY = 1;
    public static final byte SECTION_DONE = 3;
    public static final byte SECTION_HEADER = 0;
    public static final byte SECTION_TRAILER = 2;
    public final Inflater inflater;
    public final InflaterSource inflaterSource;
    public final BufferedSource source;
    public int section = 0;
    public final CRC32 crc = new CRC32();

    private void checkEqual(String str, int i, int i2) throws IOException {
        if (i2 != i) {
            throw AnonymousClass001.A0J(String.format("%s: actual 0x%08x != expected 0x%08x", str, Integer.valueOf(i2), Integer.valueOf(i)));
        }
    }

    private void consumeHeader() throws IOException {
        this.source.require(10L);
        byte b = this.source.buffer().getByte(3L);
        boolean z = false;
        if (((b >> 1) & 1) == 1) {
            z = true;
            updateCrc(this.source.buffer(), 0L, 10L);
        }
        checkEqual("ID1ID2", 8075, this.source.readShort());
        this.source.skip(8L);
        if (((b >> 2) & 1) == 1) {
            this.source.require(2L);
            if (z) {
                updateCrc(this.source.buffer(), 0L, 2L);
            }
            long readShortLe = this.source.buffer().readShortLe();
            this.source.require(readShortLe);
            if (z) {
                updateCrc(this.source.buffer(), 0L, readShortLe);
            }
            this.source.skip(readShortLe);
        }
        if (((b >> 3) & 1) == 1) {
            long indexOf = this.source.indexOf((byte) 0);
            if (indexOf == -1) {
                throw new EOFException();
            }
            if (z) {
                updateCrc(this.source.buffer(), 0L, indexOf + 1);
            }
            this.source.skip(indexOf + 1);
        }
        if (((b >> 4) & 1) == 1) {
            long indexOf2 = this.source.indexOf((byte) 0);
            if (indexOf2 == -1) {
                throw new EOFException();
            }
            if (z) {
                updateCrc(this.source.buffer(), 0L, indexOf2 + 1);
            }
            this.source.skip(indexOf2 + 1);
        }
        if (z) {
            checkEqual("FHCRC", this.source.readShortLe(), (short) this.crc.getValue());
            this.crc.reset();
        }
    }

    private void consumeTrailer() throws IOException {
        checkEqual("CRC", this.source.readIntLe(), (int) this.crc.getValue());
        checkEqual("ISIZE", this.source.readIntLe(), (int) this.inflater.getBytesWritten());
    }

    private void updateCrc(Buffer buffer, long j, long j2) {
        Segment segment = buffer.head;
        while (j >= AnonymousClass001.A09(segment)) {
            j -= AnonymousClass001.A09(segment);
            segment = segment.next;
        }
        while (j2 > 0) {
            int min = (int) Math.min(segment.limit - r4, j2);
            this.crc.update(segment.data, (int) (segment.pos + j), min);
            j2 -= min;
            segment = segment.next;
            j = 0;
        }
    }

    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.inflaterSource.close();
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x002d, code lost:
    
        if (r4 == 2) goto L19;
     */
    @Override // okio.Source
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public long read(okio.Buffer r12, long r13) throws java.io.IOException {
        /*
            r11 = this;
            r1 = 0
            int r0 = (r13 > r1 ? 1 : (r13 == r1 ? 0 : -1))
            if (r0 < 0) goto L48
            int r0 = (r13 > r1 ? 1 : (r13 == r1 ? 0 : -1))
            if (r0 != 0) goto Lb
            return r1
        Lb:
            r5 = r11
            int r4 = r11.section
            r0 = 1
            if (r4 != 0) goto L17
            r11.consumeHeader()
            r11.section = r0
            r4 = 1
        L17:
            r2 = -1
            r1 = 2
            if (r4 != r0) goto L2d
            r6 = r12
            long r7 = r12.size
            okio.InflaterSource r0 = r11.inflaterSource
            long r9 = r0.read(r12, r13)
            int r0 = (r9 > r2 ? 1 : (r9 == r2 ? 0 : -1))
            if (r0 == 0) goto L30
            r5.updateCrc(r6, r7, r9)
            return r9
        L2d:
            if (r4 != r1) goto L47
            goto L32
        L30:
            r11.section = r1
        L32:
            r11.consumeTrailer()
            r0 = 3
            r11.section = r0
            okio.BufferedSource r0 = r11.source
            boolean r0 = r0.exhausted()
            if (r0 != 0) goto L47
            java.lang.String r0 = "gzip finished without exhausting source"
            java.io.IOException r0 = kotlin.AnonymousClass001.A0J(r0)
            throw r0
        L47:
            return r2
        L48:
            java.lang.String r0 = "byteCount < 0: "
            java.lang.String r0 = kotlin.C03K.A04(r0, r13)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.GzipSource.read(okio.Buffer, long):long");
    }

    @Override // okio.Source
    public Timeout timeout() {
        return this.source.timeout();
    }

    public GzipSource(Source source) {
        if (source == null) {
            throw AnonymousClass001.A0M("source == null");
        }
        Inflater inflater = new Inflater(true);
        this.inflater = inflater;
        RealBufferedSource realBufferedSource = new RealBufferedSource(source);
        this.source = realBufferedSource;
        this.inflaterSource = new InflaterSource((BufferedSource) realBufferedSource, inflater);
    }
}
