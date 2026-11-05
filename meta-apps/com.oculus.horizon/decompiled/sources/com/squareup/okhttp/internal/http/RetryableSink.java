package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.internal.Util;
import java.io.IOException;
import java.net.ProtocolException;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05230gw;
import kotlin.C06P;
import kotlin.InterfaceC05180gr;

/* loaded from: classes2.dex */
public final class RetryableSink implements InterfaceC05180gr {
    public boolean closed;
    public final C06P content;
    public final int limit;

    @Override // kotlin.InterfaceC05180gr, java.io.Flushable
    public void flush() throws IOException {
    }

    @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public void close() throws IOException {
        if (this.closed) {
            return;
        }
        this.closed = true;
        long j = this.content.A00;
        int i = this.limit;
        if (j < i) {
            StringBuilder sbA0f = AnonymousClass000.A0f("content-length promised ");
            sbA0f.append(i);
            sbA0f.append(" bytes, but received ");
            sbA0f.append(j);
            throw new ProtocolException(sbA0f.toString());
        }
    }

    public long contentLength() throws IOException {
        return this.content.A00;
    }

    @Override // kotlin.InterfaceC05180gr
    public void write(C06P c06p, long j) throws IOException {
        if (this.closed) {
            throw AnonymousClass000.A0J("closed");
        }
        Util.checkOffsetAndCount(c06p.A00, 0L, j);
        int i = this.limit;
        if (i != -1 && this.content.A00 > i - j) {
            throw new ProtocolException(C003303x.A06("exceeded content-length limit of ", " bytes", i));
        }
        this.content.write(c06p, j);
    }

    public void writeToSocket(InterfaceC05180gr interfaceC05180gr) throws IOException {
        C06P c06p = new C06P();
        C06P c06p2 = this.content;
        c06p2.A0K(c06p, 0L, c06p2.A00);
        interfaceC05180gr.write(c06p, c06p.A00);
    }

    public RetryableSink(int i) {
        this.content = new C06P();
        this.limit = i;
    }

    @Override // kotlin.InterfaceC05180gr
    public C05230gw timeout() {
        return C05230gw.NONE;
    }

    public RetryableSink() {
        this(-1);
    }
}
