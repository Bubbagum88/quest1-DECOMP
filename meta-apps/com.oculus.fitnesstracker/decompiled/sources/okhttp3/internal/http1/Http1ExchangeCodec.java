package okhttp3.internal.http1;

import X.AnonymousClass000;
import X.C000200j;
import com.facebook.acra.constants.ErrorReportingConstants;
import java.io.EOFException;
import java.io.IOException;
import java.net.ProtocolException;
import java.util.concurrent.TimeUnit;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Util;
import okhttp3.internal.connection.RealConnection;
import okhttp3.internal.http.ExchangeCodec;
import okhttp3.internal.http.HttpHeaders;
import okhttp3.internal.http.RequestLine;
import okhttp3.internal.http.StatusLine;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.ForwardingTimeout;
import okio.Sink;
import okio.Source;
import okio.Timeout;

/* loaded from: classes2.dex */
public final class Http1ExchangeCodec implements ExchangeCodec {
    public static final int HEADER_LIMIT = 262144;
    public static final int STATE_CLOSED = 6;
    public static final int STATE_IDLE = 0;
    public static final int STATE_OPEN_REQUEST_BODY = 1;
    public static final int STATE_OPEN_RESPONSE_BODY = 4;
    public static final int STATE_READING_RESPONSE_BODY = 5;
    public static final int STATE_READ_RESPONSE_HEADERS = 3;
    public static final int STATE_WRITING_REQUEST_BODY = 2;
    public final OkHttpClient client;
    public final RealConnection realConnection;
    public final BufferedSink sink;
    public final BufferedSource source;
    public Headers trailers;
    public int state = 0;
    public long headerLimit = 262144;

    public abstract class AbstractSource implements Source {
        public boolean closed;
        public final ForwardingTimeout timeout;

        public AbstractSource() {
            this.timeout = new ForwardingTimeout(Http1ExchangeCodec.this.source.timeout());
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) {
            try {
                return Http1ExchangeCodec.this.source.read(buffer, j);
            } catch (IOException e) {
                Http1ExchangeCodec.this.realConnection.noNewExchanges();
                responseBodyComplete();
                throw e;
            }
        }

        public final void responseBodyComplete() {
            Http1ExchangeCodec http1ExchangeCodec = Http1ExchangeCodec.this;
            int i = http1ExchangeCodec.state;
            if (i != 6) {
                if (i != 5) {
                    throw AnonymousClass000.A0G(C000200j.A0C("state: ", i));
                }
                http1ExchangeCodec.detachTimeout(this.timeout);
                http1ExchangeCodec.state = 6;
            }
        }

        @Override // okio.Source
        public Timeout timeout() {
            return this.timeout;
        }
    }

    public final class ChunkedSink implements Sink {
        public boolean closed;
        public final ForwardingTimeout timeout;

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public synchronized void close() {
            if (!this.closed) {
                this.closed = true;
                Http1ExchangeCodec.this.sink.writeUtf8("0\r\n\r\n");
                Http1ExchangeCodec http1ExchangeCodec = Http1ExchangeCodec.this;
                http1ExchangeCodec.detachTimeout(this.timeout);
                http1ExchangeCodec.state = 3;
            }
        }

        @Override // okio.Sink, java.io.Flushable
        public synchronized void flush() {
            if (!this.closed) {
                Http1ExchangeCodec.this.sink.flush();
            }
        }

        public ChunkedSink() {
            this.timeout = new ForwardingTimeout(Http1ExchangeCodec.this.sink.timeout());
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) {
            if (this.closed) {
                throw AnonymousClass000.A0G("closed");
            }
            if (j != 0) {
                Http1ExchangeCodec.this.sink.writeHexadecimalUnsignedLong(j);
                Http1ExchangeCodec.this.sink.writeUtf8("\r\n");
                Http1ExchangeCodec.this.sink.write(buffer, j);
                Http1ExchangeCodec.this.sink.writeUtf8("\r\n");
            }
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return this.timeout;
        }
    }

    public class ChunkedSource extends AbstractSource {
        public static final long NO_CHUNK_YET = -1;
        public long bytesRemainingInChunk;
        public boolean hasMoreChunks;
        public final HttpUrl url;

        public ChunkedSource(HttpUrl httpUrl) {
            super();
            this.bytesRemainingInChunk = -1L;
            this.hasMoreChunks = true;
            this.url = httpUrl;
        }

