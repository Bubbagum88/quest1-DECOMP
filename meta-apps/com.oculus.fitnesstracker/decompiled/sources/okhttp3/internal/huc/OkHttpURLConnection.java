package okhttp3.internal.huc;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.io.InterruptedIOException;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.InetSocketAddress;
import java.net.ProtocolException;
import java.net.Proxy;
import java.net.SocketPermission;
import java.net.URL;
import java.security.Permission;
import java.util.Arrays;
import java.util.Collections;
import java.util.Date;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Dispatcher;
import okhttp3.Handshake;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okhttp3.internal.Internal;
import okhttp3.internal.JavaNetHeaders;
import okhttp3.internal.URLFilter;
import okhttp3.internal.Util;
import okhttp3.internal.http.HttpDate;
import okhttp3.internal.http.HttpHeaders;
import okhttp3.internal.http.HttpMethod;
import okhttp3.internal.http.StatusLine;
import okhttp3.internal.platform.Platform;

/* loaded from: classes2.dex */
public final class OkHttpURLConnection extends HttpURLConnection implements Callback {
    public Call call;
    public Throwable callFailure;
    public OkHttpClient client;
    public boolean connectPending;
    public boolean executed;
    public long fixedContentLength;
    public Handshake handshake;
    public final Object lock;
    public final NetworkInterceptor networkInterceptor;
    public Response networkResponse;
    public Proxy proxy;
    public Headers.Builder requestHeaders;
    public Response response;
    public Headers responseHeaders;
    public URLFilter urlFilter;
    public static final String SELECTED_PROTOCOL = C000200j.A0E("OkHttp", "-Selected-Protocol");
    public static final String RESPONSE_SOURCE = C000200j.A0E("OkHttp", "-Response-Source");
    public static final Set METHODS = new LinkedHashSet(Arrays.asList("OPTIONS", "GET", "HEAD", "POST", "PUT", "DELETE", "TRACE", "PATCH"));

    public final class NetworkInterceptor implements Interceptor {
        public boolean proceed;

        public NetworkInterceptor() {
        }

        public void proceed() {
            synchronized (OkHttpURLConnection.this.lock) {
                this.proceed = true;
                OkHttpURLConnection.this.lock.notifyAll();
            }
        }

        @Override // okhttp3.Interceptor
        public Response intercept(Interceptor.Chain chain) {
            Request request = chain.request();
            URLFilter uRLFilter = OkHttpURLConnection.this.urlFilter;
            if (uRLFilter != null) {
                uRLFilter.checkURLPermitted(request.url.url());
            }
            synchronized (OkHttpURLConnection.this.lock) {
                OkHttpURLConnection okHttpURLConnection = OkHttpURLConnection.this;
                okHttpURLConnection.connectPending = false;
                okHttpURLConnection.proxy = chain.connection().route().proxy;
                OkHttpURLConnection.this.handshake = chain.connection().handshake();
                OkHttpURLConnection.this.lock.notifyAll();
                while (!this.proceed) {
                    try {
                        OkHttpURLConnection.this.lock.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                }
            }
            RequestBody requestBody = request.body;
            if (requestBody instanceof OutputStreamRequestBody) {
                request = ((OutputStreamRequestBody) requestBody).prepareToSendRequest(request);
            }
            Response proceed = chain.proceed(request);
            synchronized (OkHttpURLConnection.this.lock) {
                OkHttpURLConnection okHttpURLConnection2 = OkHttpURLConnection.this;
                okHttpURLConnection2.networkResponse = proceed;
                okHttpURLConnection2.url = proceed.request.url.url();
            }
            return proceed;
        }
    }

    @Override // java.net.HttpURLConnection
    public InputStream getErrorStream() {
        try {
            Response response = getResponse(true);
            if (HttpHeaders.hasBody(response) && response.code >= 400) {
                return response.body.source().inputStream();
            }
        } catch (IOException unused) {
        }
        return null;
    }

    @Override // java.net.HttpURLConnection, java.net.URLConnection
    public String getHeaderFieldKey(int i) {
        try {
            Headers headers = getHeaders();
            if (i >= 0) {
                String[] strArr = headers.namesAndValues;
                if (i < (strArr.length >> 1)) {
                    return strArr[i << 1];
                }
            }
        } catch (IOException unused) {
        }
        return null;
    }

    @Override // java.net.HttpURLConnection
    public int getResponseCode() {
        return getResponse(true).code;
    }

    @Override // java.net.HttpURLConnection
    public String getResponseMessage() {
        return getResponse(true).message;
    }

