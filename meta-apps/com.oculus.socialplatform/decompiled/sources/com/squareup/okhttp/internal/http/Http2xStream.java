package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.Headers;
import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.ResponseBody;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.framed.ErrorCode;
import com.squareup.okhttp.internal.framed.FramedConnection;
import com.squareup.okhttp.internal.framed.FramedStream;
import com.squareup.okhttp.internal.framed.Header;
import java.io.IOException;
import java.net.ProtocolException;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import okio.ByteString;
import okio.ForwardingSource;
import okio.RealBufferedSource;
import okio.Sink;
import okio.Source;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes2.dex */
public final class Http2xStream implements HttpStream {
    public static final ByteString CONNECTION;
    public static final ByteString ENCODING;
    public static final ByteString HOST;
    public static final List<ByteString> HTTP_2_SKIPPED_REQUEST_HEADERS;
    public static final List<ByteString> HTTP_2_SKIPPED_RESPONSE_HEADERS;
    public static final ByteString KEEP_ALIVE;
    public static final ByteString PROXY_CONNECTION;
    public static final List<ByteString> SPDY_3_SKIPPED_REQUEST_HEADERS;
    public static final List<ByteString> SPDY_3_SKIPPED_RESPONSE_HEADERS;
    public static final ByteString TE;
    public static final ByteString TRANSFER_ENCODING;
    public static final ByteString UPGRADE;
    public final FramedConnection framedConnection;
    public HttpEngine httpEngine;
    public FramedStream stream;
    public final StreamAllocation streamAllocation;

    public class StreamFinishingSource extends ForwardingSource {
        public StreamFinishingSource(Source source) {
            super(source);
        }