        private void readChunkSize() {
            if (this.bytesRemainingInChunk != -1) {
                Http1ExchangeCodec.this.source.readUtf8LineStrict();
            }
            try {
                this.bytesRemainingInChunk = Http1ExchangeCodec.this.source.readHexadecimalUnsignedLong();
                String trim = Http1ExchangeCodec.this.source.readUtf8LineStrict().trim();
                long j = this.bytesRemainingInChunk;
                if (j < 0 || !(trim.isEmpty() || trim.startsWith(";"))) {
                    StringBuilder A0e = AnonymousClass000.A0e();
                    A0e.append("expected chunk size and optional extensions but was \"");
                    A0e.append(j);
                    A0e.append(trim);
                    throw new ProtocolException(AnonymousClass000.A0P("\"", A0e));
                }
                if (j == 0) {
                    this.hasMoreChunks = false;
                    Http1ExchangeCodec http1ExchangeCodec = Http1ExchangeCodec.this;
                    http1ExchangeCodec.trailers = http1ExchangeCodec.readHeaders();
                    Http1ExchangeCodec http1ExchangeCodec2 = Http1ExchangeCodec.this;
                    HttpHeaders.receiveHeaders(http1ExchangeCodec2.client.cookieJar, this.url, http1ExchangeCodec2.trailers);
                    responseBodyComplete();
                }
            } catch (NumberFormatException e) {
                throw new ProtocolException(e.getMessage());
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:8:0x0010, code lost:
        
            if (okhttp3.internal.Util.skipAll(r2, 100, java.util.concurrent.TimeUnit.MILLISECONDS) == false) goto L9;
         */
        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void close() {
            /*
                r2 = this;
                boolean r0 = r2.closed
                if (r0 != 0) goto L1f
                boolean r0 = r2.hasMoreChunks
                if (r0 == 0) goto L1c
                java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                r0 = 100
                boolean r0 = okhttp3.internal.Util.skipAll(r2, r0, r1)     // Catch: java.io.IOException -> L12
                if (r0 != 0) goto L1c
            L12:
                okhttp3.internal.http1.Http1ExchangeCodec r0 = okhttp3.internal.http1.Http1ExchangeCodec.this
                okhttp3.internal.connection.RealConnection r0 = r0.realConnection
                r0.noNewExchanges()
                r2.responseBodyComplete()
            L1c:
                r0 = 1
                r2.closed = r0
            L1f:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http1.Http1ExchangeCodec.ChunkedSource.close():void");
        }

        /* JADX WARN: Code restructure failed: missing block: B:19:0x001f, code lost:
        
            if (r8.hasMoreChunks == false) goto L14;
         */
        @Override // okhttp3.internal.http1.Http1ExchangeCodec.AbstractSource, okio.Source
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public long read(okio.Buffer r9, long r10) {
            /*
                r8 = this;
                r6 = 0
                int r0 = (r10 > r6 ? 1 : (r10 == r6 ? 0 : -1))
                if (r0 < 0) goto L4f
                boolean r0 = r8.closed
                if (r0 != 0) goto L48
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
                long r0 = r8.bytesRemainingInChunk
                long r0 = java.lang.Math.min(r10, r0)
                long r2 = super.read(r9, r0)
                int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
                if (r0 == 0) goto L36
                long r0 = r8.bytesRemainingInChunk
                long r0 = r0 - r2
                r8.bytesRemainingInChunk = r0
                return r2
            L36:
                okhttp3.internal.http1.Http1ExchangeCodec r0 = okhttp3.internal.http1.Http1ExchangeCodec.this
                okhttp3.internal.connection.RealConnection r0 = r0.realConnection
                r0.noNewExchanges()
                java.lang.String r1 = "unexpected end of stream"
                java.net.ProtocolException r0 = new java.net.ProtocolException
                r0.<init>(r1)
                r8.responseBodyComplete()
                throw r0
            L48:
                java.lang.String r0 = "closed"
                java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
                throw r0
            L4f:
                java.lang.String r0 = "byteCount < 0: "
                java.lang.String r0 = X.C000200j.A0D(r0, r10)
                java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http1.Http1ExchangeCodec.ChunkedSource.read(okio.Buffer, long):long");
        }
    }

    public class FixedLengthSource extends AbstractSource {
        public long bytesRemaining;

        public FixedLengthSource(long j) {
            super();
            this.bytesRemaining = j;
            if (j == 0) {
                responseBodyComplete();
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:8:0x0014, code lost:
        
            if (okhttp3.internal.Util.skipAll(r5, 100, java.util.concurrent.TimeUnit.MILLISECONDS) == false) goto L9;
         */
        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void close() {
            /*
                r5 = this;
                boolean r0 = r5.closed
                if (r0 != 0) goto L23
                long r3 = r5.bytesRemaining
                r1 = 0
                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                if (r0 == 0) goto L20
                java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                r0 = 100
                boolean r0 = okhttp3.internal.Util.skipAll(r5, r0, r1)     // Catch: java.io.IOException -> L16
                if (r0 != 0) goto L20
            L16:
                okhttp3.internal.http1.Http1ExchangeCodec r0 = okhttp3.internal.http1.Http1ExchangeCodec.this
                okhttp3.internal.connection.RealConnection r0 = r0.realConnection
                r0.noNewExchanges()
                r5.responseBodyComplete()
            L20:
                r0 = 1
                r5.closed = r0
            L23:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http1.Http1ExchangeCodec.FixedLengthSource.close():void");
        }

        @Override // okhttp3.internal.http1.Http1ExchangeCodec.AbstractSource, okio.Source
        public long read(Buffer buffer, long j) {
            if (j < 0) {
                throw AnonymousClass000.A0E(C000200j.A0D("byteCount < 0: ", j));
            }
            if (this.closed) {
                throw AnonymousClass000.A0G("closed");
            }
            long j2 = this.bytesRemaining;
            if (j2 == 0) {
                return -1L;
            }
            long read = super.read(buffer, Math.min(j2, j));
            if (read == -1) {
                Http1ExchangeCodec.this.realConnection.noNewExchanges();
                ProtocolException protocolException = new ProtocolException("unexpected end of stream");
                responseBodyComplete();
                throw protocolException;
            }
            long j3 = this.bytesRemaining - read;
            this.bytesRemaining = j3;
            if (j3 == 0) {
                responseBodyComplete();
            }
            return read;
        }
    }

    public final class KnownLengthSink implements Sink {
        public boolean closed;
        public final ForwardingTimeout timeout;

        public KnownLengthSink() {
            this.timeout = new ForwardingTimeout(Http1ExchangeCodec.this.sink.timeout());
        }

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            if (this.closed) {
                return;
            }
            this.closed = true;
            Http1ExchangeCodec http1ExchangeCodec = Http1ExchangeCodec.this;
            http1ExchangeCodec.detachTimeout(this.timeout);
            http1ExchangeCodec.state = 3;
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() {
            if (this.closed) {
                return;
            }
            Http1ExchangeCodec.this.sink.flush();
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) {
            if (this.closed) {
                throw AnonymousClass000.A0G("closed");
            }
            Util.checkOffsetAndCount(buffer.size, 0L, j);
            Http1ExchangeCodec.this.sink.write(buffer, j);
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return this.timeout;
        }
    }

    public class UnknownLengthSource extends AbstractSource {
        public boolean inputExhausted;

        public UnknownLengthSource() {
            super();
        }

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            if (this.closed) {
                return;
            }
            if (!this.inputExhausted) {
                responseBodyComplete();
            }
            this.closed = true;
        }

        @Override // okhttp3.internal.http1.Http1ExchangeCodec.AbstractSource, okio.Source
        public long read(Buffer buffer, long j) {
            if (j < 0) {
                throw AnonymousClass000.A0E(C000200j.A0D("byteCount < 0: ", j));
            }
            if (this.closed) {
                throw AnonymousClass000.A0G("closed");
            }
            if (!this.inputExhausted) {
                long read = super.read(buffer, j);
                if (read != -1) {
                    return read;
                }
                this.inputExhausted = true;
                responseBodyComplete();
            }
            return -1L;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void detachTimeout(ForwardingTimeout forwardingTimeout) {
        Timeout timeout = forwardingTimeout.delegate;
        forwardingTimeout.setDelegate(Timeout.NONE);
        timeout.clearDeadline();
        timeout.clearTimeout();
    }

    private Sink newChunkedSink() {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass000.A0G(C000200j.A0C("state: ", i));
        }
        this.state = 2;
        return new ChunkedSink();
    }

    private Source newChunkedSource(HttpUrl httpUrl) {
        int i = this.state;
        if (i != 4) {
            throw AnonymousClass000.A0G(C000200j.A0C("state: ", i));
        }
        this.state = 5;
        return new ChunkedSource(httpUrl);
    }

    private Source newFixedLengthSource(long j) {
        int i = this.state;
        if (i != 4) {
            throw AnonymousClass000.A0G(C000200j.A0C("state: ", i));
        }
        this.state = 5;
        return new FixedLengthSource(j);
    }

    private Sink newKnownLengthSink() {
        int i = this.state;
        if (i != 1) {
            throw AnonymousClass000.A0G(C000200j.A0C("state: ", i));
        }
        this.state = 2;
        return new KnownLengthSink();
    }

    private Source newUnknownLengthSource() {
        int i = this.state;
        if (i != 4) {
            throw AnonymousClass000.A0G(C000200j.A0C("state: ", i));
        }
        this.state = 5;
        this.realConnection.noNewExchanges();
        return new UnknownLengthSource();
    }

    private String readHeaderLine() {
        String readUtf8LineStrict = this.source.readUtf8LineStrict(this.headerLimit);
        this.headerLimit -= readUtf8LineStrict.length();
        return readUtf8LineStrict;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Headers readHeaders() {
        Headers.Builder builder = new Headers.Builder();
        while (true) {
            String readHeaderLine = readHeaderLine();
            if (readHeaderLine.length() == 0) {
                return new Headers(builder);
            }
            builder.addLenient(readHeaderLine);
        }
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public void cancel() {
        RealConnection realConnection = this.realConnection;
        if (realConnection != null) {
            realConnection.cancel();
        }
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public Sink createRequestBody(Request request, long j) {
        if ("chunked".equalsIgnoreCase(request.header("Transfer-Encoding"))) {
            return newChunkedSink();
        }
        if (j != -1) {
            return newKnownLengthSink();
        }
        throw AnonymousClass000.A0G("Cannot stream a request body without chunked encoding or a known content length!");
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public void finishRequest() {
        this.sink.flush();
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public void flushRequest() {
        this.sink.flush();
    }

    public boolean isClosed() {
        return AnonymousClass000.A1S(this.state, 6);
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public Response.Builder readResponseHeaders(boolean z) {
        int i = this.state;
        if (i != 1 && i != 3) {
            throw AnonymousClass000.A0G(C000200j.A0C("state: ", i));
        }
        try {
            StatusLine parse = StatusLine.parse(readHeaderLine());
            Response.Builder builder = new Response.Builder();
            builder.protocol = parse.protocol;
            builder.code = parse.code;
            builder.message = parse.message;
            builder.headers(readHeaders());
            if (z && parse.code == 100) {
                return null;
            }
            this.state = parse.code != 100 ? 4 : 3;
            return builder;
        } catch (EOFException e) {
            RealConnection realConnection = this.realConnection;
            throw new IOException(C000200j.A0E("unexpected end of stream on ", realConnection != null ? realConnection.route().address.url.redact() : ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN), e);
        }
    }

    public void skipConnectBody(Response response) {
        long contentLength = HttpHeaders.contentLength(response.headers);
        if (contentLength != -1) {
            Source newFixedLengthSource = newFixedLengthSource(contentLength);
            Util.skipAll(newFixedLengthSource, Integer.MAX_VALUE, TimeUnit.MILLISECONDS);
            newFixedLengthSource.close();
        }
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public Headers trailers() {
        if (this.state != 6) {
            throw AnonymousClass000.A0G("too early; can't read the trailers yet");
        }
        Headers headers = this.trailers;
        return headers == null ? Util.EMPTY_HEADERS : headers;
    }

    public void writeRequest(Headers headers, String str) {
        int i = this.state;
        if (i != 0) {
            throw AnonymousClass000.A0G(C000200j.A0C("state: ", i));
        }
        this.sink.writeUtf8(str).writeUtf8("\r\n");
        int length = headers.namesAndValues.length >> 1;
        for (int i2 = 0; i2 < length; i2++) {
            int i3 = i2 << 1;
            this.sink.writeUtf8(headers.namesAndValues[i3]).writeUtf8(": ").writeUtf8(headers.namesAndValues[i3 + 1]).writeUtf8("\r\n");
        }
        this.sink.writeUtf8("\r\n");
        this.state = 1;
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public void writeRequestHeaders(Request request) {
        writeRequest(request.headers, RequestLine.get(request, this.realConnection.route().proxy.type()));
    }

    public Http1ExchangeCodec(OkHttpClient okHttpClient, RealConnection realConnection, BufferedSource bufferedSource, BufferedSink bufferedSink) {
        this.client = okHttpClient;
        this.realConnection = realConnection;
        this.source = bufferedSource;
        this.sink = bufferedSink;
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public RealConnection connection() {
        return this.realConnection;
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public Source openResponseBodySource(Response response) {
        if (!HttpHeaders.hasBody(response)) {
            return newFixedLengthSource(0L);
        }
        if ("chunked".equalsIgnoreCase(response.header("Transfer-Encoding", null))) {
            return newChunkedSource(response.request.url);
        }
        long contentLength = HttpHeaders.contentLength(response.headers);
        return contentLength != -1 ? newFixedLengthSource(contentLength) : newUnknownLengthSource();
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public long reportedContentLength(Response response) {
        if (!HttpHeaders.hasBody(response)) {
            return 0L;
        }
        if ("chunked".equalsIgnoreCase(response.header("Transfer-Encoding", null))) {
            return -1L;
        }
        return HttpHeaders.contentLength(response.headers);
    }
}
