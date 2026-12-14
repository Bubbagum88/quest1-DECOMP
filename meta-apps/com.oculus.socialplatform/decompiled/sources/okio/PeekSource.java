package okio;

import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes.dex */
public final class PeekSource implements Source {
    public final Buffer buffer;
    public boolean closed;
    public int expectedPos;
    public Segment expectedSegment;
    public long pos;
    public final BufferedSource upstream;

    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.closed = true;
    }

    @Override // okio.Source
    public long read(Buffer buffer, long j) throws IOException {
        String str;
        Segment segment;
        Segment segment2;
        if (j < 0) {
            throw AnonymousClass001.A0M(C03K.A04("byteCount < 0: ", j));
        }
        if (this.closed) {
            str = "closed";
        } else {
            Segment segment3 = this.expectedSegment;
            if (segment3 == null || (segment3 == (segment2 = this.buffer.head) && this.expectedPos == segment2.pos)) {
                if (j == 0) {
                    return 0L;
                }
                if (!this.upstream.request(this.pos + 1)) {
                    return -1L;
                }
                if (this.expectedSegment == null && (segment = this.buffer.head) != null) {
                    this.expectedSegment = segment;
                    this.expectedPos = segment.pos;
                }
                Buffer buffer2 = this.buffer;
                long j2 = buffer2.size;
                long j3 = this.pos;
                long min = Math.min(j, j2 - j3);
                buffer2.copyTo(buffer, j3, min);
                this.pos += min;
                return min;
            }
            str = "Peek source is invalid because upstream source was used";
        }
        throw AnonymousClass001.A0N(str);
    }

    @Override // okio.Source
    public Timeout timeout() {
        return this.upstream.timeout();
    }

    public PeekSource(BufferedSource bufferedSource) {
        this.upstream = bufferedSource;
        Buffer buffer = bufferedSource.buffer();
        this.buffer = buffer;
        Segment segment = buffer.head;
        this.expectedSegment = segment;
        this.expectedPos = segment != null ? segment.pos : -1;
    }
}
