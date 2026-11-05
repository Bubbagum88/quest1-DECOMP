package com.squareup.okhttp.internal.huc;

import com.facebook.acra.util.HttpRequest;
import com.facebook.tigon.iface.TigonRequest;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.squareup.okhttp.Handshake;
import com.squareup.okhttp.Headers;
import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.MediaType;
import com.squareup.okhttp.OkHttpClient;
import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.RequestBody;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.Route;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.http.HttpDate;
import com.squareup.okhttp.internal.http.HttpEngine;
import com.squareup.okhttp.internal.http.HttpMethod;
import com.squareup.okhttp.internal.http.OkHeaders;
import com.squareup.okhttp.internal.http.RequestException;
import com.squareup.okhttp.internal.http.RetryableSink;
import com.squareup.okhttp.internal.http.RouteException;
import com.squareup.okhttp.internal.http.StatusLine;
import com.squareup.okhttp.internal.http.StreamAllocation;
import com.squareup.okhttp.internal.io.RealConnection;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpRetryException;
import java.net.HttpURLConnection;
import java.net.InetSocketAddress;
import java.net.MalformedURLException;
import java.net.ProtocolException;
import java.net.Proxy;
import java.net.SocketPermission;
import java.net.URL;
import java.net.UnknownHostException;
import java.security.Permission;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Date;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0AY;
import kotlin.InterfaceC05180gr;

/* loaded from: classes2.dex */
public class HttpURLConnectionImpl extends HttpURLConnection {
    public static final RequestBody EMPTY_REQUEST_BODY;
    public static final Set<String> METHODS;
    public final OkHttpClient client;
    public long fixedContentLength;
    public int followUpCount;
    public Handshake handshake;
    public HttpEngine httpEngine;
    public IOException httpEngineFailure;
    public Headers.Builder requestHeaders;
    public Headers responseHeaders;
    public Route route;

    private boolean execute(boolean z) throws IOException {
        IOException e;
        HttpEngine httpEngineRecover;
        Handshake handshake;
        try {
            try {
                try {
                    try {
                        this.httpEngine.sendRequest();
                        RealConnection realConnectionConnection = this.httpEngine.streamAllocation.connection();
                        if (realConnectionConnection != null) {
                            this.route = realConnectionConnection.getRoute();
                            handshake = realConnectionConnection.getHandshake();
                        } else {
                            handshake = null;
                            this.route = null;
                        }
                        this.handshake = handshake;
                        if (z) {
                            this.httpEngine.readResponse();
                        }
                        return true;
                    } catch (IOException e2) {
                        e = e2;
                        HttpEngine httpEngine = this.httpEngine;
                        httpEngineRecover = httpEngine.recover(e, httpEngine.requestBodyOut);
                        if (httpEngineRecover != null) {
                            this.httpEngine = httpEngineRecover;
                            return false;
                        }
                        this.httpEngineFailure = e;
                        throw e;
                    }
                } catch (RouteException e3) {
                    httpEngineRecover = this.httpEngine.recover(e3);
                    if (httpEngineRecover == null) {
                        e = e3.lastException;
                        this.httpEngineFailure = e;
                        throw e;
                    }
                    this.httpEngine = httpEngineRecover;
                    return false;
                }
            } catch (RequestException e4) {
                e = e4.getCause();
                this.httpEngineFailure = e;
                throw e;
            }
        } catch (Throwable th) {
            this.httpEngine.close().release();
            throw th;
        }
    }

    @Override // java.net.HttpURLConnection
    public final InputStream getErrorStream() {
        try {
            HttpEngine response = getResponse();
            if (!HttpEngine.hasBody(response.getResponse()) || response.getResponse().code < 400) {
                return null;
            }
            return response.getResponse().body.source().A44();
        } catch (IOException unused) {
            return null;
        }
    }

    static {
        String[] strArr = new String[8];
        strArr[0] = "OPTIONS";
        strArr[1] = TigonRequest.GET;
        strArr[2] = TigonRequest.HEAD;
        strArr[3] = TigonRequest.POST;
        strArr[4] = "PUT";
        strArr[5] = "DELETE";
        strArr[6] = "TRACE";
        METHODS = new LinkedHashSet(C08540qd.A0v("PATCH", strArr, 7));
        EMPTY_REQUEST_BODY = RequestBody.create((MediaType) null, new byte[0]);
    }

    private String defaultUserAgent() {
        String property = System.getProperty("http.agent");
        return property != null ? Util.toHumanReadableAscii(property) : "okhttp/2.7.5";
    }

