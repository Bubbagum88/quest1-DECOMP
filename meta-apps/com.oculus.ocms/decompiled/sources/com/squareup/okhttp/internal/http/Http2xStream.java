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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C09i;
import kotlin.C0Gk;
import kotlin.C0YC;
import kotlin.C0YD;
import kotlin.C0YJ;

/* loaded from: classes.dex */
public final class Http2xStream implements HttpStream {
    public final FramedConnection framedConnection;
    public HttpEngine httpEngine;
    public FramedStream stream;
    public final StreamAllocation streamAllocation;
    public static final C0YJ CONNECTION = C0YJ.A04("connection");
    public static final C0YJ HOST = C0YJ.A04("host");
    public static final C0YJ KEEP_ALIVE = C0YJ.A04("keep-alive");
    public static final C0YJ PROXY_CONNECTION = C0YJ.A04("proxy-connection");
    public static final C0YJ TRANSFER_ENCODING = C0YJ.A04("transfer-encoding");
    public static final C0YJ TE = C0YJ.A04("te");
    public static final C0YJ ENCODING = C0YJ.A04("encoding");
    public static final C0YJ UPGRADE = C0YJ.A04("upgrade");
    public static final List<C0YJ> SPDY_3_SKIPPED_REQUEST_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TRANSFER_ENCODING, Header.TARGET_METHOD, Header.TARGET_PATH, Header.TARGET_SCHEME, Header.TARGET_AUTHORITY, Header.TARGET_HOST, Header.VERSION);
    public static final List<C0YJ> SPDY_3_SKIPPED_RESPONSE_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TRANSFER_ENCODING);
    public static final List<C0YJ> HTTP_2_SKIPPED_REQUEST_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TE, TRANSFER_ENCODING, ENCODING, UPGRADE, Header.TARGET_METHOD, Header.TARGET_PATH, Header.TARGET_SCHEME, Header.TARGET_AUTHORITY, Header.TARGET_HOST, Header.VERSION);
    public static final List<C0YJ> HTTP_2_SKIPPED_RESPONSE_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TE, TRANSFER_ENCODING, ENCODING, UPGRADE);

    public class StreamFinishingSource extends C0Gk {
        public StreamFinishingSource(C0YC c0yc) {
            super(c0yc);
        }

        @Override // kotlin.C0Gk, kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
            Http2xStream http2xStream = Http2xStream.this;
            http2xStream.streamAllocation.streamFinished(http2xStream);
            super.close();
        }
    }

    public static String joinOnNull(String str, String str2) {
        return AnonymousClass008.A08(str, str2, (char) 0);
    }

    public static List<Header> http2HeadersList(Request request) {
        Headers headers = request.headers;
        ArrayList arrayListA0d = AnonymousClass000.A0d((headers.namesAndValues.length >> 1) + 4);
        AnonymousClass000.A13(request.method, arrayListA0d, Header.TARGET_METHOD);
        AnonymousClass000.A13(RequestLine.requestPath(request.url), arrayListA0d, Header.TARGET_PATH);
        AnonymousClass000.A13(Util.hostHeader(request.url), arrayListA0d, Header.TARGET_AUTHORITY);
        AnonymousClass000.A13(request.url.scheme, arrayListA0d, Header.TARGET_SCHEME);
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            C0YJ c0yjA04 = C0YJ.A04(headers.name(i).toLowerCase(Locale.US));
            if (!HTTP_2_SKIPPED_REQUEST_HEADERS.contains(c0yjA04)) {
                AnonymousClass000.A13(headers.value(i), arrayListA0d, c0yjA04);
            }
        }
        return arrayListA0d;
    }

    public static Response.Builder readHttp2HeadersList(List<Header> list) throws NumberFormatException, IOException {
        Headers.Builder builder = new Headers.Builder();
        int size = list.size();
        String str = null;
        for (int i = 0; i < size; i++) {
            C0YJ c0yj = list.get(i).name;
            String strA0A = list.get(i).value.A0A();
            if (c0yj.equals(Header.RESPONSE_STATUS)) {
                str = strA0A;
            } else if (!HTTP_2_SKIPPED_RESPONSE_HEADERS.contains(c0yj)) {
                builder.add(c0yj.A0A(), strA0A);
            }
        }
        if (str == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        StatusLine statusLine = StatusLine.parse(AnonymousClass000.A0Q(str, AnonymousClass000.A0X("HTTP/1.1 ")));
        Response.Builder builder2 = new Response.Builder();
        builder2.protocol = Protocol.HTTP_2;
        builder2.code = statusLine.code;
        builder2.message = statusLine.message;
        builder2.headers(new Headers(builder));
        return builder2;
    }

    public static Response.Builder readSpdy3HeadersList(List<Header> list) throws NumberFormatException, IOException {
        Headers.Builder builder = new Headers.Builder();
        int size = list.size();
        String str = null;
        String str2 = "HTTP/1.1";
        for (int i = 0; i < size; i++) {
            C0YJ c0yj = list.get(i).name;
            String strA0A = list.get(i).value.A0A();
            int i2 = 0;
            while (true) {
                int length = strA0A.length();
                if (i2 < length) {
                    int iIndexOf = strA0A.indexOf(0, i2);
                    if (iIndexOf == -1) {
                        iIndexOf = length;
                    }
                    String strSubstring = strA0A.substring(i2, iIndexOf);
                    if (c0yj.equals(Header.RESPONSE_STATUS)) {
                        str = strSubstring;
                    } else if (c0yj.equals(Header.VERSION)) {
                        str2 = strSubstring;
                    } else if (!SPDY_3_SKIPPED_RESPONSE_HEADERS.contains(c0yj)) {
                        builder.add(c0yj.A0A(), strSubstring);
                    }
                    i2 = iIndexOf + 1;
                }
            }
        }
        if (str == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        StatusLine statusLine = StatusLine.parse(AnonymousClass008.A0C(str2, " ", str));
        Response.Builder builder2 = new Response.Builder();
        builder2.protocol = Protocol.SPDY_3;
        builder2.code = statusLine.code;
        builder2.message = statusLine.message;
        builder2.headers(new Headers(builder));
        return builder2;
    }

    public static List<Header> spdy3HeadersList(Request request) {
        Headers headers = request.headers;
        ArrayList arrayListA0d = AnonymousClass000.A0d((headers.namesAndValues.length >> 1) + 5);
        AnonymousClass000.A13(request.method, arrayListA0d, Header.TARGET_METHOD);
        AnonymousClass000.A13(RequestLine.requestPath(request.url), arrayListA0d, Header.TARGET_PATH);
        AnonymousClass000.A13("HTTP/1.1", arrayListA0d, Header.VERSION);
        AnonymousClass000.A13(Util.hostHeader(request.url), arrayListA0d, Header.TARGET_HOST);
        AnonymousClass000.A13(request.url.scheme, arrayListA0d, Header.TARGET_SCHEME);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            C0YJ c0yjA04 = C0YJ.A04(headers.name(i).toLowerCase(Locale.US));
            if (!SPDY_3_SKIPPED_REQUEST_HEADERS.contains(c0yjA04)) {
                String strValue = headers.value(i);
                if (linkedHashSet.add(c0yjA04)) {
                    AnonymousClass000.A13(strValue, arrayListA0d, c0yjA04);
                } else {
                    int i2 = 0;
                    while (true) {
                        if (i2 >= arrayListA0d.size()) {
                            break;
                        }
                        if (((Header) arrayListA0d.get(i2)).name.equals(c0yjA04)) {
                            arrayListA0d.set(i2, new Header(c0yjA04, AnonymousClass008.A08(((Header) arrayListA0d.get(i2)).value.A0A(), strValue, (char) 0)));
                            break;
                        }
                        i2++;
                    }
                }
            }
        }
        return arrayListA0d;
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void cancel() {
        FramedStream framedStream = this.stream;
        if (framedStream != null) {
            framedStream.closeLater(ErrorCode.CANCEL);
        }
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public C0YD createRequestBody(Request request, long j) throws IOException {
        return this.stream.getSink();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void finishRequest() throws IOException {
        this.stream.getSink().close();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public ResponseBody openResponseBody(Response response) throws IOException {
        return new RealResponseBody(response.headers, new C09i(new StreamFinishingSource(this.stream.source)));
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public Response.Builder readResponseHeaders() throws IOException {
        Protocol protocol = this.framedConnection.protocol;
        Protocol protocol2 = Protocol.HTTP_2;
        List<Header> responseHeaders = this.stream.getResponseHeaders();
        return protocol == protocol2 ? readHttp2HeadersList(responseHeaders) : readSpdy3HeadersList(responseHeaders);
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void writeRequestBody(RetryableSink retryableSink) throws IOException {
        retryableSink.writeToSocket(this.stream.getSink());
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void writeRequestHeaders(Request request) throws IOException {
        if (this.stream == null) {
            this.httpEngine.writingRequestHeaders();
            FramedStream framedStreamNewStream = this.framedConnection.newStream(this.framedConnection.protocol == Protocol.HTTP_2 ? http2HeadersList(request) : spdy3HeadersList(request), HttpMethod.permitsRequestBody(request.method), true);
            this.stream = framedStreamNewStream;
            FramedStream.StreamTimeout streamTimeout = framedStreamNewStream.readTimeout;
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

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void setHttpEngine(HttpEngine httpEngine) {
        this.httpEngine = httpEngine;
    }
}
