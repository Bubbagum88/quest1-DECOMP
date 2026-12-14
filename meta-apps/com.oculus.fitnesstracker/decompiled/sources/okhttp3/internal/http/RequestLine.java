package okhttp3.internal.http;

import X.AnonymousClass000;
import X.C000200j;
import java.net.Proxy;
import okhttp3.HttpUrl;
import okhttp3.Request;

/* loaded from: classes2.dex */
public final class RequestLine {
    public static boolean includeAuthorityInRequestLine(Request request, Proxy.Type type) {
        return !request.url.isHttps() && type == Proxy.Type.HTTP;
    }

    public static String get(Request request, Proxy.Type type) {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(request.method);
        A0e.append(' ');
        boolean includeAuthorityInRequestLine = includeAuthorityInRequestLine(request, type);
        HttpUrl httpUrl = request.url;
        if (includeAuthorityInRequestLine) {
            A0e.append(httpUrl);
        } else {
            A0e.append(requestPath(httpUrl));
        }
        return AnonymousClass000.A0P(" HTTP/1.1", A0e);
    }

    public static String requestPath(HttpUrl httpUrl) {
        String encodedPath = httpUrl.encodedPath();
        String encodedQuery = httpUrl.encodedQuery();
        return encodedQuery != null ? C000200j.A0F(encodedPath, encodedQuery, '?') : encodedPath;
    }
}
