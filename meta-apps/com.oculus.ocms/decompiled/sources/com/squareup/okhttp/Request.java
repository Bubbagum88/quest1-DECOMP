package com.squareup.okhttp;

import com.facebook.tigon.iface.TigonRequest;
import com.squareup.okhttp.Headers;
import com.squareup.okhttp.internal.http.HttpMethod;
import java.io.IOException;
import java.net.URI;
import java.net.URL;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;

/* loaded from: classes.dex */
public final class Request {
    public final RequestBody body;
    public volatile CacheControl cacheControl;
    public final Headers headers;
    public volatile URI javaNetUri;
    public volatile URL javaNetUrl;
    public final String method;
    public final Object tag;
    public final HttpUrl url;

    public static class Builder {
        public RequestBody body;
        public Headers.Builder headers;
        public String method;
        public Object tag;
        public HttpUrl url;

        /* JADX WARN: Removed duplicated region for block: B:10:0x0026  */
        /* JADX WARN: Removed duplicated region for block: B:16:0x003c  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public com.squareup.okhttp.Request.Builder url(java.lang.String r9) {
            /*
                r8 = this;
                r2 = r9
                if (r9 == 0) goto L39
                r3 = 1
                r4 = 0
                r7 = 3
                java.lang.String r5 = "ws:"
                r6 = r4
                boolean r0 = r2.regionMatches(r3, r4, r5, r6, r7)
                if (r0 == 0) goto L29
                java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0U()
                java.lang.String r0 = "http:"
            L15:
                r1.append(r0)
                java.lang.String r0 = r9.substring(r7)
                java.lang.String r2 = kotlin.AnonymousClass000.A0Q(r0, r1)
            L20:
                com.squareup.okhttp.HttpUrl r0 = com.squareup.okhttp.HttpUrl.parse(r2)
                if (r0 == 0) goto L3c
                r8.url = r0
                return r8
            L29:
                r7 = 4
                java.lang.String r5 = "wss:"
                boolean r0 = r2.regionMatches(r3, r4, r5, r6, r7)
                if (r0 == 0) goto L20
                java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0U()
                java.lang.String r0 = "https:"
                goto L15
            L39:
                java.lang.String r0 = "url == null"
                goto L46
            L3c:
                java.lang.String r0 = "unexpected url: "
                java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r0)
                java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r2, r0)
            L46:
                java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.Request.Builder.url(java.lang.String):com.squareup.okhttp.Request$Builder");
        }

        public Builder addHeader(String str, String str2) {
            this.headers.add(str, str2);
            return this;
        }

        public Request build() {
            if (this.url != null) {
                return new Request(this);
            }
            throw AnonymousClass000.A0H("url == null");
        }

        public Builder delete(RequestBody requestBody) {
            method("DELETE", requestBody);
            return this;
        }

        public Builder get() {
            method(TigonRequest.GET, null);
            return this;
        }

        public Builder head() {
            method(TigonRequest.HEAD, null);
            return this;
        }

        public Builder header(String str, String str2) {
            this.headers.set(str, str2);
            return this;
        }

        public Builder method(String str, RequestBody requestBody) {
            String strA0C;
            String str2;
            if (str != null && str.length() != 0) {
                if (requestBody != null) {
                    if (!HttpMethod.permitsRequestBody(str)) {
                        str2 = " must not have a request body.";
                        strA0C = AnonymousClass008.A0C("method ", str, str2);
                    }
                    this.method = str;
                    this.body = requestBody;
                    return this;
                }
                if (HttpMethod.requiresRequestBody(str)) {
                    str2 = " must have a request body.";
                    strA0C = AnonymousClass008.A0C("method ", str, str2);
                }
                this.method = str;
                this.body = requestBody;
                return this;
            }
            strA0C = "method == null || method.length() == 0";
            throw AnonymousClass000.A0G(strA0C);
        }

        public Builder patch(RequestBody requestBody) {
            method("PATCH", requestBody);
            return this;
        }

        public Builder post(RequestBody requestBody) {
            method("POST", requestBody);
            return this;
        }

        public Builder put(RequestBody requestBody) {
            method("PUT", requestBody);
            return this;
        }

        public Builder removeHeader(String str) {
            this.headers.removeAll(str);
            return this;
        }

        public Builder(Request request) {
            this.url = request.url;
            this.method = request.method;
            this.body = request.body;
            this.tag = request.tag;
            this.headers = request.headers.newBuilder();
        }

        public Builder cacheControl(CacheControl cacheControl) {
            String string = cacheControl.toString();
            if (string.isEmpty()) {
                removeHeader("Cache-Control");
                return this;
            }
            header("Cache-Control", string);
            return this;
        }

        public Builder headers(Headers headers) {
            this.headers = headers.newBuilder();
            return this;
        }

        public Builder tag(Object obj) {
            this.tag = obj;
            return this;
        }

        public Builder delete() {
            delete(RequestBody.create((MediaType) null, new byte[0]));
            return this;
        }

        public Builder url(URL url) {
            String strA0P;
            if (url != null) {
                HttpUrl httpUrl = HttpUrl.parse(url.toString());
                if (httpUrl != null) {
                    this.url = httpUrl;
                    return this;
                }
                strA0P = AnonymousClass000.A0P("unexpected url: ", url);
            } else {
                strA0P = "url == null";
            }
            throw AnonymousClass000.A0G(strA0P);
        }

        public Builder() {
            this.method = TigonRequest.GET;
            this.headers = new Headers.Builder();
        }

        public Builder url(HttpUrl httpUrl) {
            if (httpUrl != null) {
                this.url = httpUrl;
                return this;
            }
            throw AnonymousClass000.A0G("url == null");
        }
    }

    public CacheControl cacheControl() {
        CacheControl cacheControl = this.cacheControl;
        if (cacheControl != null) {
            return cacheControl;
        }
        CacheControl cacheControl2 = CacheControl.parse(this.headers);
        this.cacheControl = cacheControl2;
        return cacheControl2;
    }

    public String header(String str) {
        return Headers.get(this.headers.namesAndValues, str);
    }

    public List<String> headers(String str) {
        return this.headers.values(str);
    }

    public boolean isHttps() {
        return this.url.isHttps();
    }

    public Builder newBuilder() {
        return new Builder(this);
    }

    public String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Request{method=");
        sbA0Y.append(this.method);
        sbA0Y.append(", url=");
        sbA0Y.append(this.url);
        sbA0Y.append(", tag=");
        Object obj = this.tag;
        if (obj == this) {
            obj = null;
        }
        sbA0Y.append(obj);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public URI uri() throws IOException {
        try {
            URI uri = this.javaNetUri;
            if (uri != null) {
                return uri;
            }
            URI uri2 = this.url.uri();
            this.javaNetUri = uri2;
            return uri2;
        } catch (IllegalStateException e) {
            throw AnonymousClass000.A0D(e.getMessage());
        }
    }

    public URL url() {
        URL url = this.javaNetUrl;
        if (url != null) {
            return url;
        }
        URL url2 = this.url.url();
        this.javaNetUrl = url2;
        return url2;
    }

    public String urlString() {
        return this.url.toString();
    }

    public Request(Builder builder) {
        this.url = builder.url;
        this.method = builder.method;
        this.headers = new Headers(builder.headers);
        this.body = builder.body;
        Object obj = builder.tag;
        this.tag = obj != null ? obj : this;
    }

    public RequestBody body() {
        return this.body;
    }

    public HttpUrl httpUrl() {
        return this.url;
    }

    public String method() {
        return this.method;
    }

    public Object tag() {
        return this.tag;
    }

    public Headers headers() {
        return this.headers;
    }
}
