package okhttp3;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import java.net.URL;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import okhttp3.Headers;
import okhttp3.internal.Util;
import okhttp3.internal.http.HttpMethod;

/* loaded from: classes2.dex */
public final class Request {
    public final RequestBody body;
    public volatile CacheControl cacheControl;
    public final Headers headers;
    public final String method;
    public final Map tags;
    public final HttpUrl url;

    public class Builder {
        public RequestBody body;
        public Headers.Builder headers;
        public String method;
        public Map tags;
        public HttpUrl url;

        public Builder url(String str) {
            StringBuilder A0e;
            String str2;
            String str3 = str;
            if (str == null) {
                throw AnonymousClass000.A0I("url == null");
            }
            int i = 3;
            if (!str3.regionMatches(true, 0, "ws:", 0, 3)) {
                i = 4;
                if (str3.regionMatches(true, 0, "wss:", 0, 4)) {
                    A0e = AnonymousClass000.A0e();
                    str2 = "https:";
                }
                url(HttpUrl.get(str3));
                return this;
            }
            A0e = AnonymousClass000.A0e();
            str2 = "http:";
            A0e.append(str2);
            str3 = AnonymousClass000.A0P(str.substring(i), A0e);
            url(HttpUrl.get(str3));
            return this;
        }

        public Builder addHeader(String str, String str2) {
            this.headers.add(str, str2);
            return this;
        }

        public Request build() {
            if (this.url != null) {
                return new Request(this);
            }
            throw AnonymousClass000.A0G("url == null");
        }

        public Builder delete(RequestBody requestBody) {
            method("DELETE", requestBody);
            return this;
        }

        public Builder get() {
            method("GET", null);
            return this;
        }

        public Builder head() {
            method("HEAD", null);
            return this;
        }

        public Builder header(String str, String str2) {
            this.headers.set(str, str2);
            return this;
        }

        public Builder method(String str, RequestBody requestBody) {
            String str2;
            if (str == null) {
                throw AnonymousClass000.A0I("method == null");
            }
            if (str.length() == 0) {
                throw AnonymousClass000.A0E("method.length() == 0");
            }
            if (requestBody != null) {
                if (!HttpMethod.permitsRequestBody(str)) {
                    str2 = " must not have a request body.";
                    throw AnonymousClass000.A0E(C000200j.A0H("method ", str, str2));
                }
                this.method = str;
                this.body = requestBody;
                return this;
            }
            if (HttpMethod.requiresRequestBody(str)) {
                str2 = " must have a request body.";
                throw AnonymousClass000.A0E(C000200j.A0H("method ", str, str2));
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

        public Builder tag(Object obj) {
            tag(Object.class, obj);
            return this;
        }

        public Builder(Request request) {
            this.tags = Collections.emptyMap();
            this.url = request.url;
            this.method = request.method;
            this.body = request.body;
            this.tags = request.tags.isEmpty() ? Collections.emptyMap() : new LinkedHashMap(request.tags);
            this.headers = request.headers.newBuilder();
        }

        public Builder cacheControl(CacheControl cacheControl) {
            String obj = cacheControl.toString();
            if (obj.isEmpty()) {
                removeHeader("Cache-Control");
                return this;
            }
            header("Cache-Control", obj);
            return this;
        }

        public Builder headers(Headers headers) {
            this.headers = headers.newBuilder();
            return this;
        }

        public Builder() {
            this.tags = Collections.emptyMap();
            this.method = "GET";
            this.headers = new Headers.Builder();
        }

        public Builder delete() {
            delete(Util.EMPTY_REQUEST);
            return this;
        }

        public Builder tag(Class cls, Object obj) {
            if (cls != null) {
                Map map = this.tags;
                if (obj == null) {
                    map.remove(cls);
                    return this;
                }
                if (map.isEmpty()) {
                    this.tags = new LinkedHashMap();
                }
                this.tags.put(cls, cls.cast(obj));
                return this;
            }
            throw AnonymousClass000.A0I("type == null");
        }

        public Builder url(URL url) {
            if (url != null) {
                url(HttpUrl.get(url.toString()));
                return this;
            }
            throw AnonymousClass000.A0I("url == null");
        }

        public Builder url(HttpUrl httpUrl) {
            if (httpUrl != null) {
                this.url = httpUrl;
                return this;
            }
            throw AnonymousClass000.A0I("url == null");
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

    public List headers(String str) {
        return this.headers.values(str);
    }

    public boolean isHttps() {
        return this.url.isHttps();
    }

    public Builder newBuilder() {
        return new Builder(this);
    }

    public Object tag(Class cls) {
        return cls.cast(this.tags.get(cls));
    }

    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Request{method=");
        A0h.append(this.method);
        A0h.append(", url=");
        A0h.append(this.url);
        A0h.append(", tags=");
        A0h.append(this.tags);
        return C06910gm.A0o(A0h, '}');
    }

    public Request(Builder builder) {
        this.url = builder.url;
        this.method = builder.method;
        this.headers = new Headers(builder.headers);
        this.body = builder.body;
        this.tags = Util.immutableMap(builder.tags);
    }

    public RequestBody body() {
        return this.body;
    }

    public String method() {
        return this.method;
    }

    public HttpUrl url() {
        return this.url;
    }

    public Headers headers() {
        return this.headers;
    }

    public Object tag() {
        return tag(Object.class);
    }
}