        @Override // okio.ForwardingSource, okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            Http2xStream http2xStream = Http2xStream.this;
            http2xStream.streamAllocation.streamFinished(http2xStream);
            super.close();
        }
    }

    public static String joinOnNull(String str, String str2) {
        return C03K.A07(str, str2, (char) 0);
    }

    static {
        ByteString encodeUtf8 = ByteString.encodeUtf8("connection");
        CONNECTION = encodeUtf8;
        ByteString encodeUtf82 = ByteString.encodeUtf8("host");
        HOST = encodeUtf82;
        ByteString encodeUtf83 = ByteString.encodeUtf8("keep-alive");
        KEEP_ALIVE = encodeUtf83;
        ByteString encodeUtf84 = ByteString.encodeUtf8("proxy-connection");
        PROXY_CONNECTION = encodeUtf84;
        ByteString encodeUtf85 = ByteString.encodeUtf8("transfer-encoding");
        TRANSFER_ENCODING = encodeUtf85;
        ByteString encodeUtf86 = ByteString.encodeUtf8("te");
        TE = encodeUtf86;
        ByteString encodeUtf87 = ByteString.encodeUtf8("encoding");
        ENCODING = encodeUtf87;
        ByteString encodeUtf88 = ByteString.encodeUtf8("upgrade");
        UPGRADE = encodeUtf88;
        ByteString byteString = Header.TARGET_METHOD;
        ByteString byteString2 = Header.TARGET_PATH;
        ByteString byteString3 = Header.TARGET_SCHEME;
        ByteString byteString4 = Header.TARGET_AUTHORITY;
        ByteString byteString5 = Header.TARGET_HOST;
        ByteString byteString6 = Header.VERSION;
        SPDY_3_SKIPPED_REQUEST_HEADERS = Util.immutableList(encodeUtf8, encodeUtf82, encodeUtf83, encodeUtf84, encodeUtf85, byteString, byteString2, byteString3, byteString4, byteString5, byteString6);
        SPDY_3_SKIPPED_RESPONSE_HEADERS = Util.immutableList(encodeUtf8, encodeUtf82, encodeUtf83, encodeUtf84, encodeUtf85);
        HTTP_2_SKIPPED_REQUEST_HEADERS = Util.immutableList(encodeUtf8, encodeUtf82, encodeUtf83, encodeUtf84, encodeUtf86, encodeUtf85, encodeUtf87, encodeUtf88, byteString, byteString2, byteString3, byteString4, byteString5, byteString6);
        HTTP_2_SKIPPED_RESPONSE_HEADERS = Util.immutableList(encodeUtf8, encodeUtf82, encodeUtf83, encodeUtf84, encodeUtf86, encodeUtf85, encodeUtf87, encodeUtf88);
    }

    public static List<Header> http2HeadersList(Request request) {
        Headers headers = request.headers;
        ArrayList A0n = AnonymousClass001.A0n((headers.namesAndValues.length >> 1) + 4);
        C1Gd.A1Q(request.method, A0n, Header.TARGET_METHOD);
        C1Gd.A1Q(RequestLine.requestPath(request.url), A0n, Header.TARGET_PATH);
        C1Gd.A1Q(Util.hostHeader(request.url), A0n, Header.TARGET_AUTHORITY);
        C1Gd.A1Q(request.url.scheme, A0n, Header.TARGET_SCHEME);
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            ByteString encodeUtf8 = ByteString.encodeUtf8(headers.name(i).toLowerCase(Locale.US));
            if (!HTTP_2_SKIPPED_REQUEST_HEADERS.contains(encodeUtf8)) {
                C1Gd.A1Q(headers.value(i), A0n, encodeUtf8);
            }
        }
        return A0n;
    }

    public static Response.Builder readHttp2HeadersList(List<Header> list) throws IOException {
        Headers.Builder builder = new Headers.Builder();
        int size = list.size();
        String str = null;
        for (int i = 0; i < size; i++) {
            ByteString byteString = list.get(i).name;
            String utf8 = list.get(i).value.utf8();
            if (byteString.equals(Header.RESPONSE_STATUS)) {
                str = utf8;
            } else if (!HTTP_2_SKIPPED_RESPONSE_HEADERS.contains(byteString)) {
                builder.add(byteString.utf8(), utf8);
            }
        }
        if (str == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        StatusLine parse = StatusLine.parse(C03K.A05("HTTP/1.1 ", str));
        Response.Builder builder2 = new Response.Builder();
        builder2.protocol = Protocol.HTTP_2;
        builder2.code = parse.code;
        builder2.message = parse.message;
        builder2.headers(new Headers(builder));
        return builder2;
    }

    public static Response.Builder readSpdy3HeadersList(List<Header> list) throws IOException {
        Headers.Builder builder = new Headers.Builder();
        int size = list.size();
        String str = null;
        String str2 = "HTTP/1.1";
        for (int i = 0; i < size; i++) {
            ByteString byteString = list.get(i).name;
            String utf8 = list.get(i).value.utf8();
            int i2 = 0;
            while (true) {
                int length = utf8.length();
                if (i2 < length) {
                    int indexOf = utf8.indexOf(0, i2);
                    if (indexOf == -1) {
                        indexOf = length;
                    }
                    String substring = utf8.substring(i2, indexOf);
                    if (byteString.equals(Header.RESPONSE_STATUS)) {
                        str = substring;
                    } else if (byteString.equals(Header.VERSION)) {
                        str2 = substring;
                    } else if (!SPDY_3_SKIPPED_RESPONSE_HEADERS.contains(byteString)) {
                        builder.add(byteString.utf8(), substring);
                    }
                    i2 = indexOf + 1;
                }
            }
        }
        if (str == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        StatusLine parse = StatusLine.parse(C03K.A0C(str2, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, str));
        Response.Builder builder2 = new Response.Builder();
        builder2.protocol = Protocol.SPDY_3;
        builder2.code = parse.code;
        builder2.message = parse.message;
        builder2.headers(new Headers(builder));
        return builder2;
    }

    public static List<Header> spdy3HeadersList(Request request) {
        Headers headers = request.headers;
        ArrayList A0n = AnonymousClass001.A0n((headers.namesAndValues.length >> 1) + 5);
        C1Gd.A1Q(request.method, A0n, Header.TARGET_METHOD);
        C1Gd.A1Q(RequestLine.requestPath(request.url), A0n, Header.TARGET_PATH);
        C1Gd.A1Q("HTTP/1.1", A0n, Header.VERSION);
        C1Gd.A1Q(Util.hostHeader(request.url), A0n, Header.TARGET_HOST);
        C1Gd.A1Q(request.url.scheme, A0n, Header.TARGET_SCHEME);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            ByteString encodeUtf8 = ByteString.encodeUtf8(headers.name(i).toLowerCase(Locale.US));
            if (!SPDY_3_SKIPPED_REQUEST_HEADERS.contains(encodeUtf8)) {
                String value = headers.value(i);
                if (linkedHashSet.add(encodeUtf8)) {
                    C1Gd.A1Q(value, A0n, encodeUtf8);
                } else {
                    int i2 = 0;
                    while (true) {
                        if (i2 >= A0n.size()) {
                            break;
                        }
                        if (((Header) A0n.get(i2)).name.equals(encodeUtf8)) {
                            A0n.set(i2, new Header(encodeUtf8, C03K.A07(((Header) A0n.get(i2)).value.utf8(), value, (char) 0)));
                            break;
                        }
                        i2++;
                    }
                }
            }
        }
        return A0n;
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void cancel() {
        FramedStream framedStream = this.stream;
        if (framedStream != null) {
            framedStream.closeLater(ErrorCode.CANCEL);
        }
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public Sink createRequestBody(Request request, long j) throws IOException {
        return this.stream.getSink();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void finishRequest() throws IOException {
        this.stream.getSink().close();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public ResponseBody openResponseBody(Response response) throws IOException {
        return new RealResponseBody(response.headers, new RealBufferedSource(new StreamFinishingSource(this.stream.source)));
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public Response.Builder readResponseHeaders() throws IOException {
        Protocol protocol = this.framedConnection.protocol;
        Protocol protocol2 = Protocol.HTTP_2;
        List<Header> responseHeaders = this.stream.getResponseHeaders();
        return protocol == protocol2 ? readHttp2HeadersList(responseHeaders) : readSpdy3HeadersList(responseHeaders);
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void setHttpEngine(HttpEngine httpEngine) {
        this.httpEngine = httpEngine;
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void writeRequestBody(RetryableSink retryableSink) throws IOException {
        retryableSink.writeToSocket(this.stream.getSink());
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void writeRequestHeaders(Request request) throws IOException {
        if (this.stream == null) {
            this.httpEngine.writingRequestHeaders();
            FramedStream newStream = this.framedConnection.newStream(this.framedConnection.protocol == Protocol.HTTP_2 ? http2HeadersList(request) : spdy3HeadersList(request), HttpMethod.permitsRequestBody(request.method), true);
            this.stream = newStream;
            FramedStream.StreamTimeout streamTimeout = newStream.readTimeout;
            long j = this.httpEngine.client.readTimeout;
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            streamTimeout.timeout(j, timeUnit);
            this.stream.writeTimeout.timeout(this.httpEngine.client.writeTimeout, timeUnit);
        }
    }

    public Http2xStream(StreamAllocation streamAllocation, FramedConnection framedConnection) {
        this.streamAllocation = streamAllocation;
        this.framedConnection = framedConnection;
    }
}
