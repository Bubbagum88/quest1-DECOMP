package okhttp3;

import com.facebook.tigon.iface.TigonRequest;
import java.net.URL;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okhttp3.Headers;
import okhttp3.internal.Util;
import okhttp3.internal.http.HttpMethod;

/* loaded from: classes.dex */
public final class Request {
    public final RequestBody body;
    public volatile CacheControl cacheControl;
    public final Headers headers;
    public final String method;
    public final Object tag;
    public final HttpUrl url;

    public static class Builder {
        public RequestBody body;
        public Headers.Builder headers;
        public String method;
        public Object tag;
        public HttpUrl url;

        /* JADX WARN: Removed duplicated region for block: B:12:0x0039  */
        /* JADX WARN: Removed duplicated region for block: B:9:0x0026  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public okhttp3.Request.Builder url(java.lang.String r9) {
            /*
                r8 = this;
                r2 = r9
                if (r9 == 0) goto L48
                r3 = 1
                r4 = 0
                r7 = 3
                java.lang.String r5 = "ws:"
                r6 = r4
                boolean r0 = r2.regionMatches(r3, r4, r5, r6, r7)
                if (r0 == 0) goto L29
                java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0g()
                java.lang.String r0 = "http:"
            L15:
                r1.append(r0)
                java.lang.String r0 = r9.substring(r7)
                java.lang.String r2 = kotlin.AnonymousClass001.A0Z(r0, r1)
            L20:
                okhttp3.HttpUrl r0 = okhttp3.HttpUrl.parse(r2)
                if (r0 == 0) goto L39
                r8.url = r0
                return r8
            L29:
                r7 = 4
                java.lang.String r5 = "wss:"
                boolean r0 = r2.regionMatches(r3, r4, r5, r6, r7)
                if (r0 == 0) goto L20
                java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0g()
                java.lang.String r0 = "https:"
                goto L15
            L39:
                java.lang.String r0 = "unexpected url: "
                java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)
                java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r2, r0)
                java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
                throw r0
            L48:
                java.lang.String r0 = "url == null"
                java.lang.NullPointerException r0 = kotlin.AnonymousClass001.A0O(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.Request.Builder.url(java.lang.String):okhttp3.Request$Builder");
        }

        public Builder addHeader(String str, String str2) {
            this.headers.add(str, str2);
            return this;
        }

        public Request build() {
            if (this.url != null) {
                return new Request(this);
            }
            throw AnonymousClass001.A0N("url == null");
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
            String str2;
            if (str == null) {
                throw AnonymousClass001.A0O("method == null");
            }
            if (str.length() == 0) {
                throw AnonymousClass001.A0M("method.length() == 0");
            }
            if (requestBody != null) {
                if (!HttpMethod.permitsRequestBody(str)) {
                    str2 = " must not have a request body.";
                    throw AnonymousClass001.A0M(C03K.A0C("method ", str, str2));
                }
                this.method = str;
                this.body = requestBody;
                return this;
            }
            if (HttpMethod.requiresRequestBody(str)) {
                str2 = " must have a request body.";
                throw AnonymousClass001.A0M(C03K.A0C("method ", str, str2));
            }
            this.method = str;
            this.body = requestBody;
            return this;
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
            String cacheControl2 = cacheControl.toString();
            if (cacheControl2.isEmpty()) {
                removeHeader("Cache-Control");
                return this;
            }
            header("Cache-Control", cacheControl2);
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

        public Builder() {
            this.method = TigonRequest.GET;
            this.headers = new Headers.Builder();
        }

        public Builder delete() {
            delete(Util.EMPTY_REQUEST);
            return this;
        }

        public Builder url(URL url) {
            if (url != null) {
                HttpUrl parse = HttpUrl.parse(url.toString());
                if (parse != null) {
                    this.url = parse;
                    return this;
                }
                throw AnonymousClass001.A0M(AnonymousClass001.A0Y("unexpected url: ", url));
            }
            throw AnonymousClass001.A0O("url == null");
        }

        public Builder url(HttpUrl httpUrl) {
            if (httpUrl != null) {
                this.url = httpUrl;
                return this;
            }
            throw AnonymousClass001.A0O("url == null");
        }
    }

    public CacheControl cacheControl() {
        CacheControl cacheControl = this.cacheControl;
        if (cacheControl != null) {
            return cacheControl;
        }
        CacheControl parse = CacheControl.parse(this.headers);
        this.cacheControl = parse;
        return parse;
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
        StringBuilder A0j = AnonymousClass001.A0j("Request{method=");
        A0j.append(this.method);
        A0j.append(", url=");
        A0j.append(this.url);
        A0j.append(", tag=");
        Object obj = this.tag;
        if (obj == this) {
            obj = null;
        }
        return AnonymousClass001.A0X(obj, A0j);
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

    public String method() {
        return this.method;
    }

    public Object tag() {
        return this.tag;
    }

    public HttpUrl url() {
        return this.url;
    }

    public Headers headers() {
        return this.headers;
    }
}
