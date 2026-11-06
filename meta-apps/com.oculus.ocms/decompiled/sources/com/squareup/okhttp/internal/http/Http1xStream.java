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
import kotlin.AnonymousClass008;
import kotlin.C01150Gj;
import kotlin.C09i;
import kotlin.C09n;
import kotlin.C0Gn;
import kotlin.C0YB;
import kotlin.C0YC;
import kotlin.C0YD;
import kotlin.InterfaceC01160Go;

/* loaded from: classes.dex */
public final class Http1xStream implements HttpStream {
    public static final int STATE_CLOSED = 6;
    public static final int STATE_IDLE = 0;
    public static final int STATE_OPEN_REQUEST_BODY = 1;
    public static final int STATE_OPEN_RESPONSE_BODY = 4;
    public static final int STATE_READING_RESPONSE_BODY = 5;
    public static final int STATE_READ_RESPONSE_HEADERS = 3;
    public static final int STATE_WRITING_REQUEST_BODY = 2;
    public HttpEngine httpEngine;
    public final InterfaceC01160Go sink;
    public final C0Gn source;
    public int state = 0;
    public final StreamAllocation streamAllocation;

    public abstract class AbstractSource implements C0YC {
        public boolean closed;
        public final C01150Gj timeout;

        public AbstractSource() {
            this.timeout = new C01150Gj(Http1xStream.this.source.timeout());
        }

        public final void endOfInput() throws IOException {
            Http1xStream http1xStream = Http1xStream.this;
            int i = http1xStream.state;
            if (i != 5) {
                throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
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

        @Override // kotlin.C0YC
        public C0YB timeout() {
            return this.timeout;
        }
    }

    public final class ChunkedSink implements C0YD {
        public boolean closed;
        public final C01150Gj timeout;

        @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public synchronized void close() throws IOException {
            if (!this.closed) {
                this.closed = true;
                Http1xStream.this.sink.A7B("0\r\n\r\n");
                Http1xStream http1xStream = Http1xStream.this;
                http1xStream.detachTimeout(this.timeout);
                http1xStream.state = 3;
            }
        }

        @Override // kotlin.C0YD, java.io.Flushable
        public synchronized void flush() throws IOException {
            if (!this.closed) {
                Http1xStream.this.sink.flush();
            }
        }

        public ChunkedSink() {
            this.timeout = new C01150Gj(Http1xStream.this.sink.timeout());
        }

        @Override // kotlin.C0YD
        public void write(C09n c09n, long j) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0H("closed");
            }
            if (j != 0) {
                Http1xStream.this.sink.A77(j);
                Http1xStream.this.sink.A7B(HttpRequestMultipart.LINE_FEED);
                Http1xStream.this.sink.write(c09n, j);
                Http1xStream.this.sink.A7B(HttpRequestMultipart.LINE_FEED);
            }
        }

