package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.Request;
import java.net.Proxy;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes2.dex */
public final class RequestLine {
    public static boolean includeAuthorityInRequestLine(Request request, Proxy.Type type) {
        return !request.url.isHttps() && type == Proxy.Type.HTTP;
    }

    public static String get(Request request, Proxy.Type type) {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(request.method);
        A0g.append(' ');
        boolean includeAuthorityInRequestLine = includeAuthorityInRequestLine(request, type);
        HttpUrl httpUrl = request.url;
        if (includeAuthorityInRequestLine) {
            A0g.append(httpUrl);
        } else {
            A0g.append(requestPath(httpUrl));
        }
        return AnonymousClass001.A0Z(" HTTP/1.1", A0g);
    }

    public static String requestPath(HttpUrl httpUrl) {
        String encodedPath = httpUrl.encodedPath();
        String encodedQuery = httpUrl.encodedQuery();
        return encodedQuery != null ? C03K.A07(encodedPath, encodedQuery, '?') : encodedPath;
    }
}
