package com.squareup.okhttp.internal.http;

import com.facebook.acra.util.HttpRequestMultipart;
import com.squareup.okhttp.Headers;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.ResponseBody;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.io.RealConnection;
import java.io.EOFException;
import java.io.IOException;
import java.net.ProtocolException;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05230gw;
import kotlin.C06M;
import kotlin.C06P;
import kotlin.C0AS;
import kotlin.C0AW;
import kotlin.C0AY;
import kotlin.InterfaceC05180gr;
import kotlin.InterfaceC05190gs;

/* loaded from: classes2.dex */
public final class Http1xStream implements HttpStream {
    public static final int STATE_CLOSED = 6;
    public static final int STATE_IDLE = 0;
    public static final int STATE_OPEN_REQUEST_BODY = 1;
    public static final int STATE_OPEN_RESPONSE_BODY = 4;
    public static final int STATE_READING_RESPONSE_BODY = 5;
    public static final int STATE_READ_RESPONSE_HEADERS = 3;
    public static final int STATE_WRITING_REQUEST_BODY = 2;
    public HttpEngine httpEngine;
    public final C0AY sink;
    public final C0AW source;
    public int state = 0;
    public final StreamAllocation streamAllocation;

    public abstract class AbstractSource implements InterfaceC05190gs {
        public boolean closed;
        public final C0AS timeout;

        public final void endOfInput() throws IOException {
            Http1xStream http1xStream = Http1xStream.this;
            int i = http1xStream.state;
            if (i != 5) {
                throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
            }
            http1xStream.detachTimeout(this.timeout);
            http1xStream.state = 6;
            StreamAllocation streamAllocation = http1xStream.streamAllocation;
            if (streamAllocation != null) {
                streamAllocation.streamFinished(http1xStream);
            }
        }

        public final void unexpectedEndOfInput() throws IOException {
            Http1xStream http1xStream = Http1xStream.this;
            if (http1xStream.state != 6) {
                http1xStream.state = 6;
                StreamAllocation streamAllocation = http1xStream.streamAllocation;
                if (streamAllocation != null) {
                    streamAllocation.noNewStreams();
                    Http1xStream http1xStream2 = Http1xStream.this;
                    http1xStream2.streamAllocation.streamFinished(http1xStream2);
                }
            }
        }

        @Override // kotlin.InterfaceC05190gs
        public C05230gw timeout() {
            return this.timeout;
        }

        public AbstractSource() {
            this.timeout = new C0AS(Http1xStream.this.source.timeout());
        }
    }

    public final class ChunkedSink implements InterfaceC05180gr {
        public boolean closed;
        public final C0AS timeout;

        @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public synchronized void close() throws IOException {
            if (!this.closed) {
                this.closed = true;
                Http1xStream.this.sink.A9H("0\r\n\r\n");
                Http1xStream http1xStream = Http1xStream.this;
                http1xStream.detachTimeout(this.timeout);
                http1xStream.state = 3;
            }
        }

        @Override // kotlin.InterfaceC05180gr, java.io.Flushable
        public synchronized void flush() throws IOException {
            if (!this.closed) {
                Http1xStream.this.sink.flush();
            }
        }

