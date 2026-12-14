package okio;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.CRC32;
import java.util.zip.Inflater;

/* loaded from: classes.dex */
public final class GzipSource implements Source {
    public final Inflater inflater;
    public final InflaterSource inflaterSource;
    public final BufferedSource source;
    public int section = 0;
    public final CRC32 crc = new CRC32();

    public GzipSource(Source source) {
        if (source != null) {
            Inflater inflater = new Inflater(true);
            this.inflater = inflater;
            RealBufferedSource realBufferedSource = new RealBufferedSource(source);
            this.source = realBufferedSource;
            this.inflaterSource = new InflaterSource(realBufferedSource, inflater);
            return;
        }
        throw new IllegalArgumentException("source == null");
    }

    private void checkEqual(String str, int i, int i2) throws IOException {
        if (i2 != i) {
            throw new IOException(String.format("%s: actual 0x%08x != expected 0x%08x", str, Integer.valueOf(i2), Integer.valueOf(i)));
        }
    }

    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.inflaterSource.close();
    }

    private void consumeHeader() throws IOException {
        BufferedSource bufferedSource = this.source;
        bufferedSource.require(10L);
        Buffer buffer = bufferedSource.buffer();
        byte b = buffer.getByte(3L);
        boolean z = ((b >> 1) & 1) == 1;
        if (z) {
            updateCrc(buffer, 0L, 10L);
        }
        checkEqual("ID1ID2", 8075, bufferedSource.readShort());
        bufferedSource.skip(8L);
        if (((b >> 2) & 1) == 1) {
            bufferedSource.require(2L);
            if (z) {
                updateCrc(buffer, 0L, 2L);
            }
            long readShortLe = buffer.readShortLe();
            bufferedSource.require(readShortLe);
            if (z) {
                updateCrc(buffer, 0L, readShortLe);
            }
            bufferedSource.skip(readShortLe);
        }
        if (((b >> 3) & 1) == 1) {
            long indexOf = bufferedSource.indexOf((byte) 0);
            if (indexOf != -1) {
                if (z) {
                    updateCrc(buffer, 0L, indexOf + 1);
                }
                bufferedSource.skip(indexOf + 1);
            } else {
                throw new EOFException();
            }
        }
        if (((b >> 4) & 1) == 1) {
            long indexOf2 = bufferedSource.indexOf((byte) 0);
            if (indexOf2 != -1) {
                if (z) {
                    updateCrc(buffer, 0L, indexOf2 + 1);
                }
                bufferedSource.skip(indexOf2 + 1);
            } else {
                throw new EOFException();
            }
        }
        if (z) {
            short readShortLe2 = bufferedSource.readShortLe();
            CRC32 crc32 = this.crc;
            checkEqual("FHCRC", readShortLe2, (short) crc32.getValue());
            crc32.reset();
        }
    }

    @Override // okio.Source
    public long read(Buffer buffer, long j) throws IOException {
        if (j < 0) {
            throw new IllegalArgumentException("byteCount < 0: " + j);
        }
        if (j == 0) {
            return 0L;
        }
        int i = this.section;
        if (i == 0) {
            consumeHeader();
            this.section = 1;
            i = 1;
        }
        if (i == 1) {
            long j2 = buffer.size;
            long read = this.inflaterSource.read(buffer, j);
            if (read != -1) {
                updateCrc(buffer, j2, read);
                return read;
            }
            this.section = 2;
            i = 2;
        }
        if (i == 2) {
            BufferedSource bufferedSource = this.source;
            checkEqual("CRC", bufferedSource.readIntLe(), (int) this.crc.getValue());
            checkEqual("ISIZE", bufferedSource.readIntLe(), (int) this.inflater.getBytesWritten());
            this.section = 3;
            if (!bufferedSource.exhausted()) {
                throw new IOException("gzip finished without exhausting source");
            }
        }
        return -1L;
    }

    @Override // okio.Source
    public Timeout timeout() {
        return this.source.timeout();
    }

    private void updateCrc(Buffer buffer, long j, long j2) {
        Segment segment = buffer.head;
        while (j >= segment.limit - segment.pos) {
            j -= segment.limit - segment.pos;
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
}