    private Call buildCall() {
        OutputStreamRequestBody outputStreamRequestBody;
        Call call = this.call;
        if (call != null) {
            return call;
        }
        boolean z = true;
        this.connected = true;
        if (this.doOutput) {
            String str = this.method;
            if (str.equals("GET")) {
                this.method = "POST";
            } else if (!HttpMethod.permitsRequestBody(str)) {
                throw C06910gm.A0u(str, " does not support writing");
            }
        }
        if (this.requestHeaders.get("User-Agent") == null) {
            this.requestHeaders.add("User-Agent", defaultUserAgent());
        }
        if (HttpMethod.permitsRequestBody(this.method)) {
            if (this.requestHeaders.get("Content-Type") == null) {
                this.requestHeaders.add("Content-Type", "application/x-www-form-urlencoded");
            }
            long j = -1;
            if (this.fixedContentLength == -1 && this.chunkLength <= 0) {
                z = false;
            }
            String str2 = this.requestHeaders.get("Content-Length");
            long j2 = this.fixedContentLength;
            if (j2 != -1) {
                j = j2;
            } else if (str2 != null) {
                j = Long.parseLong(str2);
            }
            outputStreamRequestBody = z ? new StreamedRequestBody(j) : new BufferedRequestBody(j);
            outputStreamRequestBody.timeout.timeout(this.client.writeTimeout, TimeUnit.MILLISECONDS);
        } else {
            outputStreamRequestBody = null;
        }
        Request.Builder builder = new Request.Builder();
        builder.url(Internal.instance.getHttpUrlChecked(getURL().toString()));
        builder.headers(new Headers(this.requestHeaders));
        builder.method(this.method, outputStreamRequestBody);
        Request build = builder.build();
        URLFilter uRLFilter = this.urlFilter;
        if (uRLFilter != null) {
            uRLFilter.checkURLPermitted(build.url.url());
        }
        OkHttpClient.Builder builder2 = new OkHttpClient.Builder(this.client);
        builder2.interceptors.clear();
        builder2.interceptors.add(UnexpectedException.INTERCEPTOR);
        builder2.networkInterceptors.clear();
        builder2.networkInterceptors.add(this.networkInterceptor);
        builder2.dispatcher = new Dispatcher(this.client.dispatcher.executorService());
        if (!getUseCaches()) {
            builder2.cache(null);
        }
        Call newCall = new OkHttpClient(builder2).newCall(build);
        this.call = newCall;
        return newCall;
    }

    private String defaultUserAgent() {
        String property = System.getProperty("http.agent");
        return property != null ? Util.toHumanReadableAscii(property) : "okhttp/3.14.9";
    }

    private Headers getHeaders() {
        Headers headers = this.responseHeaders;
        if (headers != null) {
            return headers;
        }
        Response response = getResponse(true);
        Headers.Builder newBuilder = response.headers.newBuilder();
        newBuilder.add(SELECTED_PROTOCOL, response.protocol.toString());
        newBuilder.add(RESPONSE_SOURCE, responseSourceHeader(response));
        Headers headers2 = new Headers(newBuilder);
        this.responseHeaders = headers2;
        return headers2;
    }

    private Response getResponse(boolean z) {
        synchronized (this.lock) {
            Response response = this.response;
            if (response == null) {
                Throwable th = this.callFailure;
                if (th == null) {
                    Call buildCall = buildCall();
                    this.networkInterceptor.proceed();
                    OutputStreamRequestBody outputStreamRequestBody = (OutputStreamRequestBody) buildCall.request().body;
                    if (outputStreamRequestBody != null) {
                        outputStreamRequestBody.outputStream.close();
                    }
                    if (this.executed) {
                        synchronized (this.lock) {
                            while (this.response == null && this.callFailure == null) {
                                try {
                                    this.lock.wait();
                                } catch (InterruptedException unused) {
                                    throw new InterruptedIOException();
                                }
                            }
                        }
                    } else {
                        this.executed = true;
                        try {
                            onResponse(buildCall, buildCall.execute());
                        } catch (IOException e) {
                            onFailure(buildCall, e);
                        }
                    }
                    synchronized (this.lock) {
                        Throwable th2 = this.callFailure;
                        if (th2 != null) {
                            propagate(th2);
                            throw null;
                        }
                        Response response2 = this.response;
                        if (response2 != null) {
                            return response2;
                        }
                        throw new AssertionError();
                    }
                }
                if (!z || (response = this.networkResponse) == null) {
                    propagate(th);
                    throw null;
                }
            }
            return response;
        }
    }

    public static IOException propagate(Throwable th) {
        if ((th instanceof IOException) || (th instanceof Error) || (th instanceof RuntimeException)) {
            throw th;
        }
        throw new AssertionError();
    }