    private Headers getHeaders() throws IOException {
        Headers headers = this.responseHeaders;
        if (headers != null) {
            return headers;
        }
        Response response = getResponse().getResponse();
        Headers.Builder builderNewBuilder = response.headers.newBuilder();
        builderNewBuilder.add(OkHeaders.SELECTED_PROTOCOL, response.protocol.toString());
        builderNewBuilder.add(OkHeaders.RESPONSE_SOURCE, responseSourceHeader(response));
        Headers headers2 = new Headers(builderNewBuilder);
        this.responseHeaders = headers2;
        return headers2;
    }

    private void initHttpEngine() throws IOException {
        IOException iOException = this.httpEngineFailure;
        if (iOException != null) {
            throw iOException;
        }
        if (this.httpEngine == null) {
            this.connected = true;
            try {
                if (this.doOutput) {
                    String str = this.method;
                    if (str.equals(TigonRequest.GET)) {
                        this.method = TigonRequest.POST;
                    } else if (!HttpMethod.permitsRequestBody(str)) {
                        throw C08540qd.A0o(str, " does not support writing");
                    }
                }
                this.httpEngine = newHttpEngine(this.method, null, null, null);
            } catch (IOException e) {
                this.httpEngineFailure = e;
                throw e;
            }
        }
    }

    public static String responseSourceHeader(Response response) {
        StringBuilder sbA0f;
        String str;
        Response response2 = response.networkResponse;
        Response response3 = response.cacheResponse;
        if (response2 == null) {
            if (response3 == null) {
                return JoinableVideoChatsVisibilityMode.NONE;
            }
            sbA0f = AnonymousClass000.A0b();
            str = "CACHE ";
        } else {
            if (response3 != null) {
                sbA0f = AnonymousClass000.A0f("CONDITIONAL_CACHE ");
                response = response2;
                return C08530qc.A0n(sbA0f, response.code);
            }
            sbA0f = AnonymousClass000.A0b();
            str = "NETWORK ";
        }
        sbA0f.append(str);
        return C08530qc.A0n(sbA0f, response.code);
    }

    @Override // java.net.URLConnection
    public final void addRequestProperty(String str, String str2) {
        if (this.connected) {
            throw AnonymousClass000.A0J("Cannot add request property after connection is made");
        }
        if (str == null) {
            throw AnonymousClass000.A0K("field == null");
        }
        if (str2 == null) {
            System.out.println(C003303x.A09("Ignoring header ", str, " because its value was null."));
        } else if ("X-Android-Transports".equals(str) || "X-Android-Protocols".equals(str)) {
            setProtocols(str2, true);
        } else {
            this.requestHeaders.add(str, str2);
        }
    }

    @Override // java.net.HttpURLConnection
    public final void disconnect() {
        HttpEngine httpEngine = this.httpEngine;
        if (httpEngine != null) {
            httpEngine.cancel();
        }
    }

    @Override // java.net.URLConnection
    public int getConnectTimeout() {
        return this.client.connectTimeout;
    }

    @Override // java.net.URLConnection
    public final String getHeaderField(String str) {
        try {
            return str == null ? StatusLine.get(getResponse().getResponse()).toString() : Headers.get(getHeaders().namesAndValues, str);
        } catch (IOException unused) {
            return null;
        }
    }

    @Override // java.net.URLConnection
    public final InputStream getInputStream() throws IOException {
        if (!this.doInput) {
            throw new ProtocolException("This protocol does not support input");
        }
        HttpEngine response = getResponse();
        if (getResponseCode() < 400) {
            return response.getResponse().body.source().A44();
        }
        throw new FileNotFoundException(this.url.toString());
    }

    @Override // java.net.HttpURLConnection
    public boolean getInstanceFollowRedirects() {
        return this.client.followRedirects;
    }

    @Override // java.net.URLConnection
    public int getReadTimeout() {
        return this.client.readTimeout;
    }

    @Override // java.net.URLConnection
    public final Map<String, List<String>> getRequestProperties() {
        if (this.connected) {
            throw AnonymousClass000.A0J("Cannot access request header fields after connection is set");
        }
        return OkHeaders.toMultimap(new Headers(this.requestHeaders), null);
    }

    @Override // java.net.URLConnection
    public final String getRequestProperty(String str) {
        if (str == null) {
            return null;
        }
        return this.requestHeaders.get(str);
    }

    @Override // java.net.URLConnection
    public void setConnectTimeout(int i) {
        this.client.setConnectTimeout(i, TimeUnit.MILLISECONDS);
    }

