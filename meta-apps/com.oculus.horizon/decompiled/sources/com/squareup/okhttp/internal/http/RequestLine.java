package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.Request;
import java.net.Proxy;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public final class RequestLine {
    public static boolean includeAuthorityInRequestLine(Request request, Proxy.Type type) {
        return !request.url.isHttps() && type == Proxy.Type.HTTP;
    }

    public static String get(Request request, Proxy.Type type) {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(request.method);
        sbA0b.append(' ');
        boolean zIncludeAuthorityInRequestLine = includeAuthorityInRequestLine(request, type);
        HttpUrl httpUrl = request.url;
        if (zIncludeAuthorityInRequestLine) {
            sbA0b.append(httpUrl);
        } else {
            sbA0b.append(requestPath(httpUrl));
        }
        return AnonymousClass000.A0U(" HTTP/1.1", sbA0b);
    }

    public static String requestPath(HttpUrl httpUrl) {
        String strEncodedPath = httpUrl.encodedPath();
        String strEncodedQuery = httpUrl.encodedQuery();
        return strEncodedQuery != null ? C003303x.A04(strEncodedPath, strEncodedQuery, '?') : strEncodedPath;
    }
}