    public static String responseSourceHeader(Response response) {
        StringBuilder A0h;
        String str;
        Response response2 = response.networkResponse;
        Response response3 = response.cacheResponse;
        if (response2 == null) {
            if (response3 == null) {
                return "NONE";
            }
            A0h = AnonymousClass000.A0e();
            str = "CACHE ";
        } else {
            if (response3 != null) {
                A0h = AnonymousClass000.A0h("CONDITIONAL_CACHE ");
                response = response2;
                return C06910gm.A0p(A0h, response.code);
            }
            A0h = AnonymousClass000.A0e();
            str = "NETWORK ";
        }
        A0h.append(str);
        return C06910gm.A0p(A0h, response.code);
    }

    @Override // java.net.URLConnection
    public void addRequestProperty(String str, String str2) {
        if (this.connected) {
            throw AnonymousClass000.A0G("Cannot add request property after connection is made");
        }
        if (str == null) {
            throw AnonymousClass000.A0I("field == null");
        }
        if (str2 == null) {
            Platform.PLATFORM.log(5, C000200j.A0H("Ignoring header ", str, " because its value was null."), null);
        } else {
            this.requestHeaders.add(str, str2);
        }
    }

    @Override // java.net.URLConnection
    public void connect() {
        if (this.executed) {
            return;
        }
        Call buildCall = buildCall();
        this.executed = true;
        buildCall.enqueue(this);
        synchronized (this.lock) {
            while (this.connectPending && this.response == null && this.callFailure == null) {
                try {
                    this.lock.wait();
                } catch (InterruptedException unused) {
                    throw new InterruptedIOException();
                }
            }
            Throwable th = this.callFailure;
            if (th != null) {
                propagate(th);
                throw null;
            }
        }
    }

    @Override // java.net.HttpURLConnection
    public void disconnect() {
        if (this.call != null) {
            this.networkInterceptor.proceed();
            this.call.cancel();
        }
    }

    @Override // java.net.URLConnection
    public int getConnectTimeout() {
        return this.client.connectTimeout;
    }

    @Override // java.net.URLConnection
    public String getHeaderField(String str) {
        try {
            return str == null ? StatusLine.get(getResponse(true)).toString() : Headers.get(getHeaders().namesAndValues, str);
        } catch (IOException unused) {
            return null;
        }
    }

