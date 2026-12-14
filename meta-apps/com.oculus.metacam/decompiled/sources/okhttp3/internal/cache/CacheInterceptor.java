package okhttp3.internal.cache;

import com.facebook.tigon.iface.TigonRequest;
import java.io.IOException;
import java.util.Date;
import java.util.List;
import java.util.concurrent.TimeUnit;
import okhttp3.CacheControl;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.Protocol;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Internal;
import okhttp3.internal.Util;
import okhttp3.internal.cache.CacheStrategy;
import okhttp3.internal.http.HttpHeaders;
import okhttp3.internal.http.RealInterceptorChain;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.Source;
import okio.Timeout;

/* loaded from: classes.dex */
public final class CacheInterceptor implements Interceptor {
    public final InternalCache cache;

    /* renamed from: okhttp3.internal.cache.CacheInterceptor$1, reason: invalid class name */
    public class AnonymousClass1 implements Source {
        public boolean cacheRequestClosed;
        public final /* synthetic */ BufferedSink val$cacheBody;
        public final /* synthetic */ CacheRequest val$cacheRequest;
        public final /* synthetic */ BufferedSource val$source;

        public AnonymousClass1(BufferedSource bufferedSource, CacheRequest cacheRequest, BufferedSink bufferedSink) {
            this.val$source = bufferedSource;
            this.val$cacheRequest = cacheRequest;
            this.val$cacheBody = bufferedSink;
        }

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            if (!this.cacheRequestClosed && !Util.discard(this, 100, TimeUnit.MILLISECONDS)) {
                this.cacheRequestClosed = true;
                throw new NullPointerException("abort");
            }
            this.val$source.close();
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            try {
                long read = this.val$source.read(buffer, j);
                if (read == -1) {
                    if (!this.cacheRequestClosed) {
                        this.cacheRequestClosed = true;
                        this.val$cacheBody.close();
                    }
                    return -1L;
                }
                BufferedSink bufferedSink = this.val$cacheBody;
                buffer.copyTo(bufferedSink.buffer(), buffer.size - read, read);
                bufferedSink.emitCompleteSegments();
                return read;
            } catch (IOException e) {
                if (!this.cacheRequestClosed) {
                    this.cacheRequestClosed = true;
                    throw new NullPointerException("abort");
                }
                throw e;
            }
        }

