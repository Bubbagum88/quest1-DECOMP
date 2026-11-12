package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.internal.Util;
import java.io.IOException;
import java.net.ProtocolException;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C09n;
import kotlin.C0YB;
import kotlin.C0YD;

/* loaded from: classes.dex */
public final class RetryableSink implements C0YD {
    public boolean closed;
    public final C09n content;
    public final int limit;

    @Override // kotlin.C0YD, java.io.Flushable
    public void flush() throws IOException {
    }

    @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public void close() throws IOException {
        if (this.closed) {
            return;
        }
        this.closed = true;
        long j = this.content.A00;
        int i = this.limit;
        if (j < i) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("content-length promised ");
            sbA0Y.append(i);
            sbA0Y.append(" bytes, but received ");
            sbA0Y.append(j);
            throw new ProtocolException(sbA0Y.toString());
        }
    }

    public long contentLength() throws IOException {
        return this.content.A00;
    }

    @Override // kotlin.C0YD
    public void write(C09n c09n, long j) throws IOException {
        if (this.closed) {
            throw AnonymousClass000.A0H("closed");
        }
        Util.checkOffsetAndCount(c09n.A00, 0L, j);
        int i = this.limit;
        if (i != -1 && this.content.A00 > i - j) {
            throw new ProtocolException(AnonymousClass008.A09("exceeded content-length limit of ", " bytes", i));
        }
        this.content.write(c09n, j);
    }

    public void writeToSocket(C0YD c0yd) throws IOException {
        C09n c09n = new C09n();
        C09n c09n2 = this.content;
        c09n2.A0J(c09n, 0L, c09n2.A00);
        c0yd.write(c09n, c09n.A00);
    }

    public RetryableSink(int i) {
        this.content = new C09n();
        this.limit = i;
    }

    @Override // kotlin.C0YD
    public C0YB timeout() {
        return C0YB.NONE;
    }

    public RetryableSink() {
        this(-1);
    }
}
