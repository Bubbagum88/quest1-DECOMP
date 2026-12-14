package okio;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.zip.Deflater;

/* loaded from: classes.dex */
public final class DeflaterSink implements Sink {
    public boolean closed;
    public final Deflater deflater;
    public final BufferedSink sink;

    @Override // okio.Sink, java.io.Flushable
    public void flush() {
        deflate(true);
        this.sink.flush();
    }

    @Override // okio.Sink
    public void write(Buffer buffer, long j) {
        long j2 = j;
        Util.checkOffsetAndCount(buffer.size, 0L, j2);
        while (j2 > 0) {
            Segment segment = buffer.head;
            int i = segment.limit;
            int i2 = segment.pos;
            int min = (int) Math.min(j2, i - i2);
            this.deflater.setInput(segment.data, i2, min);
            deflate(false);
            long j3 = min;
            buffer.size -= j3;
            int i3 = segment.pos + min;
            segment.pos = i3;
            if (i3 == segment.limit) {
                AnonymousClass001.A1S(buffer, segment);
            }
            j2 -= j3;
        }
    }

    private void deflate(boolean z) {
        Segment writableSegment;
        Buffer buffer = this.sink.buffer();
        while (true) {
            writableSegment = buffer.writableSegment(1);
            Deflater deflater = this.deflater;
            byte[] bArr = writableSegment.data;
            int i = writableSegment.limit;
            int i2 = 8192 - i;
            int deflate = z ? deflater.deflate(bArr, i, i2, 2) : deflater.deflate(bArr, i, i2);
            if (deflate > 0) {
                writableSegment.limit += deflate;
                buffer.size += deflate;
                this.sink.emitCompleteSegments();
            } else if (this.deflater.needsInput()) {
                break;
            }
        }
        if (writableSegment.pos == writableSegment.limit) {
            AnonymousClass001.A1S(buffer, writableSegment);
        }
    }

    @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        if (this.closed) {
            return;
        }
        Throwable th = null;
        try {
            finishDeflate();
        } catch (Throwable th2) {
            th = th2;
        }
        try {
            this.deflater.end();
        } catch (Throwable th3) {
            if (th == null) {
                th = th3;
            }
        }
        try {
            this.sink.close();
        } catch (Throwable th4) {
            if (th == null) {
                th = th4;
            }
        }
        this.closed = true;
        if (th != null) {
            throw th;
        }
    }

    public void finishDeflate() {
        this.deflater.finish();
        deflate(false);
    }

    @Override // okio.Sink
    public Timeout timeout() {
        return this.sink.timeout();
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("DeflaterSink(");
        A0o.append(this.sink);
        return AnonymousClass000.A0k(")", A0o);
    }

    public DeflaterSink(BufferedSink bufferedSink, Deflater deflater) {
        String str;
        if (bufferedSink == null) {
            str = "source == null";
        } else {
            if (deflater != null) {
                this.sink = bufferedSink;
                this.deflater = deflater;
                return;
            }
            str = "inflater == null";
        }
        throw AnonymousClass000.A0X(str);
    }

    public DeflaterSink(Sink sink, Deflater deflater) {
        this((BufferedSink) new RealBufferedSink(sink), deflater);
    }
}