        @Override // okio.Source
        public Timeout timeout() {
            return this.val$source.timeout();
        }
    }

    public CacheInterceptor(InternalCache internalCache) {
        this.cache = internalCache;
    }

    private Response cacheWritingResponse(CacheRequest cacheRequest, Response response) throws IOException {
        if (cacheRequest == null) {
            return response;
        }
        throw new NullPointerException("body");
    }

    @Override // okhttp3.Interceptor
    public Response intercept(RealInterceptorChain realInterceptorChain) throws IOException {
        Request request;
        CacheStrategy cacheStrategy;
        long j;
        String sb;
        long j2;
        int i;
        if (0 != 0) {
            throw new NullPointerException("get");
        }
        Response response = null;
        long currentTimeMillis = System.currentTimeMillis();
        Request request2 = realInterceptorChain.request;
        CacheStrategy.Factory factory = new CacheStrategy.Factory(currentTimeMillis, request2, null);
        Response response2 = factory.cacheResponse;
        if (response2 == null) {
            request = factory.request;
            cacheStrategy = new CacheStrategy(request, null);
        } else {
            request = factory.request;
            if (request.isHttps() && response2.handshake == null) {
                cacheStrategy = new CacheStrategy(request, null);
            } else if (!CacheStrategy.isCacheable(response2, request)) {
                cacheStrategy = new CacheStrategy(request, null);
            } else {
                CacheControl cacheControl = request.cacheControl();
                if (!cacheControl.noCache) {
                    String str = "If-Modified-Since";
                    if (!((request.header("If-Modified-Since") == null && request.header("If-None-Match") == null) ? false : true)) {
                        Date date = factory.servedDate;
                        long max = date != null ? Math.max(0L, factory.receivedResponseMillis - date.getTime()) : 0L;
                        int i2 = factory.ageSeconds;
                        if (i2 != -1) {
                            max = Math.max(max, TimeUnit.SECONDS.toMillis(i2));
                        }
                        long j3 = factory.receivedResponseMillis;
                        long j4 = factory.sentRequestMillis;
                        long j5 = max + (j3 - j4) + (factory.nowMillis - j3);
                        int i3 = response2.cacheControl().maxAgeSeconds;
                        if (i3 != -1) {
                            j = TimeUnit.SECONDS.toMillis(i3);
                        } else {
                            Date date2 = factory.expires;
                            j = 0;
                            if (date2 != null) {
                                if (date != null) {
                                    j3 = date.getTime();
                                }
                                long time = date2.getTime() - j3;
                                if (time > 0) {
                                    j = time;
                                }
                            } else {
                                Date date3 = factory.lastModified;
                                if (date3 != null) {
                                    List<String> list = response2.request.url.queryNamesAndValues;
                                    if (list == null) {
                                        sb = null;
                                    } else {
                                        StringBuilder sb2 = new StringBuilder();
                                        HttpUrl.namesAndValuesToQueryString(sb2, list);
                                        sb = sb2.toString();
                                    }
                                    if (sb == null) {
                                        if (date != null) {
                                            j4 = date.getTime();
                                        }
                                        long time2 = j4 - date3.getTime();
                                        if (time2 > 0) {
                                            j = time2 / 10;
                                        }
                                    }
                                }
                            }
                        }
                        int i4 = cacheControl.maxAgeSeconds;
                        if (i4 != -1) {
                            j = Math.min(j, TimeUnit.SECONDS.toMillis(i4));
                        }
                        int i5 = cacheControl.minFreshSeconds;
                        long j6 = 0;
                        if (i5 != -1) {
                            j2 = TimeUnit.SECONDS.toMillis(i5);
                        } else {
                            j2 = 0;
                        }
                        CacheControl cacheControl2 = response2.cacheControl();
                        if (!cacheControl2.mustRevalidate && (i = cacheControl.maxStaleSeconds) != -1) {
                            j6 = TimeUnit.SECONDS.toMillis(i);
                        }
                        if (!cacheControl2.noCache) {
                            long j7 = j2 + j5;
                            if (j7 < j6 + j) {
                                Response.Builder builder = new Response.Builder(response2);
                                if (j7 >= j) {
                                    builder.addHeader("Warning", "110 HttpURLConnection \"Response is stale\"");
                                }
                                if (j5 > 86400000) {
                                    if (response2.cacheControl().maxAgeSeconds == -1 && factory.expires == null) {
                                        builder.addHeader("Warning", "113 HttpURLConnection \"Heuristic expiration\"");
                                    }
                                }
                                cacheStrategy = new CacheStrategy(null, builder.build());
                            }
                        }
                        String str2 = factory.etag;
                        if (str2 != null) {
                            str = "If-None-Match";
                        } else if (factory.lastModified != null) {
                            str2 = factory.lastModifiedString;
                        } else if (date != null) {
                            str2 = factory.servedDateString;
                        } else {
                            cacheStrategy = new CacheStrategy(request, null);
                        }
                        Headers.Builder newBuilder = request.headers.newBuilder();
                        Internal.instance.addLenient(newBuilder, str, str2);
                        Request.Builder builder2 = new Request.Builder(request);
                        builder2.headers(new Headers(newBuilder));
                        cacheStrategy = new CacheStrategy(builder2.build(), response2);
                    }
                }
                cacheStrategy = new CacheStrategy(request, null);
            }
        }
        if (cacheStrategy.networkRequest != null && request.cacheControl().onlyIfCached) {
            cacheStrategy = new CacheStrategy(null, null);
        }
        Request request3 = cacheStrategy.networkRequest;
        Response response3 = cacheStrategy.cacheResponse;
        if (0 != 0) {
            throw new NullPointerException("trackResponse");
        }
        if (0 != 0 && response3 == null) {
            Util.closeQuietly(response.body());
        }
        if (request3 == null && response3 == null) {
            Response.Builder builder3 = new Response.Builder();
            builder3.request = request2;
            builder3.protocol = Protocol.HTTP_1_1;
            builder3.code = 504;
            builder3.message = "Unsatisfiable Request (only-if-cached)";
            builder3.body = Util.EMPTY_RESPONSE;
            builder3.sentRequestAtMillis = -1L;
            builder3.receivedResponseAtMillis = System.currentTimeMillis();
            return builder3.build();
        }
        if (request3 == null) {
            Response.Builder builder4 = new Response.Builder(response3);
            builder4.cacheResponse(stripBody(response3));
            return builder4.build();
        }
        try {
            Response proceed = realInterceptorChain.proceed(request3);
            if (proceed == null && response != null) {
            }
            if (response3 != null) {
                if (proceed.code == 304) {
                    Response.Builder builder5 = new Response.Builder(response3);
                    Headers headers = response3.headers;
                    Headers headers2 = proceed.headers;
                    Headers.Builder builder6 = new Headers.Builder();
                    String[] strArr = headers.namesAndValues;
                    int length = strArr.length / 2;
                    for (int i6 = 0; i6 < length; i6++) {
                        int i7 = i6 * 2;
                        String str3 = strArr[i7];
                        String str4 = strArr[i7 + 1];
                        if ((!"Warning".equalsIgnoreCase(str3) || !str4.startsWith("1")) && (!isEndToEnd(str3) || headers2.get(str3) == null)) {
                            Internal.instance.addLenient(builder6, str3, str4);
                        }
                    }
                    String[] strArr2 = headers2.namesAndValues;
                    int length2 = strArr2.length / 2;
                    for (int i8 = 0; i8 < length2; i8++) {
                        String str5 = strArr2[i8 * 2];
                        if (!"Content-Length".equalsIgnoreCase(str5) && isEndToEnd(str5)) {
                            Internal.instance.addLenient(builder6, str5, strArr2[(i8 * 2) + 1]);
                        }
                    }
                    builder5.headers(new Headers(builder6));
                    builder5.sentRequestAtMillis = proceed.sentRequestAtMillis;
                    builder5.receivedResponseAtMillis = proceed.receivedResponseAtMillis;
                    builder5.cacheResponse(stripBody(response3));
                    builder5.networkResponse(stripBody(proceed));
                    builder5.build();
                    proceed.body.close();
                    throw new NullPointerException("trackConditionalCacheHit");
                }
                Util.closeQuietly(response3.body);
            }
            Response.Builder builder7 = new Response.Builder(proceed);
            builder7.cacheResponse(stripBody(response3));
            builder7.networkResponse(stripBody(proceed));
            Response build = builder7.build();
            return HttpHeaders.hasBody(build) ? cacheWritingResponse(maybeCache(build, proceed.request, null), build) : build;
        } finally {
            if (0 != 0) {
                Util.closeQuietly(response.body());
            }
        }
    }

    public static boolean isEndToEnd(String str) {
        return ("Connection".equalsIgnoreCase(str) || "Keep-Alive".equalsIgnoreCase(str) || "Proxy-Authenticate".equalsIgnoreCase(str) || "Proxy-Authorization".equalsIgnoreCase(str) || "TE".equalsIgnoreCase(str) || "Trailers".equalsIgnoreCase(str) || "Transfer-Encoding".equalsIgnoreCase(str) || "Upgrade".equalsIgnoreCase(str)) ? false : true;
    }

    private CacheRequest maybeCache(Response response, Request request, InternalCache internalCache) throws IOException {
        if (internalCache == null) {
            return null;
        }
        if (!CacheStrategy.isCacheable(response, request)) {
            String method = request.method();
            if (method.equals(TigonRequest.POST) || method.equals("PATCH") || method.equals("PUT") || method.equals("DELETE") || method.equals("MOVE")) {
                try {
                    throw new NullPointerException("remove");
                } catch (IOException unused) {
                }
            }
            return null;
        }
        throw new NullPointerException("put");
    }

    public static Response stripBody(Response response) {
        if (response == null || response.body == null) {
            return response;
        }
        Response.Builder builder = new Response.Builder(response);
        builder.body = null;
        return builder.build();
    }
}
