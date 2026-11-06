package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.Request;
import java.net.Proxy;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;

/* loaded from: classes.dex */
public final class RequestLine {
    public static boolean includeAuthorityInRequestLine(Request request, Proxy.Type type) {
        return !request.url.isHttps() && type == Proxy.Type.HTTP;
    }

    public static String get(Request request, Proxy.Type type) {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(request.method);
        sbA0U.append(' ');
        boolean zIncludeAuthorityInRequestLine = includeAuthorityInRequestLine(request, type);
        HttpUrl httpUrl = request.url;
        if (zIncludeAuthorityInRequestLine) {
            sbA0U.append(httpUrl);
        } else {
            sbA0U.append(requestPath(httpUrl));
        }
        return AnonymousClass000.A0Q(" HTTP/1.1", sbA0U);
    }

    public static String requestPath(HttpUrl httpUrl) {
        String strEncodedPath = httpUrl.encodedPath();
        String strEncodedQuery = httpUrl.encodedQuery();
        return strEncodedQuery != null ? AnonymousClass008.A08(strEncodedPath, strEncodedQuery, '?') : strEncodedPath;
    }
}
