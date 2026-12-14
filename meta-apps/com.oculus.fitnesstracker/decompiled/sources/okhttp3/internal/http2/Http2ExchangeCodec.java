package okhttp3.internal.http2;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import java.net.ProtocolException;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import okhttp3.Headers;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.Protocol;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Util;
import okhttp3.internal.connection.RealConnection;
import okhttp3.internal.http.ExchangeCodec;
import okhttp3.internal.http.HttpHeaders;
import okhttp3.internal.http.RequestLine;
import okhttp3.internal.http.StatusLine;
import okhttp3.internal.http2.Http2Stream;
import okio.Sink;
import okio.Source;

/* loaded from: classes2.dex */
public final class Http2ExchangeCodec implements ExchangeCodec {
    public volatile boolean canceled;
    public final Interceptor.Chain chain;
    public final Http2Connection connection;
    public final Protocol protocol;
    public final RealConnection realConnection;
    public volatile Http2Stream stream;
    public static final String CONNECTION = "connection";
    public static final String HOST = "host";
    public static final String KEEP_ALIVE = "keep-alive";
    public static final String PROXY_CONNECTION = "proxy-connection";
    public static final String TE = "te";
    public static final String TRANSFER_ENCODING = "transfer-encoding";
    public static final String ENCODING = "encoding";
    public static final String UPGRADE = "upgrade";
    public static final List HTTP_2_SKIPPED_REQUEST_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TE, TRANSFER_ENCODING, ENCODING, UPGRADE, Header.TARGET_METHOD_UTF8, Header.TARGET_PATH_UTF8, Header.TARGET_SCHEME_UTF8, Header.TARGET_AUTHORITY_UTF8);
    public static final List HTTP_2_SKIPPED_RESPONSE_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TE, TRANSFER_ENCODING, ENCODING, UPGRADE);

    @Override // okhttp3.internal.http.ExchangeCodec
    public void cancel() {
        this.canceled = true;
        if (this.stream != null) {
            this.stream.closeLater(ErrorCode.CANCEL);
        }
    }

    public static List http2HeadersList(Request request) {
        Headers headers = request.headers;
        ArrayList A0Q = AnonymousClass001.A0Q((headers.namesAndValues.length >> 1) + 4);
        A0Q.add(new Header(Header.TARGET_METHOD, request.method));
        A0Q.add(new Header(Header.TARGET_PATH, RequestLine.requestPath(request.url)));
        String header = request.header("Host");
        if (header != null) {
            A0Q.add(new Header(Header.TARGET_AUTHORITY, header));
        }
        A0Q.add(new Header(Header.TARGET_SCHEME, request.url.scheme));
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String lowerCase = headers.namesAndValues[i << 1].toLowerCase(Locale.US);
            if (!HTTP_2_SKIPPED_REQUEST_HEADERS.contains(lowerCase) || (lowerCase.equals(TE) && headers.namesAndValues[(i << 1) + 1].equals("trailers"))) {
                A0Q.add(C06920gn.A0c(lowerCase, headers.namesAndValues[(i << 1) + 1]));
            }
        }
        return A0Q;
    }

    public static Response.Builder readHttp2HeadersList(Headers headers, Protocol protocol) {
        Headers.Builder builder = new Headers.Builder();
        int length = headers.namesAndValues.length >> 1;
        StatusLine statusLine = null;
        for (int i = 0; i < length; i++) {
            String[] strArr = headers.namesAndValues;
            int i2 = i << 1;
            String str = strArr[i2];
            String str2 = strArr[i2 + 1];
            if (str.equals(Header.RESPONSE_STATUS_UTF8)) {
                statusLine = StatusLine.parse(C000200j.A0E("HTTP/1.1 ", str2));
            } else if (!HTTP_2_SKIPPED_RESPONSE_HEADERS.contains(str)) {
                builder.addLenient(str, str2);
            }
        }
        if (statusLine == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        Response.Builder builder2 = new Response.Builder();
        builder2.protocol = protocol;
        builder2.code = statusLine.code;
        builder2.message = statusLine.message;
        builder2.headers(new Headers(builder));
        return builder2;
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public Sink createRequestBody(Request request, long j) {
        return this.stream.getSink();
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public void finishRequest() {
        this.stream.getSink().close();
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public void flushRequest() {
        this.connection.flush();
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public Source openResponseBodySource(Response response) {
        return this.stream.source;
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public Response.Builder readResponseHeaders(boolean z) {
        Response.Builder readHttp2HeadersList = readHttp2HeadersList(this.stream.takeHeaders(), this.protocol);
        if (z && readHttp2HeadersList.code == 100) {
            return null;
        }
        return readHttp2HeadersList;
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public long reportedContentLength(Response response) {
        return HttpHeaders.contentLength(response.headers);
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public Headers trailers() {
        return this.stream.trailers();
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public void writeRequestHeaders(Request request) {
        if (this.stream == null) {
            this.stream = this.connection.newStream(http2HeadersList(request), AnonymousClass000.A1T(request.body));
            boolean z = this.canceled;
            Http2Stream http2Stream = this.stream;
            if (z) {
                http2Stream.closeLater(ErrorCode.CANCEL);
                throw C06910gm.A0Y("Canceled");
            }
            Http2Stream.StreamTimeout streamTimeout = http2Stream.readTimeout;
            long readTimeoutMillis = this.chain.readTimeoutMillis();
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            streamTimeout.timeout(readTimeoutMillis, timeUnit);
            this.stream.writeTimeout.timeout(this.chain.writeTimeoutMillis(), timeUnit);
        }
    }

    public Http2ExchangeCodec(OkHttpClient okHttpClient, RealConnection realConnection, Interceptor.Chain chain, Http2Connection http2Connection) {
        this.realConnection = realConnection;
        this.chain = chain;
        this.connection = http2Connection;
        this.protocol = okHttpClient.protocols.contains(Protocol.H2_PRIOR_KNOWLEDGE) ? Protocol.H2_PRIOR_KNOWLEDGE : Protocol.HTTP_2;
    }

    @Override // okhttp3.internal.http.ExchangeCodec
    public RealConnection connection() {
        return this.realConnection;
    }
}
