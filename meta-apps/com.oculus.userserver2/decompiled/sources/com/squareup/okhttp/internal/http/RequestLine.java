package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.Request;
import java.net.Proxy;
import kotlin.AnonymousClass00;
import kotlin.C0Z;

/* loaded from: classes2.dex */
public final class RequestLine {
    public static boolean includeAuthorityInRequestLine(Request request, Proxy.Type type) {
        return !request.url.isHttps() && type == Proxy.Type.HTTP;
    }

    public static String get(Request request, Proxy.Type type) {
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(request.method);
        A0K.append(' ');
        boolean includeAuthorityInRequestLine = includeAuthorityInRequestLine(request, type);
        HttpUrl httpUrl = request.url;
        if (includeAuthorityInRequestLine) {
            A0K.append(httpUrl);
        } else {
            A0K.append(requestPath(httpUrl));
        }
        return AnonymousClass00.A0G(" HTTP/1.1", A0K);
    }

    public static String requestPath(HttpUrl httpUrl) {
        String encodedPath = httpUrl.encodedPath();
        String encodedQuery = httpUrl.encodedQuery();
        return encodedQuery != null ? C0Z.A03(encodedPath, encodedQuery, '?') : encodedPath;
    }
}