    @Override // java.net.HttpURLConnection
    public void setFixedLengthStreamingMode(long j) {
        String str;
        if (((HttpURLConnection) this).connected) {
            str = "Already connected";
        } else {
            if (this.chunkLength <= 0) {
                if (j < 0) {
                    throw AnonymousClass000.A0H("contentLength < 0");
                }
                this.fixedContentLength = j;
                ((HttpURLConnection) this).fixedContentLength = (int) Math.min(j, 2147483647L);
                return;
            }
            str = "Already in chunked mode";
        }
        throw AnonymousClass000.A0J(str);
    }

    @Override // java.net.HttpURLConnection
    public void setInstanceFollowRedirects(boolean z) {
        this.client.followRedirects = z;
    }

    @Override // java.net.URLConnection
    public void setReadTimeout(int i) {
        this.client.setReadTimeout(i, TimeUnit.MILLISECONDS);
    }

    @Override // java.net.HttpURLConnection
    public void setRequestMethod(String str) throws ProtocolException {
        Set<String> set = METHODS;
        if (set.contains(str)) {
            this.method = str;
        } else {
            StringBuilder sbA0d = AnonymousClass000.A0d(set, "Expected one of ");
            sbA0d.append(" but was ");
            throw new ProtocolException(AnonymousClass000.A0U(str, sbA0d));
        }
    }

    @Override // java.net.URLConnection
    public final void setRequestProperty(String str, String str2) {
        if (this.connected) {
            throw AnonymousClass000.A0J("Cannot set request property after connection is made");
        }
        if (str == null) {
            throw AnonymousClass000.A0K("field == null");
        }
        if (str2 == null) {
            System.out.println(C003303x.A09("Ignoring header ", str, " because its value was null."));
        } else if ("X-Android-Transports".equals(str) || "X-Android-Protocols".equals(str)) {
            setProtocols(str2, false);
        } else {
            this.requestHeaders.set(str, str2);
        }
    }

    @Override // java.net.HttpURLConnection
    public final boolean usingProxy() {
        Route route = this.route;
        Proxy proxy = route != null ? route.proxy : this.client.proxy;
        return (proxy == null || proxy.type() == Proxy.Type.DIRECT) ? false : true;
    }

    public HttpURLConnectionImpl(URL url, OkHttpClient okHttpClient) {
        super(url);
        this.requestHeaders = new Headers.Builder();
        this.fixedContentLength = -1L;
        this.client = okHttpClient;
    }

    private HttpEngine getResponse() throws IOException {
        initHttpEngine();
        if (!AnonymousClass000.A1V(this.httpEngine.userResponse)) {
            while (true) {
                if (execute(true)) {
                    HttpEngine httpEngine = this.httpEngine;
                    Response response = httpEngine.getResponse();
                    Request requestFollowUpRequest = httpEngine.followUpRequest();
                    if (requestFollowUpRequest == null) {
                        this.httpEngine.releaseStreamAllocation();
                        break;
                    }
                    int i = this.followUpCount + 1;
                    this.followUpCount = i;
                    if (i > 20) {
                        throw new ProtocolException(C003303x.A00(i, "Too many follow-up requests: "));
                    }
                    this.url = requestFollowUpRequest.url();
                    this.requestHeaders = requestFollowUpRequest.headers.newBuilder();
                    HttpEngine httpEngine2 = this.httpEngine;
                    InterfaceC05180gr requestBody = httpEngine2.getRequestBody();
                    if (!requestFollowUpRequest.method.equals(this.method)) {
                        requestBody = null;
                    } else if (requestBody != null && !(requestBody instanceof RetryableSink)) {
                        throw new HttpRetryException("Cannot retry streamed HTTP body", this.responseCode);
                    }
                    StreamAllocation streamAllocationClose = httpEngine2.close();
                    if (!this.httpEngine.sameConnection(requestFollowUpRequest.url)) {
                        streamAllocationClose.release();
                        streamAllocationClose = null;
                    }
                    this.httpEngine = newHttpEngine(requestFollowUpRequest.method, streamAllocationClose, (RetryableSink) requestBody, response);
                }
            }
        }
        return this.httpEngine;
    }

