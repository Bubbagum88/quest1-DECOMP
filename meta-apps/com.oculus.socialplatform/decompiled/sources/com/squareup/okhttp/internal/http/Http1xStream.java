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
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gf;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.ForwardingTimeout;
import okio.RealBufferedSource;
import okio.Sink;
import okio.Source;
import okio.Timeout;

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
    public final BufferedSink sink;
    public final BufferedSource source;
    public int state = 0;
    public final StreamAllocation streamAllocation;

    public abstract class AbstractSource implements Source {
        public boolean closed;
        public final ForwardingTimeout timeout;

        public final void endOfInput() throws IOException {
            Http1xStream http1xStream = Http1xStream.this;
            int i = http1xStream.state;
            if (i != 5) {
                throw AnonymousClass001.A0N(C03K.A03("state: ", i));
            }
            http1xStream.detachTimeout(this.timeout);
            http1xStream.state = 6;
            StreamAllocation streamAllocation = http1xStream.streamAllocation;
            if (streamAllocation != null) {
                streamAllocation.streamFinished(http1xStream);
            }
        }

        @Override // okio.Source
        public Timeout timeout() {
            return this.timeout;
        }

        public final void unexpectedEndOfInput() {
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

        public AbstractSource() {
            this.timeout = new ForwardingTimeout(Http1xStream.this.source.timeout());
        }
    }

    public final class ChunkedSink implements Sink {
        public boolean closed;
        public final ForwardingTimeout timeout;

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public synchronized void close() throws IOException {
            if (!this.closed) {
                this.closed = true;
                Http1xStream.this.sink.writeUtf8("0\r\n\r\n");
                Http1xStream http1xStream = Http1xStream.this;
                http1xStream.detachTimeout(this.timeout);
                http1xStream.state = 3;
            }
        }

        @Override // okio.Sink, java.io.Flushable
        public synchronized void flush() throws IOException {
            if (!this.closed) {
                Http1xStream.this.sink.flush();
            }
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return this.timeout;
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0N("closed");
            }
            if (j != 0) {
                Http1xStream.this.sink.writeHexadecimalUnsignedLong(j);
                Http1xStream.this.sink.writeUtf8(HttpRequestMultipart.LINE_FEED);
                Http1xStream.this.sink.write(buffer, j);
                Http1xStream.this.sink.writeUtf8(HttpRequestMultipart.LINE_FEED);
            }
        }

        public ChunkedSink() {
            this.timeout = new ForwardingTimeout(Http1xStream.this.sink.timeout());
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
                Http1xStream.this.source.readUtf8LineStrict();
            }
            try {
                this.bytesRemainingInChunk = Http1xStream.this.source.readHexadecimalUnsignedLong();
                String trim = Http1xStream.this.source.readUtf8LineStrict().trim();
                long j = this.bytesRemainingInChunk;
                if (j < 0 || !(trim.isEmpty() || trim.startsWith(";"))) {
                    StringBuilder A0g = AnonymousClass001.A0g();
                    A0g.append("expected chunk size and optional extensions but was \"");
                    A0g.append(j);
                    A0g.append(trim);
                    throw new ProtocolException(AnonymousClass001.A0Z("\"", A0g));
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

        /* JADX WARN: Code restructure failed: missing block: B:8:0x0010, code lost:
        
            if (com.squareup.okhttp.internal.Util.skipAll(r2, 100, java.util.concurrent.TimeUnit.MILLISECONDS) == false) goto L9;
         */
        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void close() throws java.io.IOException {
            /*
                r2 = this;
                boolean r0 = r2.closed
                if (r0 != 0) goto L18
                boolean r0 = r2.hasMoreChunks
                if (r0 == 0) goto L15
                java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                r0 = 100
                boolean r0 = com.squareup.okhttp.internal.Util.skipAll(r2, r0, r1)     // Catch: java.io.IOException -> L12
                if (r0 != 0) goto L15
            L12:
                r2.unexpectedEndOfInput()
            L15:
                r0 = 1
                r2.closed = r0
            L18:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.Http1xStream.ChunkedSource.close():void");
        }

        /* JADX WARN: Code restructure failed: missing block: B:19:0x001f, code lost:
        
            if (r8.hasMoreChunks == false) goto L14;
         */
        @Override // okio.Source
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public long read(okio.Buffer r9, long r10) throws java.io.IOException {
            /*
                r8 = this;
                r6 = 0
                int r0 = (r10 > r6 ? 1 : (r10 == r6 ? 0 : -1))
                if (r0 < 0) goto L4d
                boolean r0 = r8.closed
                if (r0 != 0) goto L46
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
                okio.BufferedSource r2 = r0.source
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
            L46:
                java.lang.String r0 = "closed"
                java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
                throw r0
            L4d:
                java.lang.String r0 = "byteCount < 0: "
                java.lang.String r0 = kotlin.C03K.A04(r0, r10)
                java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.Http1xStream.ChunkedSource.read(okio.Buffer, long):long");
        }
    }

    public final class FixedLengthSink implements Sink {
        public long bytesRemaining;
        public boolean closed;
        public final ForwardingTimeout timeout;

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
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

        @Override // okio.Sink, java.io.Flushable
        public void flush() throws IOException {
            if (this.closed) {
                return;
            }
            Http1xStream.this.sink.flush();
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return this.timeout;
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0N("closed");
            }
            Util.checkOffsetAndCount(buffer.size, 0L, j);
            long j2 = this.bytesRemaining;
            if (j <= j2) {
                Http1xStream.this.sink.write(buffer, j);
                this.bytesRemaining -= j;
            } else {
                StringBuilder A0j = AnonymousClass001.A0j("expected ");
                A0j.append(j2);
                A0j.append(" bytes but received ");
                throw new ProtocolException(C1Gf.A0R(A0j, j));
            }
        }

        public FixedLengthSink(long j) {
            this.timeout = new ForwardingTimeout(Http1xStream.this.sink.timeout());
            this.bytesRemaining = j;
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

        /* JADX WARN: Code restructure failed: missing block: B:8:0x0014, code lost:
        
            if (com.squareup.okhttp.internal.Util.skipAll(r5, 100, java.util.concurrent.TimeUnit.MILLISECONDS) == false) goto L9;
         */
        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void close() throws java.io.IOException {
            /*
                r5 = this;
                boolean r0 = r5.closed
                if (r0 != 0) goto L1c
                long r3 = r5.bytesRemaining
                r1 = 0
                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                if (r0 == 0) goto L19
                java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                r0 = 100
                boolean r0 = com.squareup.okhttp.internal.Util.skipAll(r5, r0, r1)     // Catch: java.io.IOException -> L16
                if (r0 != 0) goto L19
            L16:
                r5.unexpectedEndOfInput()
            L19:
                r0 = 1
                r5.closed = r0
            L1c:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.Http1xStream.FixedLengthSource.close():void");
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass001.A0M(C03K.A04("byteCount < 0: ", j));
            }
            if (this.closed) {
                throw AnonymousClass001.A0N("closed");
            }
            long j2 = this.bytesRemaining;
            if (j2 == 0) {
                return -1L;
            }
            long read = Http1xStream.this.source.read(buffer, Math.min(j2, j));
            if (read == -1) {
                unexpectedEndOfInput();
                throw new ProtocolException("unexpected end of stream");
            }
            long j3 = this.bytesRemaining - read;
            this.bytesRemaining = j3;
            if (j3 == 0) {
                endOfInput();
            }
            return read;
        }
    }

    public class UnknownLengthSource extends AbstractSource {
        public boolean inputExhausted;

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            if (this.closed) {
                return;
            }
            if (!this.inputExhausted) {
                unexpectedEndOfInput();
            }
            this.closed = true;
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            if (j < 0) {
                throw AnonymousClass001.A0M(C03K.A04("byteCount < 0: ", j));
            }
            if (this.closed) {
                throw AnonymousClass001.A0N("closed");
            }
            if (!this.inputExhausted) {
                long read = Http1xStream.this.source.read(buffer, j);
                if (read != -1) {
                    return read;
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
    public void detachTimeout(ForwardingTimeout forwardingTimeout) {
        Timeout timeout = forwardingTimeout.delegate;
        forwardingTimeout.setDelegate(Timeout.NONE);
        timeout.clearDeadline();
        timeout.clearTimeout();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void cancel() {
        RealConnection connection = this.streamAllocation.connection();
        if (connection != null) {
            connection.cancel();
        }
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public Sink createRequestBody(Request request, long j) throws IOException {
        if ("chunked".equalsIgnoreCase(request.header("Transfer-Encoding"))) {
            return newChunkedSink();
        }
        if (j != -1) {
            return newFixedLengthSink(j);
        }
        throw AnonymousClass001.A0N("Cannot stream a request body without chunked encoding or a known content length!");
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void finishRequest() throws IOException {
        this.sink.flush();
    }

    public boolean isClosed() {
        return AnonymousClass001.A1S(this.state, 6);
    }

    public Sink newChunkedSink() {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass001.A0N(C03K.A03("state: ", i));
        }
        this.state = 2;
        return new ChunkedSink();
    }

    public Source newChunkedSource(HttpEngine httpEngine) throws IOException {
        int i = this.state;
        if (i != 4) {
            throw AnonymousClass001.A0N(C03K.A03("state: ", i));
        }
        this.state = 5;
        return new ChunkedSource(httpEngine);
    }

    public Sink newFixedLengthSink(long j) {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass001.A0N(C03K.A03("state: ", i));
        }
        this.state = 2;
        return new FixedLengthSink(j);
    }

    public Source newFixedLengthSource(long j) throws IOException {
        int i = this.state;
        if (i != 4) {
            throw AnonymousClass001.A0N(C03K.A03("state: ", i));
        }
        this.state = 5;
        return new FixedLengthSource(j);
    }

    public Source newUnknownLengthSource() throws IOException {
        String A03;
        int i = this.state;
        if (i == 4) {
            StreamAllocation streamAllocation = this.streamAllocation;
            if (streamAllocation != null) {
                this.state = 5;
                streamAllocation.noNewStreams();
                return new UnknownLengthSource();
            }
            A03 = "streamAllocation == null";
        } else {
            A03 = C03K.A03("state: ", i);
        }
        throw AnonymousClass001.A0N(A03);
    }

    public Headers readHeaders() throws IOException {
        Headers.Builder builder = new Headers.Builder();
        while (true) {
            String readUtf8LineStrict = this.source.readUtf8LineStrict();
            if (readUtf8LineStrict.length() == 0) {
                return new Headers(builder);
            }
            builder.addLenient(readUtf8LineStrict);
        }
    }

    public Response.Builder readResponse() throws IOException {
        StatusLine parse;
        Response.Builder builder;
        int i = this.state;
        if (i != 1 && i != 3) {
            throw AnonymousClass001.A0N(C03K.A03("state: ", i));
        }
        do {
            try {
                parse = StatusLine.parse(this.source.readUtf8LineStrict());
                builder = new Response.Builder();
                builder.protocol = parse.protocol;
                builder.code = parse.code;
                builder.message = parse.message;
                builder.headers(readHeaders());
            } catch (EOFException e) {
                IOException A0J = AnonymousClass001.A0J(AnonymousClass001.A0W(this.streamAllocation, AnonymousClass001.A0j("unexpected end of stream on ")));
                A0J.initCause(e);
                throw A0J;
            }
        } while (parse.code == 100);
        this.state = 4;
        return builder;
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void setHttpEngine(HttpEngine httpEngine) {
        this.httpEngine = httpEngine;
    }

    public void writeRequest(Headers headers, String str) throws IOException {
        int i = this.state;
        if (i != 0) {
            throw AnonymousClass001.A0N(C03K.A03("state: ", i));
        }
        this.sink.writeUtf8(str).writeUtf8(HttpRequestMultipart.LINE_FEED);
        int length = headers.namesAndValues.length >> 1;
        for (int i2 = 0; i2 < length; i2++) {
            this.sink.writeUtf8(headers.name(i2)).writeUtf8(": ").writeUtf8(headers.value(i2)).writeUtf8(HttpRequestMultipart.LINE_FEED);
        }
        this.sink.writeUtf8(HttpRequestMultipart.LINE_FEED);
        this.state = 1;
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void writeRequestBody(RetryableSink retryableSink) throws IOException {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass001.A0N(C03K.A03("state: ", i));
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

    public Http1xStream(StreamAllocation streamAllocation, BufferedSource bufferedSource, BufferedSink bufferedSink) {
        this.streamAllocation = streamAllocation;
        this.source = bufferedSource;
        this.sink = bufferedSink;
    }

    private Source getTransferStream(Response response) throws IOException {
        if (!HttpEngine.hasBody(response)) {
            return newFixedLengthSource(0L);
        }
        if ("chunked".equalsIgnoreCase(response.header("Transfer-Encoding", null))) {
            return newChunkedSource(this.httpEngine);
        }
        long contentLength = OkHeaders.contentLength(response.headers);
        return contentLength != -1 ? newFixedLengthSource(contentLength) : newUnknownLengthSource();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public ResponseBody openResponseBody(Response response) throws IOException {
        return new RealResponseBody(response.headers, new RealBufferedSource(getTransferStream(response)));
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public Response.Builder readResponseHeaders() throws IOException {
        return readResponse();
    }
}
