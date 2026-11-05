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
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05060gd;
import kotlin.C06M;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0AT;
import kotlin.C1Zy;
import kotlin.InterfaceC05180gr;
import kotlin.InterfaceC05190gs;

/* loaded from: classes2.dex */
public final class Http2xStream implements HttpStream {
    public final FramedConnection framedConnection;
    public HttpEngine httpEngine;
    public FramedStream stream;
    public final StreamAllocation streamAllocation;
    public static final C05060gd CONNECTION = C05060gd.A04(C1Zy.HEADER_CONNECTION);
    public static final C05060gd HOST = C05060gd.A04("host");
    public static final C05060gd KEEP_ALIVE = C05060gd.A04("keep-alive");
    public static final C05060gd PROXY_CONNECTION = C05060gd.A04("proxy-connection");
    public static final C05060gd TRANSFER_ENCODING = C05060gd.A04("transfer-encoding");
    public static final C05060gd TE = C05060gd.A04("te");
    public static final C05060gd ENCODING = C05060gd.A04("encoding");
    public static final C05060gd UPGRADE = C05060gd.A04(C1Zy.HEADER_UPGRADE);
    public static final List<C05060gd> SPDY_3_SKIPPED_REQUEST_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TRANSFER_ENCODING, Header.TARGET_METHOD, Header.TARGET_PATH, Header.TARGET_SCHEME, Header.TARGET_AUTHORITY, Header.TARGET_HOST, Header.VERSION);
    public static final List<C05060gd> SPDY_3_SKIPPED_RESPONSE_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TRANSFER_ENCODING);
    public static final List<C05060gd> HTTP_2_SKIPPED_REQUEST_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TE, TRANSFER_ENCODING, ENCODING, UPGRADE, Header.TARGET_METHOD, Header.TARGET_PATH, Header.TARGET_SCHEME, Header.TARGET_AUTHORITY, Header.TARGET_HOST, Header.VERSION);
    public static final List<C05060gd> HTTP_2_SKIPPED_RESPONSE_HEADERS = Util.immutableList(CONNECTION, HOST, KEEP_ALIVE, PROXY_CONNECTION, TE, TRANSFER_ENCODING, ENCODING, UPGRADE);

    public class StreamFinishingSource extends C0AT {
        public StreamFinishingSource(InterfaceC05190gs interfaceC05190gs) {
            super(interfaceC05190gs);
        }

        @Override // kotlin.C0AT, kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
            Http2xStream http2xStream = Http2xStream.this;
            http2xStream.streamAllocation.streamFinished(http2xStream);
            super.close();
        }
    }

    public static String joinOnNull(String str, String str2) {
        return C003303x.A04(str, str2, (char) 0);
    }

    public static List<Header> http2HeadersList(Request request) {
        Headers headers = request.headers;
        ArrayList arrayListA0k = AnonymousClass000.A0k((headers.namesAndValues.length >> 1) + 4);
        C08530qc.A1N(request.method, arrayListA0k, Header.TARGET_METHOD);
        C08530qc.A1N(RequestLine.requestPath(request.url), arrayListA0k, Header.TARGET_PATH);
        C08530qc.A1N(Util.hostHeader(request.url), arrayListA0k, Header.TARGET_AUTHORITY);
        C08530qc.A1N(request.url.scheme, arrayListA0k, Header.TARGET_SCHEME);
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            C05060gd c05060gdA04 = C05060gd.A04(C08540qd.A0n(headers.name(i)));
            if (!HTTP_2_SKIPPED_REQUEST_HEADERS.contains(c05060gdA04)) {
                C08530qc.A1N(headers.value(i), arrayListA0k, c05060gdA04);
            }
        }
        return arrayListA0k;
    }

    public static Response.Builder readHttp2HeadersList(List<Header> list) throws NumberFormatException, IOException {
        Headers.Builder builder = new Headers.Builder();
        int size = list.size();
        String str = null;
        for (int i = 0; i < size; i++) {
            C05060gd c05060gd = list.get(i).name;
            String strA0A = list.get(i).value.A0A();
            if (c05060gd.equals(Header.RESPONSE_STATUS)) {
                str = strA0A;
            } else if (!HTTP_2_SKIPPED_RESPONSE_HEADERS.contains(c05060gd)) {
                builder.add(c05060gd.A0A(), strA0A);
            }
        }
        if (str == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        StatusLine statusLine = StatusLine.parse(C003303x.A02("HTTP/1.1 ", str));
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
            C05060gd c05060gd = list.get(i).name;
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
                    if (c05060gd.equals(Header.RESPONSE_STATUS)) {
                        str = strSubstring;
                    } else if (c05060gd.equals(Header.VERSION)) {
                        str2 = strSubstring;
                    } else if (!SPDY_3_SKIPPED_RESPONSE_HEADERS.contains(c05060gd)) {
                        builder.add(c05060gd.A0A(), strSubstring);
                    }
                    i2 = iIndexOf + 1;
                }
            }
        }
        if (str == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        StatusLine statusLine = StatusLine.parse(C003303x.A09(str2, " ", str));
        Response.Builder builder2 = new Response.Builder();
        builder2.protocol = Protocol.SPDY_3;
        builder2.code = statusLine.code;
        builder2.message = statusLine.message;
        builder2.headers(new Headers(builder));
        return builder2;
    }

    public static List<Header> spdy3HeadersList(Request request) {
        Headers headers = request.headers;
        ArrayList arrayListA0k = AnonymousClass000.A0k((headers.namesAndValues.length >> 1) + 5);
        C08530qc.A1N(request.method, arrayListA0k, Header.TARGET_METHOD);
        C08530qc.A1N(RequestLine.requestPath(request.url), arrayListA0k, Header.TARGET_PATH);
        C08530qc.A1N("HTTP/1.1", arrayListA0k, Header.VERSION);
        C08530qc.A1N(Util.hostHeader(request.url), arrayListA0k, Header.TARGET_HOST);
        C08530qc.A1N(request.url.scheme, arrayListA0k, Header.TARGET_SCHEME);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            C05060gd c05060gdA04 = C05060gd.A04(C08540qd.A0n(headers.name(i)));
            if (!SPDY_3_SKIPPED_REQUEST_HEADERS.contains(c05060gdA04)) {
                String strValue = headers.value(i);
                if (linkedHashSet.add(c05060gdA04)) {
                    C08530qc.A1N(strValue, arrayListA0k, c05060gdA04);
                } else {
                    int i2 = 0;
                    while (true) {
                        if (i2 >= arrayListA0k.size()) {
                            break;
                        }
                        if (((Header) arrayListA0k.get(i2)).name.equals(c05060gdA04)) {
                            arrayListA0k.set(i2, new Header(c05060gdA04, C003303x.A04(((Header) arrayListA0k.get(i2)).value.A0A(), strValue, (char) 0)));
                            break;
                        }
                        i2++;
                    }
                }
            }
        }
        return arrayListA0k;
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void cancel() {
        FramedStream framedStream = this.stream;
        if (framedStream != null) {
            framedStream.closeLater(ErrorCode.CANCEL);
        }
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public InterfaceC05180gr createRequestBody(Request request, long j) throws IOException {
        return this.stream.getSink();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void finishRequest() throws IOException {
        this.stream.getSink().close();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public ResponseBody openResponseBody(Response response) throws IOException {
        return new RealResponseBody(response.headers, new C06M(new StreamFinishingSource(this.stream.source)));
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