    private HttpEngine newHttpEngine(String str, StreamAllocation streamAllocation, RetryableSink retryableSink, Response response) throws MalformedURLException, NumberFormatException, UnknownHostException {
        RequestBody requestBody = HttpMethod.requiresRequestBody(str) ? EMPTY_REQUEST_BODY : null;
        HttpUrl checked = HttpUrl.getChecked(getURL().toString());
        Request.Builder builder = new Request.Builder();
        builder.url(checked);
        builder.method(str, requestBody);
        Headers headers = new Headers(this.requestHeaders);
        int length = headers.namesAndValues.length >> 1;
        boolean z = false;
        for (int i = 0; i < length; i++) {
            builder.addHeader(headers.name(i), headers.value(i));
        }
        if (HttpMethod.permitsRequestBody(str)) {
            long j = this.fixedContentLength;
            if (j != -1) {
                builder.header("Content-Length", Long.toString(j));
            } else if (this.chunkLength > 0) {
                builder.header("Transfer-Encoding", "chunked");
            } else {
                z = true;
            }
            if (Headers.get(headers.namesAndValues, "Content-Type") == null) {
                builder.header("Content-Type", HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED);
            }
        }
        if (Headers.get(headers.namesAndValues, "User-Agent") == null) {
            builder.header("User-Agent", defaultUserAgent());
        }
        Request requestBuild = builder.build();
        OkHttpClient okHttpClient = this.client;
        if (okHttpClient.internalCache != null && !getUseCaches()) {
            okHttpClient = new OkHttpClient(this.client);
            okHttpClient.setCache(null);
        }
        return new HttpEngine(okHttpClient, requestBuild, z, true, false, streamAllocation, retryableSink, response);
    }

    private void setProtocols(String str, boolean z) {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        if (z) {
            arrayListA0j.addAll(this.client.protocols);
        }
        for (String str2 : str.split(",", -1)) {
            try {
                arrayListA0j.add(Protocol.get(str2));
            } catch (IOException e) {
                throw new IllegalStateException(e);
            }
        }
        this.client.setProtocols(arrayListA0j);
    }

    @Override // java.net.URLConnection
    public final void connect() throws IOException {
        initHttpEngine();
        while (!execute(false)) {
        }
    }

    @Override // java.net.HttpURLConnection, java.net.URLConnection
    public final String getHeaderFieldKey(int i) {
        try {
            return getHeaders().name(i);
        } catch (IOException unused) {
            return null;
        }
    }

    @Override // java.net.URLConnection
    public final Map<String, List<String>> getHeaderFields() {
        try {
            return OkHeaders.toMultimap(getHeaders(), StatusLine.get(getResponse().getResponse()).toString());
        } catch (IOException unused) {
            return Collections.emptyMap();
        }
    }

    @Override // java.net.URLConnection
    public final OutputStream getOutputStream() throws IOException {
        connect();
        HttpEngine httpEngine = this.httpEngine;
        C0AY bufferedRequestBody = httpEngine.getBufferedRequestBody();
        if (bufferedRequestBody == null) {
            throw C08540qd.A0o("method does not support a request body: ", this.method);
        }
        if (AnonymousClass000.A1V(httpEngine.userResponse)) {
            throw new ProtocolException("cannot write request body after response has been read");
        }
        return bufferedRequestBody.A63();
    }

    @Override // java.net.HttpURLConnection, java.net.URLConnection
    public final Permission getPermission() throws IOException {
        URL url = getURL();
        String host = url.getHost();
        int port = url.getPort() != -1 ? url.getPort() : HttpUrl.defaultPort(url.getProtocol());
        if (usingProxy()) {
            InetSocketAddress inetSocketAddress = (InetSocketAddress) this.client.proxy.address();
            host = inetSocketAddress.getHostName();
            port = inetSocketAddress.getPort();
        }
        return new SocketPermission(C003303x.A05(host, ":", port), "connect, resolve");
    }

    @Override // java.net.HttpURLConnection
    public final int getResponseCode() throws IOException {
        return getResponse().getResponse().code;
    }

    @Override // java.net.HttpURLConnection
    public String getResponseMessage() throws IOException {
        return getResponse().getResponse().message;
    }

    @Override // java.net.URLConnection
    public void setIfModifiedSince(long j) {
        super.setIfModifiedSince(j);
        long j2 = this.ifModifiedSince;
        Headers.Builder builder = this.requestHeaders;
        if (j2 != 0) {
            builder.set("If-Modified-Since", HttpDate.format(new Date(j2)));
        } else {
            builder.removeAll("If-Modified-Since");
        }
    }

    @Override // java.net.HttpURLConnection, java.net.URLConnection
    public final String getHeaderField(int i) {
        try {
            return getHeaders().value(i);
        } catch (IOException unused) {
            return null;
        }
    }

    @Override // java.net.HttpURLConnection
    public void setFixedLengthStreamingMode(int i) {
        setFixedLengthStreamingMode(i);
    }
}