        @Override // kotlin.InterfaceC05180gr
        public void write(C06P c06p, long j) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0J("closed");
            }
            if (j != 0) {
                Http1xStream.this.sink.A9C(j);
                Http1xStream.this.sink.A9H(HttpRequestMultipart.LINE_FEED);
                Http1xStream.this.sink.write(c06p, j);
                Http1xStream.this.sink.A9H(HttpRequestMultipart.LINE_FEED);
            }
        }

        @Override // kotlin.InterfaceC05180gr
        public C05230gw timeout() {
            return this.timeout;
        }

        public ChunkedSink() {
            this.timeout = new C0AS(Http1xStream.this.sink.timeout());
        }
    }

    public class ChunkedSource extends AbstractSource {
        public static final long NO_CHUNK_YET = -1;
        public long bytesRemainingInChunk;
        public boolean hasMoreChunks;
        public final HttpEngine httpEngine;

        public ChunkedSource(HttpEngine httpEngine) throws IOException {
            super();
            this.bytesRemainingInChunk = -1L;
            this.hasMoreChunks = true;
            this.httpEngine = httpEngine;
        }

        private void readChunkSize() throws IOException {
            if (this.bytesRemainingInChunk != -1) {
                Http1xStream.this.source.A6w();
            }
            try {
                this.bytesRemainingInChunk = Http1xStream.this.source.A6q();
                String strTrim = Http1xStream.this.source.A6w().trim();
                long j = this.bytesRemainingInChunk;
                if (j < 0 || !(strTrim.isEmpty() || strTrim.startsWith(";"))) {
                    StringBuilder sbA0b = AnonymousClass000.A0b();
                    sbA0b.append("expected chunk size and optional extensions but was \"");
                    sbA0b.append(j);
                    sbA0b.append(strTrim);
                    throw new ProtocolException(AnonymousClass000.A0U("\"", sbA0b));
                }
                if (j == 0) {
                    this.hasMoreChunks = false;
                    this.httpEngine.receiveHeaders(Http1xStream.this.readHeaders());
                    endOfInput();
                }
            } catch (NumberFormatException e) {
                throw new ProtocolException(e.getMessage());
            }
        }

        @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
            if (this.closed) {
                return;
            }
            if (this.hasMoreChunks) {
                if (!Util.skipAll(this, 100, TimeUnit.MILLISECONDS)) {
                    unexpectedEndOfInput();
                }
            }
            this.closed = true;
        }

        /* JADX WARN: Code restructure failed: missing block: B:13:0x001f, code lost:
        
            if (r8.hasMoreChunks == false) goto L14;
         */
        @Override // kotlin.InterfaceC05190gs
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public long read(kotlin.C06P r9, long r10) throws java.io.IOException {
            /*
                r8 = this;
                r6 = 0
                int r0 = (r10 > r6 ? 1 : (r10 == r6 ? 0 : -1))
                if (r0 < 0) goto L4c
                boolean r0 = r8.closed
                if (r0 != 0) goto L45
                boolean r0 = r8.hasMoreChunks
                r4 = -1
                if (r0 == 0) goto L21
                long r1 = r8.bytesRemainingInChunk
                int r0 = (r1 > r6 ? 1 : (r1 == r6 ? 0 : -1))
                if (r0 == 0) goto L1a
                int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
                if (r0 != 0) goto L22
            L1a:
                r8.readChunkSize()
                boolean r0 = r8.hasMoreChunks
                if (r0 != 0) goto L22
            L21:
                return r4
            L22:
                com.squareup.okhttp.internal.http.Http1xStream r0 = com.squareup.okhttp.internal.http.Http1xStream.this
                X.0AW r2 = r0.source
                long r0 = r8.bytesRemainingInChunk
                long r0 = java.lang.Math.min(r10, r0)
                long r2 = r2.read(r9, r0)
                int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
                if (r0 == 0) goto L3a
                long r0 = r8.bytesRemainingInChunk
                long r0 = r0 - r2
                r8.bytesRemainingInChunk = r0
                return r2
            L3a:
                r8.unexpectedEndOfInput()
                java.lang.String r1 = "unexpected end of stream"
                java.net.ProtocolException r0 = new java.net.ProtocolException
                r0.<init>(r1)
                throw r0
            L45:
                java.lang.String r0 = "closed"
                java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
                throw r0
            L4c:
                java.lang.String r0 = "byteCount < 0: "
                java.lang.String r0 = kotlin.C003303x.A01(r10, r0)
                java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.Http1xStream.ChunkedSource.read(X.06P, long):long");
        }
    }

    public final class FixedLengthSink implements InterfaceC05180gr {
        public long bytesRemaining;
        public boolean closed;
        public final C0AS timeout;

        public FixedLengthSink(long j) {
            this.timeout = new C0AS(Http1xStream.this.sink.timeout());
            this.bytesRemaining = j;
        }

        @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
            if (this.closed) {
                return;
            }
            this.closed = true;
            if (this.bytesRemaining > 0) {
                throw new ProtocolException("unexpected end of stream");
            }
            Http1xStream http1xStream = Http1xStream.this;
            http1xStream.detachTimeout(this.timeout);
            http1xStream.state = 3;
        }

        @Override // kotlin.InterfaceC05180gr, java.io.Flushable
        public void flush() throws IOException {
            if (this.closed) {
                return;
            }
            Http1xStream.this.sink.flush();
        }

        @Override // kotlin.InterfaceC05180gr
        public void write(C06P c06p, long j) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0J("closed");
            }
            Util.checkOffsetAndCount(c06p.A00, 0L, j);
            long j2 = this.bytesRemaining;
            if (j <= j2) {
                Http1xStream.this.sink.write(c06p, j);
                this.bytesRemaining -= j;
            } else {
                StringBuilder sbA0f = AnonymousClass000.A0f("expected ");
                sbA0f.append(j2);
                sbA0f.append(" bytes but received ");
                sbA0f.append(j);
                throw new ProtocolException(sbA0f.toString());
            }
        }

        @Override // kotlin.InterfaceC05180gr
        public C05230gw timeout() {
            return this.timeout;
        }
    }

    public class FixedLengthSource extends AbstractSource {
        public long bytesRemaining;

        public FixedLengthSource(long j) throws IOException {
            super();
            this.bytesRemaining = j;
            if (j == 0) {
                endOfInput();
            }
        }

        @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
            if (this.closed) {
                return;
            }
            if (this.bytesRemaining != 0) {
                if (!Util.skipAll(this, 100, TimeUnit.MILLISECONDS)) {
                    unexpectedEndOfInput();
                }
            }
            this.closed = true;
        }

        @Override // kotlin.InterfaceC05190gs
        public long read(C06P c06p, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount < 0: "));
            }
            if (this.closed) {
                throw AnonymousClass000.A0J("closed");
            }
            long j2 = this.bytesRemaining;
            if (j2 == 0) {
                return -1L;
            }
            long j3 = Http1xStream.this.source.read(c06p, Math.min(j2, j));
            if (j3 == -1) {
                unexpectedEndOfInput();
                throw new ProtocolException("unexpected end of stream");
            }
            long j4 = this.bytesRemaining - j3;
            this.bytesRemaining = j4;
            if (j4 == 0) {
                endOfInput();
            }
            return j3;
        }
    }

    public class UnknownLengthSource extends AbstractSource {
        public boolean inputExhausted;

        @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
            if (this.closed) {
                return;
            }
            if (!this.inputExhausted) {
                unexpectedEndOfInput();
            }
            this.closed = true;
        }

        @Override // kotlin.InterfaceC05190gs
        public long read(C06P c06p, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount < 0: "));
            }
            if (this.closed) {
                throw AnonymousClass000.A0J("closed");
            }
            if (!this.inputExhausted) {
                long j2 = Http1xStream.this.source.read(c06p, j);
                if (j2 != -1) {
                    return j2;
                }
                this.inputExhausted = true;
                endOfInput();
            }
            return -1L;
        }

        public UnknownLengthSource() {
            super();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void detachTimeout(C0AS c0as) {
        C05230gw c05230gw = c0as.A00;
        C05230gw c05230gw2 = C05230gw.NONE;
        if (c05230gw2 == null) {
            throw AnonymousClass000.A0H("delegate == null");
        }
        c0as.A00 = c05230gw2;
        c05230gw.clearDeadline();
        c05230gw.clearTimeout();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void cancel() throws IOException {
        RealConnection realConnectionConnection = this.streamAllocation.connection();
        if (realConnectionConnection != null) {
            realConnectionConnection.cancel();
        }
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public InterfaceC05180gr createRequestBody(Request request, long j) throws IOException {
        if ("chunked".equalsIgnoreCase(request.header("Transfer-Encoding"))) {
            return newChunkedSink();
        }
        if (j != -1) {
            return newFixedLengthSink(j);
        }
        throw AnonymousClass000.A0J("Cannot stream a request body without chunked encoding or a known content length!");
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void finishRequest() throws IOException {
        this.sink.flush();
    }

    public boolean isClosed() {
        return AnonymousClass000.A1R(this.state, 6);
    }

    public InterfaceC05180gr newChunkedSink() {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        this.state = 2;
        return new ChunkedSink();
    }

    public InterfaceC05190gs newChunkedSource(HttpEngine httpEngine) throws IOException {
        int i = this.state;
        if (i != 4) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        this.state = 5;
        return new ChunkedSource(httpEngine);
    }

    public InterfaceC05180gr newFixedLengthSink(long j) {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        this.state = 2;
        return new FixedLengthSink(j);
    }

    public InterfaceC05190gs newFixedLengthSource(long j) throws IOException {
        int i = this.state;
        if (i != 4) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        this.state = 5;
        return new FixedLengthSource(j);
    }

    public InterfaceC05190gs newUnknownLengthSource() throws IOException {
        String strA00;
        int i = this.state;
        if (i == 4) {
            StreamAllocation streamAllocation = this.streamAllocation;
            if (streamAllocation != null) {
                this.state = 5;
                streamAllocation.noNewStreams();
                return new UnknownLengthSource();
            }
            strA00 = "streamAllocation == null";
        } else {
            strA00 = C003303x.A00(i, "state: ");
        }
        throw AnonymousClass000.A0J(strA00);
    }

    public Headers readHeaders() throws IOException {
        Headers.Builder builder = new Headers.Builder();
        while (true) {
            String strA6w = this.source.A6w();
            if (strA6w.length() == 0) {
                return new Headers(builder);
            }
            builder.addLenient(strA6w);
        }
    }

    public Response.Builder readResponse() throws IOException {
        StatusLine statusLine;
        Response.Builder builder;
        int i = this.state;
        if (i != 1 && i != 3) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        do {
            try {
                statusLine = StatusLine.parse(this.source.A6w());
                builder = new Response.Builder();
                builder.protocol = statusLine.protocol;
                builder.code = statusLine.code;
                builder.message = statusLine.message;
                builder.headers(readHeaders());
            } catch (EOFException e) {
                IOException iOExceptionA0E = AnonymousClass000.A0E(AnonymousClass000.A0S(this.streamAllocation, AnonymousClass000.A0f("unexpected end of stream on ")));
                iOExceptionA0E.initCause(e);
                throw iOExceptionA0E;
            }
        } while (statusLine.code == 100);
        this.state = 4;
        return builder;
    }

    public void writeRequest(Headers headers, String str) throws IOException {
        int i = this.state;
        if (i != 0) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        C0AY c0ay = this.sink;
        c0ay.A9H(str);
        c0ay.A9H(HttpRequestMultipart.LINE_FEED);
        int i2 = 0;
        int length = headers.namesAndValues.length >> 1;
        while (true) {
            C0AY c0ay2 = this.sink;
            if (i2 >= length) {
                c0ay2.A9H(HttpRequestMultipart.LINE_FEED);
                this.state = 1;
                return;
            } else {
                c0ay2.A9H(headers.name(i2));
                c0ay2.A9H(": ");
                c0ay2.A9H(headers.value(i2));
                c0ay2.A9H(HttpRequestMultipart.LINE_FEED);
                i2++;
            }
        }
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void writeRequestBody(RetryableSink retryableSink) throws IOException {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        this.state = 3;
        retryableSink.writeToSocket(this.sink);
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void writeRequestHeaders(Request request) throws IOException {
        HttpEngine httpEngine = this.httpEngine;
        httpEngine.writingRequestHeaders();
        writeRequest(request.headers, RequestLine.get(request, httpEngine.streamAllocation.connection().getRoute().proxy.type()));
    }

    public Http1xStream(StreamAllocation streamAllocation, C0AW c0aw, C0AY c0ay) {
        this.streamAllocation = streamAllocation;
        this.source = c0aw;
        this.sink = c0ay;
    }

    private InterfaceC05190gs getTransferStream(Response response) throws IOException {
        if (!HttpEngine.hasBody(response)) {
            return newFixedLengthSource(0L);
        }
        if ("chunked".equalsIgnoreCase(response.header("Transfer-Encoding", null))) {
            return newChunkedSource(this.httpEngine);
        }
        long jContentLength = OkHeaders.contentLength(response.headers);
        return jContentLength != -1 ? newFixedLengthSource(jContentLength) : newUnknownLengthSource();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public ResponseBody openResponseBody(Response response) throws IOException {
        return new RealResponseBody(response.headers, new C06M(getTransferStream(response)));
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public Response.Builder readResponseHeaders() throws IOException {
        return readResponse();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void setHttpEngine(HttpEngine httpEngine) {
        this.httpEngine = httpEngine;
    }
}
