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
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.InterfaceC0124Wq;
import kotlin.Xv;
import kotlin.YA;
import kotlin.aK;
import kotlin.aQ;

/* loaded from: classes2.dex */
public final class Http2xStream implements HttpStream {
    public static final List<aK> HTTP_2_SKIPPED_REQUEST_HEADERS;
    public static final List<aK> HTTP_2_SKIPPED_RESPONSE_HEADERS;
    public static final List<aK> SPDY_3_SKIPPED_REQUEST_HEADERS;
    public static final List<aK> SPDY_3_SKIPPED_RESPONSE_HEADERS;
    public final FramedConnection framedConnection;
    public HttpEngine httpEngine;
    public FramedStream stream;
    public final StreamAllocation streamAllocation;
    public static final aK CONNECTION = aK.A04("connection");
    public static final aK HOST = aK.A04("host");
    public static final aK KEEP_ALIVE = aK.A04("keep-alive");
    public static final aK PROXY_CONNECTION = aK.A04("proxy-connection");
    public static final aK TRANSFER_ENCODING = aK.A04("transfer-encoding");
    public static final aK TE = aK.A04("te");
    public static final aK ENCODING = aK.A04("encoding");
    public static final aK UPGRADE = aK.A04("upgrade");

    public class StreamFinishingSource extends Xv {
        public StreamFinishingSource(InterfaceC0124Wq interfaceC0124Wq) {
            super(interfaceC0124Wq);
        }

