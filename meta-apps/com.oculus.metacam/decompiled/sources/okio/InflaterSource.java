package okio;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* loaded from: classes.dex */
public final class InflaterSource implements Source {
    public int bufferBytesHeldByInflater;
    public boolean closed;
    public final Inflater inflater;
    public final BufferedSource source;

    public InflaterSource(BufferedSource bufferedSource, Inflater inflater) {
        if (bufferedSource == null) {
            throw new IllegalArgumentException("source == null");
        }
        if (inflater != null) {
            this.source = bufferedSource;
            this.inflater = inflater;
            return;
        }
        throw new IllegalArgumentException("inflater == null");
    }

    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        if (this.closed) {
            return;
        }
        this.inflater.end();
        this.closed = true;
        this.source.close();
    }

    @Override // okio.Source
    public long read(Buffer buffer, long j) throws IOException {
        boolean refill;
        if (j >= 0) {
            if (this.closed) {
                throw new IllegalStateException("closed");
            }
            if (j == 0) {
                return 0L;
            }
            do {
                refill = refill();
                try {
                    Segment writableSegment = buffer.writableSegment(1);
                    int i = writableSegment.limit;
                    int min = (int) Math.min(j, 8192 - i);
                    Inflater inflater = this.inflater;
                    int inflate = inflater.inflate(writableSegment.data, i, min);
                    if (inflate > 0) {
                        writableSegment.limit += inflate;
                        long j2 = inflate;
                        buffer.size += j2;
                        return j2;
                    }
                    if (inflater.finished() || inflater.needsDictionary()) {
                        releaseInflatedBytes();
                        if (writableSegment.pos != writableSegment.limit) {
                            return -1L;
                        }
                        buffer.head = writableSegment.pop();
                        SegmentPool.recycle(writableSegment);
                        return -1L;
                    }
                } catch (DataFormatException e) {
                    throw new IOException(e);
                }
            } while (!refill);
            throw new EOFException("source exhausted prematurely");
        }
        throw new IllegalArgumentException("byteCount < 0: " + j);
    }

    public final boolean refill() throws IOException {
        Inflater inflater = this.inflater;
        if (!inflater.needsInput()) {
            return false;
        }
        releaseInflatedBytes();
        if (inflater.getRemaining() == 0) {
            BufferedSource bufferedSource = this.source;
            if (bufferedSource.exhausted()) {
                return true;
            }
            Segment segment = bufferedSource.buffer().head;
            int i = segment.limit;
            int i2 = segment.pos;
            int i3 = i - i2;
            this.bufferBytesHeldByInflater = i3;
            inflater.setInput(segment.data, i2, i3);
            return false;
        }
        throw new IllegalStateException("?");
    }

    private void releaseInflatedBytes() throws IOException {
        int i = this.bufferBytesHeldByInflater;
        if (i == 0) {
            return;
        }
        int remaining = i - this.inflater.getRemaining();
        this.bufferBytesHeldByInflater -= remaining;
        this.source.skip(remaining);
    }

    @Override // okio.Source
    public Timeout timeout() {
        return this.source.timeout();
    }
}
