package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.internal.Util;
import java.io.IOException;
import java.net.ProtocolException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gf;
import okio.Buffer;
import okio.Sink;
import okio.Timeout;

/* loaded from: classes2.dex */
public final class RetryableSink implements Sink {
    public boolean closed;
    public final Buffer content;
    public final int limit;

    @Override // okio.Sink, java.io.Flushable
    public void flush() throws IOException {
    }

    @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        if (this.closed) {
            return;
        }
        this.closed = true;
        long j = this.content.size;
        int i = this.limit;
        if (j < i) {
            StringBuilder A0j = AnonymousClass001.A0j("content-length promised ");
            A0j.append(i);
            A0j.append(" bytes, but received ");
            throw new ProtocolException(C1Gf.A0R(A0j, j));
        }
    }

    public long contentLength() throws IOException {
        return this.content.size;
    }

    @Override // okio.Sink
    public Timeout timeout() {
        return Timeout.NONE;
    }

    @Override // okio.Sink
    public void write(Buffer buffer, long j) throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0N("closed");
        }
        Util.checkOffsetAndCount(buffer.size, 0L, j);
        int i = this.limit;
        if (i != -1 && this.content.size > i - j) {
            throw new ProtocolException(C03K.A09("exceeded content-length limit of ", " bytes", i));
        }
        this.content.write(buffer, j);
    }

    public RetryableSink(int i) {
        this.content = AnonymousClass001.A12();
        this.limit = i;
    }

    public void writeToSocket(Sink sink) throws IOException {
        Buffer A12 = AnonymousClass001.A12();
        Buffer buffer = this.content;
        buffer.copyTo(A12, 0L, buffer.size);
        sink.write(A12, A12.size);
    }

    public RetryableSink() {
        this(-1);
    }
}