        @Override // kotlin.Xv, kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            Http2xStream http2xStream = Http2xStream.this;
            http2xStream.streamAllocation.streamFinished(http2xStream);
            super.close();
        }
    }

    public static String joinOnNull(String str, String str2) {
        return C0Z.A03(str, str2, (char) 0);
    }

    static {
        aK aKVar = CONNECTION;
        aK aKVar2 = HOST;
        aK aKVar3 = KEEP_ALIVE;
        aK aKVar4 = PROXY_CONNECTION;
        aK aKVar5 = TRANSFER_ENCODING;
        aK aKVar6 = Header.TARGET_METHOD;
        aK aKVar7 = Header.TARGET_PATH;
        aK aKVar8 = Header.TARGET_SCHEME;
        aK aKVar9 = Header.TARGET_AUTHORITY;
        aK aKVar10 = Header.TARGET_HOST;
        aK aKVar11 = Header.VERSION;
        SPDY_3_SKIPPED_REQUEST_HEADERS = Util.immutableList(aKVar, aKVar2, aKVar3, aKVar4, aKVar5, aKVar6, aKVar7, aKVar8, aKVar9, aKVar10, aKVar11);
        SPDY_3_SKIPPED_RESPONSE_HEADERS = Util.immutableList(aKVar, aKVar2, aKVar3, aKVar4, aKVar5);
        aK aKVar12 = TE;
        aK aKVar13 = ENCODING;
        aK aKVar14 = UPGRADE;
        HTTP_2_SKIPPED_REQUEST_HEADERS = Util.immutableList(aKVar, aKVar2, aKVar3, aKVar4, aKVar12, aKVar5, aKVar13, aKVar14, aKVar6, aKVar7, aKVar8, aKVar9, aKVar10, aKVar11);
        HTTP_2_SKIPPED_RESPONSE_HEADERS = Util.immutableList(aKVar, aKVar2, aKVar3, aKVar4, aKVar12, aKVar5, aKVar13, aKVar14);
    }

    public static List<Header> http2HeadersList(Request request) {
        Headers headers = request.headers;
        ArrayList arrayList = new ArrayList((headers.namesAndValues.length >> 1) + 4);
        C0122Wf.A0S(request.method, arrayList, Header.TARGET_METHOD);
        C0122Wf.A0S(RequestLine.requestPath(request.url), arrayList, Header.TARGET_PATH);
        C0122Wf.A0S(Util.hostHeader(request.url), arrayList, Header.TARGET_AUTHORITY);
        C0122Wf.A0S(request.url.scheme, arrayList, Header.TARGET_SCHEME);
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            aK A04 = aK.A04(headers.name(i).toLowerCase(Locale.US));
            if (!HTTP_2_SKIPPED_REQUEST_HEADERS.contains(A04)) {
                C0122Wf.A0S(headers.value(i), arrayList, A04);
            }
        }
        return arrayList;
    }

    public static Response.Builder readHttp2HeadersList(List<Header> list) throws IOException {
        Headers.Builder builder = new Headers.Builder();
        int size = list.size();
        String str = null;
        for (int i = 0; i < size; i++) {
            aK aKVar = list.get(i).name;
            String A0A = list.get(i).value.A0A();
            if (aKVar.equals(Header.RESPONSE_STATUS)) {
                str = A0A;
            } else if (!HTTP_2_SKIPPED_RESPONSE_HEADERS.contains(aKVar)) {
                builder.add(aKVar.A0A(), A0A);
            }
        }
        if (str == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        StatusLine parse = StatusLine.parse(C0Z.A02("HTTP/1.1 ", str));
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
            aK aKVar = list.get(i).name;
            String A0A = list.get(i).value.A0A();
            int i2 = 0;
            while (true) {
                int length = A0A.length();
                if (i2 < length) {
                    int indexOf = A0A.indexOf(0, i2);
                    if (indexOf == -1) {
                        indexOf = length;
                    }
                    String substring = A0A.substring(i2, indexOf);
                    if (aKVar.equals(Header.RESPONSE_STATUS)) {
                        str = substring;
                    } else if (aKVar.equals(Header.VERSION)) {
                        str2 = substring;
                    } else if (!SPDY_3_SKIPPED_RESPONSE_HEADERS.contains(aKVar)) {
                        builder.add(aKVar.A0A(), substring);
                    }
                    i2 = indexOf + 1;
                }
            }
        }
        if (str == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        StatusLine parse = StatusLine.parse(C0Z.A04(str2, " ", str));
        Response.Builder builder2 = new Response.Builder();
        builder2.protocol = Protocol.SPDY_3;
        builder2.code = parse.code;
        builder2.message = parse.message;
        builder2.headers(new Headers(builder));
        return builder2;
    }

    public static List<Header> spdy3HeadersList(Request request) {
        Headers headers = request.headers;
        ArrayList arrayList = new ArrayList((headers.namesAndValues.length >> 1) + 5);
        C0122Wf.A0S(request.method, arrayList, Header.TARGET_METHOD);
        C0122Wf.A0S(RequestLine.requestPath(request.url), arrayList, Header.TARGET_PATH);
        C0122Wf.A0S("HTTP/1.1", arrayList, Header.VERSION);
        C0122Wf.A0S(Util.hostHeader(request.url), arrayList, Header.TARGET_HOST);
        C0122Wf.A0S(request.url.scheme, arrayList, Header.TARGET_SCHEME);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            aK A04 = aK.A04(headers.name(i).toLowerCase(Locale.US));
            if (!SPDY_3_SKIPPED_REQUEST_HEADERS.contains(A04)) {
                String value = headers.value(i);
                if (linkedHashSet.add(A04)) {
                    C0122Wf.A0S(value, arrayList, A04);
                } else {
                    int i2 = 0;
                    while (true) {
                        if (i2 >= arrayList.size()) {
                            break;
                        }
                        if (((Header) arrayList.get(i2)).name.equals(A04)) {
                            arrayList.set(i2, new Header(A04, C0Z.A03(((Header) arrayList.get(i2)).value.A0A(), value, (char) 0)));
                            break;
                        }
                        i2++;
                    }
                }
            }
        }
        return arrayList;
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void cancel() {
        FramedStream framedStream = this.stream;
        if (framedStream != null) {
            framedStream.closeLater(ErrorCode.CANCEL);
        }
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public YA createRequestBody(Request request, long j) throws IOException {
        return this.stream.getSink();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void finishRequest() throws IOException {
        this.stream.getSink().close();
    }

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public ResponseBody openResponseBody(Response response) throws IOException {
        return new RealResponseBody(response.headers, new aQ(new StreamFinishingSource(this.stream.source)));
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

    @Override // com.squareup.okhttp.internal.http.HttpStream
    public void setHttpEngine(HttpEngine httpEngine) {
        this.httpEngine = httpEngine;
    }
}