    @Override // java.net.URLConnection
    public InputStream getInputStream() {
        if (!this.doInput) {
            throw new ProtocolException("This protocol does not support input");
        }
        Response response = getResponse(false);
        if (response.code < 400) {
            return response.body.source().inputStream();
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
    public Map getRequestProperties() {
        if (this.connected) {
            throw AnonymousClass000.A0G("Cannot access request header fields after connection is set");
        }
        return JavaNetHeaders.toMultimap(new Headers(this.requestHeaders), null);
    }

    @Override // java.net.URLConnection
    public String getRequestProperty(String str) {
        if (str == null) {
            return null;
        }
        return this.requestHeaders.get(str);
    }

    @Override // okhttp3.Callback
    public void onFailure(Call call, IOException iOException) {
        synchronized (this.lock) {
            boolean z = iOException instanceof UnexpectedException;
            Throwable th = iOException;
            if (z) {
                th = iOException.getCause();
            }
            this.callFailure = th;
            this.lock.notifyAll();
        }
    }

    @Override // okhttp3.Callback
    public void onResponse(Call call, Response response) {
        synchronized (this.lock) {
            this.response = response;
            this.handshake = response.handshake;
            this.url = response.request.url.url();
            this.lock.notifyAll();
        }
    }

    @Override // java.net.URLConnection
    public void setConnectTimeout(int i) {
        OkHttpClient.Builder builder = new OkHttpClient.Builder(this.client);
        builder.connectTimeout(i, TimeUnit.MILLISECONDS);
        this.client = new OkHttpClient(builder);
    }

    @Override // java.net.HttpURLConnection
    public void setFixedLengthStreamingMode(long j) {
        String str;
        if (((HttpURLConnection) this).connected) {
            str = "Already connected";
        } else {
            if (this.chunkLength <= 0) {
                if (j < 0) {
                    throw AnonymousClass000.A0E("contentLength < 0");
                }
                this.fixedContentLength = j;
                ((HttpURLConnection) this).fixedContentLength = (int) Math.min(j, 2147483647L);
                return;
            }
            str = "Already in chunked mode";
        }
        throw AnonymousClass000.A0G(str);
    }

    @Override // java.net.HttpURLConnection
    public void setInstanceFollowRedirects(boolean z) {
        OkHttpClient.Builder builder = new OkHttpClient.Builder(this.client);
        builder.followRedirects = z;
        this.client = new OkHttpClient(builder);
    }

    @Override // java.net.URLConnection
    public void setReadTimeout(int i) {
        OkHttpClient.Builder builder = new OkHttpClient.Builder(this.client);
        builder.readTimeout(i, TimeUnit.MILLISECONDS);
        this.client = new OkHttpClient(builder);
    }

    @Override // java.net.HttpURLConnection
    public void setRequestMethod(String str) {
        Set set = METHODS;
        if (set.contains(str)) {
            this.method = str;
            return;
        }
        StringBuilder A0h = AnonymousClass000.A0h("Expected one of ");
        A0h.append(set);
        A0h.append(" but was ");
        throw new ProtocolException(AnonymousClass000.A0P(str, A0h));
    }

    @Override // java.net.URLConnection
    public void setRequestProperty(String str, String str2) {
        if (this.connected) {
            throw AnonymousClass000.A0G("Cannot set request property after connection is made");
        }
        if (str == null) {
            throw AnonymousClass000.A0I("field == null");
        }
        if (str2 == null) {
            Platform.PLATFORM.log(5, C000200j.A0H("Ignoring header ", str, " because its value was null."), null);
        } else {
            this.requestHeaders.set(str, str2);
        }
    }

    @Override // java.net.HttpURLConnection
    public boolean usingProxy() {
        Proxy proxy;
        return (this.proxy == null && ((proxy = this.client.proxy) == null || proxy.type() == Proxy.Type.DIRECT)) ? false : true;
    }

    public OkHttpURLConnection(URL url, OkHttpClient okHttpClient, URLFilter uRLFilter) {
        this(url, okHttpClient);
        this.urlFilter = uRLFilter;
    }

    @Override // java.net.URLConnection
    public Map getHeaderFields() {
        try {
            return JavaNetHeaders.toMultimap(getHeaders(), StatusLine.get(getResponse(true)).toString());
        } catch (IOException unused) {
            return Collections.emptyMap();
        }
    }

    @Override // java.net.URLConnection
    public OutputStream getOutputStream() {
        OutputStreamRequestBody outputStreamRequestBody = (OutputStreamRequestBody) buildCall().request().body;
        if (outputStreamRequestBody == null) {
            throw C06910gm.A0u("method does not support a request body: ", this.method);
        }
        if (outputStreamRequestBody instanceof StreamedRequestBody) {
            connect();
            this.networkInterceptor.proceed();
        }
        if (outputStreamRequestBody.closed) {
            throw new ProtocolException("cannot write request body after response has been read");
        }
        return outputStreamRequestBody.outputStream;
    }

    @Override // java.net.HttpURLConnection, java.net.URLConnection
    public Permission getPermission() {
        URL url = getURL();
        String host = url.getHost();
        int port = url.getPort() != -1 ? url.getPort() : HttpUrl.defaultPort(url.getProtocol());
        if (usingProxy()) {
            InetSocketAddress inetSocketAddress = (InetSocketAddress) this.client.proxy.address();
            host = inetSocketAddress.getHostName();
            port = inetSocketAddress.getPort();
        }
        return new SocketPermission(C000200j.A08(port, host, ":"), "connect, resolve");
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

    public final class UnexpectedException extends IOException {
        public static final Interceptor INTERCEPTOR = new Interceptor() { // from class: okhttp3.internal.huc.OkHttpURLConnection.UnexpectedException.1
            @Override // okhttp3.Interceptor
            public Response intercept(Interceptor.Chain chain) {
                try {
                    return chain.proceed(chain.request());
                } catch (Error | RuntimeException e) {
                    throw new UnexpectedException(e);
                }
            }
        };

        public UnexpectedException(Throwable th) {
            super(th);
        }
    }

    public OkHttpURLConnection(URL url, OkHttpClient okHttpClient) {
        super(url);
        this.networkInterceptor = new NetworkInterceptor();
        this.requestHeaders = new Headers.Builder();
        this.fixedContentLength = -1L;
        this.lock = AnonymousClass001.A0F();
        this.connectPending = true;
        this.client = okHttpClient;
    }

    @Override // java.net.HttpURLConnection, java.net.URLConnection
    public String getHeaderField(int i) {
        try {
            Headers headers = getHeaders();
            if (i >= 0) {
                String[] strArr = headers.namesAndValues;
                if (i < (strArr.length >> 1)) {
                    return strArr[(i << 1) + 1];
                }
            }
        } catch (IOException unused) {
        }
        return null;
    }

    @Override // java.net.HttpURLConnection
    public void setFixedLengthStreamingMode(int i) {
        setFixedLengthStreamingMode(i);
    }
}
