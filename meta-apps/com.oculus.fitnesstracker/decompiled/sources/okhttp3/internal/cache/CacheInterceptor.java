package okhttp3.internal.cache;

import java.io.IOException;
import okhttp3.Headers;
import okhttp3.Interceptor;
import okhttp3.Protocol;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;
import okhttp3.internal.Util;
import okhttp3.internal.cache.CacheStrategy;
import okhttp3.internal.http.HttpHeaders;
import okhttp3.internal.http.HttpMethod;
import okhttp3.internal.http.RealResponseBody;
import okio.Buffer;
import okio.BufferedSource;
import okio.RealBufferedSink;
import okio.RealBufferedSource;
import okio.Sink;
import okio.Source;
import okio.Timeout;

/* loaded from: classes2.dex */
public final class CacheInterceptor implements Interceptor {
    public final InternalCache cache;

    private Response cacheWritingResponse(final CacheRequest cacheRequest, Response response) {
        Sink body;
        if (cacheRequest == null || (body = cacheRequest.body()) == null) {
            return response;
        }
        ResponseBody responseBody = response.body;
        final BufferedSource source = responseBody.source();
        final RealBufferedSink realBufferedSink = new RealBufferedSink(body);
        Source source2 = new Source() { // from class: okhttp3.internal.cache.CacheInterceptor.1
            public boolean cacheRequestClosed;

            @Override // okio.Source
            public long read(Buffer buffer, long j) {
                try {
                    long read = source.read(buffer, j);
                    if (read != -1) {
                        buffer.copyTo(realBufferedSink.buffer(), buffer.size - read, read);
                        realBufferedSink.emitCompleteSegments();
                        return read;
                    }
                    if (!this.cacheRequestClosed) {
                        this.cacheRequestClosed = true;
                        realBufferedSink.close();
                    }
                    return -1L;
                } catch (IOException e) {
                    if (!this.cacheRequestClosed) {
                        this.cacheRequestClosed = true;
                        cacheRequest.abort();
                    }
                    throw e;
                }
            }

            /* JADX WARN: Code restructure failed: missing block: B:6:0x000c, code lost:
            
                if (okhttp3.internal.Util.skipAll(r2, 100, java.util.concurrent.TimeUnit.MILLISECONDS) == false) goto L7;
             */
            @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public void close() {
                /*
                    r2 = this;
                    boolean r0 = r2.cacheRequestClosed
                    if (r0 != 0) goto L16
                    java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                    r0 = 100
                    boolean r0 = okhttp3.internal.Util.skipAll(r2, r0, r1)     // Catch: java.io.IOException -> Le
                    if (r0 != 0) goto L16
                Le:
                    r0 = 1
                    r2.cacheRequestClosed = r0
                    okhttp3.internal.cache.CacheRequest r0 = r3
                    r0.abort()
                L16:
                    okio.BufferedSource r0 = r2
                    r0.close()
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.cache.CacheInterceptor.AnonymousClass1.close():void");
            }

            @Override // okio.Source
            public Timeout timeout() {
                return source.timeout();
            }
        };
        String header = response.header("Content-Type", null);
        long contentLength = responseBody.contentLength();
        Response.Builder builder = new Response.Builder(response);
        builder.body = new RealResponseBody(header, contentLength, new RealBufferedSource(source2));
        return builder.build();
    }

    public static Headers combine(Headers headers, Headers headers2) {
        Headers.Builder builder = new Headers.Builder();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String[] strArr = headers.namesAndValues;
            int i2 = i << 1;
            String str = strArr[i2];
            String str2 = strArr[i2 + 1];
            if ((!"Warning".equalsIgnoreCase(str) || !str2.startsWith(DiskLruCache.VERSION_1)) && (isContentSpecificHeader(str) || !isEndToEnd(str) || Headers.get(headers2.namesAndValues, str) == null)) {
                builder.addLenient(str, str2);
            }
        }
        int length2 = headers2.namesAndValues.length >> 1;
        for (int i3 = 0; i3 < length2; i3++) {
            String[] strArr2 = headers2.namesAndValues;
            String str3 = strArr2[i3 << 1];
            if (!isContentSpecificHeader(str3) && isEndToEnd(str3)) {
                builder.addLenient(str3, strArr2[(i3 << 1) + 1]);
            }
        }
        return new Headers(builder);
    }

    public static boolean isContentSpecificHeader(String str) {
        return "Content-Length".equalsIgnoreCase(str) || "Content-Encoding".equalsIgnoreCase(str) || "Content-Type".equalsIgnoreCase(str);
    }

    public static boolean isEndToEnd(String str) {
        return ("Connection".equalsIgnoreCase(str) || "Keep-Alive".equalsIgnoreCase(str) || "Proxy-Authenticate".equalsIgnoreCase(str) || "Proxy-Authorization".equalsIgnoreCase(str) || "TE".equalsIgnoreCase(str) || "Trailers".equalsIgnoreCase(str) || "Transfer-Encoding".equalsIgnoreCase(str) || "Upgrade".equalsIgnoreCase(str)) ? false : true;
    }

    public static Response stripBody(Response response) {
        if (response == null || response.body == null) {
            return response;
        }
        Response.Builder builder = new Response.Builder(response);
        builder.body = null;
        return builder.build();
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) {
        Response.Builder builder;
        InternalCache internalCache = this.cache;
        Response response = internalCache != null ? internalCache.get(chain.request()) : null;
        CacheStrategy cacheStrategy = new CacheStrategy.Factory(System.currentTimeMillis(), chain.request(), response).get();
        Request request = cacheStrategy.networkRequest;
        Response response2 = cacheStrategy.cacheResponse;
        InternalCache internalCache2 = this.cache;
        if (internalCache2 != null) {
            internalCache2.trackResponse(cacheStrategy);
        }
        if (response != null && response2 == null) {
            Util.closeQuietly(response.body);
        }
        if (request == null) {
            if (response2 == null) {
                builder = new Response.Builder();
                builder.request = chain.request();
                builder.protocol = Protocol.HTTP_1_1;
                builder.code = 504;
                builder.message = "Unsatisfiable Request (only-if-cached)";
                builder.body = Util.EMPTY_RESPONSE;
                builder.sentRequestAtMillis = -1L;
                builder.receivedResponseAtMillis = System.currentTimeMillis();
            } else {
                builder = new Response.Builder(response2);
                builder.cacheResponse(stripBody(response2));
            }
            return builder.build();
        }
        try {
            Response proceed = chain.proceed(request);
            if (proceed == null && response != null) {
            }
            if (response2 != null) {
                if (proceed.code == 304) {
                    Response.Builder builder2 = new Response.Builder(response2);
                    builder2.headers(combine(response2.headers, proceed.headers));
                    builder2.sentRequestAtMillis = proceed.sentRequestAtMillis;
                    builder2.receivedResponseAtMillis = proceed.receivedResponseAtMillis;
                    builder2.cacheResponse(stripBody(response2));
                    builder2.networkResponse(stripBody(proceed));
                    Response build = builder2.build();
                    proceed.body.close();
                    this.cache.trackConditionalCacheHit();
                    this.cache.update(response2, build);
                    return build;
                }
                Util.closeQuietly(response2.body);
            }
            Response.Builder builder3 = new Response.Builder(proceed);
            builder3.cacheResponse(stripBody(response2));
            builder3.networkResponse(stripBody(proceed));
            Response build2 = builder3.build();
            if (this.cache != null) {
                if (HttpHeaders.hasBody(build2) && CacheStrategy.isCacheable(build2, request)) {
                    return cacheWritingResponse(this.cache.put(build2), build2);
                }
                if (HttpMethod.invalidatesCache(request.method)) {
                    try {
                        this.cache.remove(request);
                    } catch (IOException unused) {
                    }
                }
            }
            return build2;
        } finally {
            if (response != null) {
                Util.closeQuietly(response.body);
            }
        }
    }

    public CacheInterceptor(InternalCache internalCache) {
        this.cache = internalCache;
    }
}