        @Override // kotlin.C0YD
        public C0YB timeout() {
            return this.timeout;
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
                Http1xStream.this.source.A5X();
            }
            try {
                this.bytesRemainingInChunk = Http1xStream.this.source.A5R();
                String strTrim = Http1xStream.this.source.A5X().trim();
                long j = this.bytesRemainingInChunk;
                if (j < 0 || !(strTrim.isEmpty() || strTrim.startsWith(";"))) {
                    StringBuilder sbA0U = AnonymousClass000.A0U();
                    sbA0U.append("expected chunk size and optional extensions but was \"");
                    sbA0U.append(j);
                    sbA0U.append(strTrim);
                    throw new ProtocolException(AnonymousClass000.A0Q("\"", sbA0U));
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

        @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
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
        @Override // kotlin.C0YC
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public long read(kotlin.C09n r9, long r10) throws java.io.IOException {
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
                X.0Gn r2 = r0.source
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
                java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
                throw r0
            L4c:
                java.lang.String r0 = "byteCount < 0: "
                java.lang.String r0 = kotlin.AnonymousClass008.A02(r10, r0)
                java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.Http1xStream.ChunkedSource.read(X.09n, long):long");
        }
    }

    public final class FixedLengthSink implements C0YD {
        public long bytesRemaining;
        public boolean closed;
        public final C01150Gj timeout;

        public FixedLengthSink(long j) {
            this.timeout = new C01150Gj(Http1xStream.this.sink.timeout());
            this.bytesRemaining = j;
        }

        @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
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

        @Override // kotlin.C0YD, java.io.Flushable
        public void flush() throws IOException {
            if (this.closed) {
                return;
            }
            Http1xStream.this.sink.flush();
        }

        @Override // kotlin.C0YD
        public void write(C09n c09n, long j) throws IOException {
            if (this.closed) {
                throw AnonymousClass000.A0H("closed");
            }
            Util.checkOffsetAndCount(c09n.A00, 0L, j);
            long j2 = this.bytesRemaining;
            if (j <= j2) {
                Http1xStream.this.sink.write(c09n, j);
                this.bytesRemaining -= j;
            } else {
                StringBuilder sbA0Y = AnonymousClass000.A0Y("expected ");
                sbA0Y.append(j2);
                sbA0Y.append(" bytes but received ");
                sbA0Y.append(j);
                throw new ProtocolException(sbA0Y.toString());
            }
        }

        @Override // kotlin.C0YD
        public C0YB timeout() {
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

        @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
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

        @Override // kotlin.C0YC
        public long read(C09n c09n, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount < 0: "));
            }
            if (this.closed) {
                throw AnonymousClass000.A0H("closed");
            }
            long j2 = this.bytesRemaining;
            if (j2 == 0) {
                return -1L;
            }
            long j3 = Http1xStream.this.source.read(c09n, Math.min(j2, j));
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

        public UnknownLengthSource() {
            super();
        }

        @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
            if (this.closed) {
                return;
            }
            if (!this.inputExhausted) {
                unexpectedEndOfInput();
            }
            this.closed = true;
        }

        @Override // kotlin.C0YC
        public long read(C09n c09n, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount < 0: "));
            }
            if (this.closed) {
                throw AnonymousClass000.A0H("closed");
            }
            if (!this.inputExhausted) {
                long j2 = Http1xStream.this.source.read(c09n, j);
                if (j2 != -1) {
                    return j2;
                }
                this.inputExhausted = true;
                endOfInput();
            }
            return -1L;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void detachTimeout(C01150Gj c01150Gj) {
        C0YB c0yb = c01150Gj.A00;
        C0YB c0yb2 = C0YB.NONE;
        if (c0yb2 == null) {
            throw AnonymousClass000.A0G("delegate == null");
        }
        c01150Gj.A00 = c0yb2;
        c0yb.clearDeadline();
        c0yb.clearTimeout();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void cancel() throws IOException {
        RealConnection realConnectionConnection = this.streamAllocation.connection();
        if (realConnectionConnection != null) {
            realConnectionConnection.cancel();
        }
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public C0YD createRequestBody(Request request, long j) throws IOException {
        if ("chunked".equalsIgnoreCase(request.header("Transfer-Encoding"))) {
            return newChunkedSink();
        }
        if (j != -1) {
            return newFixedLengthSink(j);
        }
        throw AnonymousClass000.A0H("Cannot stream a request body without chunked encoding or a known content length!");
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void finishRequest() throws IOException {
        this.sink.flush();
    }

    public boolean isClosed() {
        return AnonymousClass000.A1F(this.state, 6);
    }

    public C0YD newChunkedSink() {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
        }
        this.state = 2;
        return new ChunkedSink();
    }

    public C0YC newChunkedSource(HttpEngine httpEngine) throws IOException {
        int i = this.state;
        if (i != 4) {
            throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
        }
        this.state = 5;
        return new ChunkedSource(httpEngine);
    }

    public C0YD newFixedLengthSink(long j) {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
        }
        this.state = 2;
        return new FixedLengthSink(j);
    }

    public C0YC newFixedLengthSource(long j) throws IOException {
        int i = this.state;
        if (i != 4) {
            throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
        }
        this.state = 5;
        return new FixedLengthSource(j);
    }

    public C0YC newUnknownLengthSource() throws IOException {
        String strA05;
        int i = this.state;
        if (i == 4) {
            StreamAllocation streamAllocation = this.streamAllocation;
            if (streamAllocation != null) {
                this.state = 5;
                streamAllocation.noNewStreams();
                return new UnknownLengthSource();
            }
            strA05 = "streamAllocation == null";
        } else {
            strA05 = AnonymousClass008.A05("state: ", i);
        }
        throw AnonymousClass000.A0H(strA05);
    }

    public Headers readHeaders() throws IOException {
        Headers.Builder builder = new Headers.Builder();
        while (true) {
            String strA5X = this.source.A5X();
            if (strA5X.length() == 0) {
                return new Headers(builder);
            }
            builder.addLenient(strA5X);
        }
    }

    public Response.Builder readResponse() throws IOException {
        StatusLine statusLine;
        Response.Builder builder;
        int i = this.state;
        if (i != 1 && i != 3) {
            throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
        }
        do {
            try {
                statusLine = StatusLine.parse(this.source.A5X());
                builder = new Response.Builder();
                builder.protocol = statusLine.protocol;
                builder.code = statusLine.code;
                builder.message = statusLine.message;
                builder.headers(readHeaders());
            } catch (EOFException e) {
                IOException iOExceptionA0D = AnonymousClass000.A0D(AnonymousClass000.A0O(this.streamAllocation, AnonymousClass000.A0Y("unexpected end of stream on ")));
                iOExceptionA0D.initCause(e);
                throw iOExceptionA0D;
            }
        } while (statusLine.code == 100);
        this.state = 4;
        return builder;
    }

    public void writeRequest(Headers headers, String str) throws IOException {
        int i = this.state;
        if (i != 0) {
            throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
        }
        InterfaceC01160Go interfaceC01160Go = this.sink;
        interfaceC01160Go.A7B(str);
        interfaceC01160Go.A7B(HttpRequestMultipart.LINE_FEED);
        int i2 = 0;
        int length = headers.namesAndValues.length >> 1;
        while (true) {
            InterfaceC01160Go interfaceC01160Go2 = this.sink;
            if (i2 >= length) {
                interfaceC01160Go2.A7B(HttpRequestMultipart.LINE_FEED);
                this.state = 1;
                return;
            } else {
                interfaceC01160Go2.A7B(headers.name(i2));
                interfaceC01160Go2.A7B(": ");
                interfaceC01160Go2.A7B(headers.value(i2));
                interfaceC01160Go2.A7B(HttpRequestMultipart.LINE_FEED);
                i2++;
            }
        }
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void writeRequestBody(RetryableSink retryableSink) throws IOException {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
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

    public Http1xStream(StreamAllocation streamAllocation, C0Gn c0Gn, InterfaceC01160Go interfaceC01160Go) {
        this.streamAllocation = streamAllocation;
        this.source = c0Gn;
        this.sink = interfaceC01160Go;
    }

    private C0YC getTransferStream(Response response) throws IOException {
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
        return new RealResponseBody(response.headers, new C09i(getTransferStream(response)));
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
