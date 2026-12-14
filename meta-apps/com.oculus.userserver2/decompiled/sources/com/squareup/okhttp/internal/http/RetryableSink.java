package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.internal.Util;
import java.io.IOException;
import java.net.ProtocolException;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.YA;
import kotlin.ZG;
import kotlin.aP;

/* loaded from: classes2.dex */
public final class RetryableSink implements YA {
    public boolean closed;
    public final aP content;
    public final int limit;

    @Override // kotlin.YA, java.io.Flushable
    public void flush() throws IOException {
    }

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        if (this.closed) {
            return;
        }
        this.closed = true;
        long j = this.content.A00;
        int i = this.limit;
        if (j < i) {
            StringBuilder A0N = AnonymousClass00.A0N("content-length promised ");
            A0N.append(i);
            A0N.append(" bytes, but received ");
            throw C0122Wf.A0H(A0N, j);
        }
    }

    public long contentLength() throws IOException {
        return this.content.A00;
    }

    @Override // kotlin.YA
    public void write(aP aPVar, long j) throws IOException {
        if (this.closed) {
            throw AnonymousClass00.A0A("closed");
        }
        Util.checkOffsetAndCount(aPVar.A00, 0L, j);
        int i = this.limit;
        if (i == -1 || this.content.A00 <= i - j) {
            this.content.write(aPVar, j);
        } else {
            StringBuilder A0N = AnonymousClass00.A0N("exceeded content-length limit of ");
            A0N.append(i);
            throw new ProtocolException(AnonymousClass00.A0G(" bytes", A0N));
        }
    }

    public RetryableSink(int i) {
        this.content = aP.A01();
        this.limit = i;
    }

    public void writeToSocket(YA ya) throws IOException {
        aP A01 = aP.A01();
        aP aPVar = this.content;
        aPVar.A0I(A01, 0L, aPVar.A00);
        ya.write(A01, A01.A00);
    }

    @Override // kotlin.YA
    public ZG timeout() {
        return ZG.NONE;
    }

    public RetryableSink() {
        this(-1);
    }
}
