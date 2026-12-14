package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.Authenticator;
import com.squareup.okhttp.Challenge;
import com.squareup.okhttp.Headers;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.internal.Util;
import java.io.IOException;
import java.net.Proxy;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;
import java.util.TreeSet;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;

/* loaded from: classes2.dex */
public final class OkHeaders {
    public static final Comparator<String> FIELD_NAME_COMPARATOR = new Comparator<String>() { // from class: com.squareup.okhttp.internal.http.OkHeaders.1
        @Override // java.util.Comparator
        public int compare(String str, String str2) {
            if (str == str2) {
                return 0;
            }
            if (str == null) {
                return -1;
            }
            if (str2 == null) {
                return 1;
            }
            return String.CASE_INSENSITIVE_ORDER.compare(str, str2);
        }
    };
    public static final String PREFIX = "OkHttp";
    public static final String SENT_MILLIS = C0Z.A02("OkHttp", "-Sent-Millis");
    public static final String RECEIVED_MILLIS = C0Z.A02("OkHttp", "-Received-Millis");
    public static final String SELECTED_PROTOCOL = C0Z.A02("OkHttp", "-Selected-Protocol");
    public static final String RESPONSE_SOURCE = C0Z.A02("OkHttp", "-Response-Source");

    public static long contentLength(Headers headers) {
        return stringToLong(Headers.get(headers.namesAndValues, "Content-Length"));
    }

    public static boolean isEndToEnd(String str) {
        return ("Connection".equalsIgnoreCase(str) || "Keep-Alive".equalsIgnoreCase(str) || "Proxy-Authenticate".equalsIgnoreCase(str) || "Proxy-Authorization".equalsIgnoreCase(str) || "TE".equalsIgnoreCase(str) || "Trailers".equalsIgnoreCase(str) || "Transfer-Encoding".equalsIgnoreCase(str) || "Upgrade".equalsIgnoreCase(str)) ? false : true;
    }

    public static Request processAuthHeader(Authenticator authenticator, Response response, Proxy proxy) throws IOException {
        return response.code == 407 ? authenticator.authenticateProxy(proxy, response) : authenticator.authenticate(proxy, response);
    }

    public static long stringToLong(String str) {
        if (str == null) {
            return -1L;
        }
        try {
            return Long.parseLong(str);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public static Map<String, List<String>> toMultimap(Headers headers, String str) {
        TreeMap treeMap = new TreeMap(FIELD_NAME_COMPARATOR);
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String name = headers.name(i);
            String value = headers.value(i);
            ArrayList A0P = AnonymousClass00.A0P();
            Collection collection = (Collection) treeMap.get(name);
            if (collection != null) {
                A0P.addAll(collection);
            }
            A0P.add(value);
            treeMap.put(name, Collections.unmodifiableList(A0P));
        }
        if (str != null) {
            treeMap.put(null, Collections.unmodifiableList(Collections.singletonList(str)));
        }
        return Collections.unmodifiableMap(treeMap);
    }

    public static Headers varyHeaders(Response response) {
        return varyHeaders(response.networkResponse.request.headers, response.headers);
    }

    public static boolean varyMatches(Response response, Headers headers, Request request) {
        for (String str : varyFields(response.headers)) {
            if (!Util.equal(headers.values(str), request.headers.values(str))) {
                return false;
            }
        }
        return true;
    }

    public static void addCookies(Request.Builder builder, Map<String, List<String>> map) {
        Iterator A0S = AnonymousClass00.A0S(map);
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            String A0J = AnonymousClass00.A0J(A0T);
            if ("Cookie".equalsIgnoreCase(A0J) || "Cookie2".equalsIgnoreCase(A0J)) {
                if (!((List) A0T.getValue()).isEmpty()) {
                    builder.addHeader(A0J, buildCookieHeader((List) A0T.getValue()));
                }
            }
        }
    }

    public static String buildCookieHeader(List<String> list) {
        if (list.size() == 1) {
            return C0122Wf.A0E(list, 0);
        }
        StringBuilder A0K = AnonymousClass00.A0K();
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                A0K.append("; ");
            }
            A0K.append(C0122Wf.A0E(list, i));
        }
        return A0K.toString();
    }

    public static boolean hasVaryAll(Headers headers) {
        return varyFields(headers).contains("*");
    }

    public static List<Challenge> parseChallenges(Headers headers, String str) {
        ArrayList A0P = AnonymousClass00.A0P();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            if (str.equalsIgnoreCase(headers.name(i))) {
                String value = headers.value(i);
                int i2 = 0;
                while (i2 < value.length()) {
                    int skipUntil = HeaderParser.skipUntil(value, i2, " ");
                    String trim = value.substring(i2, skipUntil).trim();
                    int skipWhitespace = HeaderParser.skipWhitespace(value, skipUntil);
                    if (value.regionMatches(true, skipWhitespace, "realm=\"", 0, 7)) {
                        int i3 = skipWhitespace + 7;
                        int skipUntil2 = HeaderParser.skipUntil(value, i3, "\"");
                        String substring = value.substring(i3, skipUntil2);
                        i2 = HeaderParser.skipWhitespace(value, HeaderParser.skipUntil(value, skipUntil2 + 1, ",") + 1);
                        A0P.add(new Challenge(trim, substring));
                    }
                }
            }
        }
        return A0P;
    }

    public static Set<String> varyFields(Headers headers) {
        Set<String> emptySet = Collections.emptySet();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            if ("Vary".equalsIgnoreCase(headers.name(i))) {
                String value = headers.value(i);
                if (emptySet.isEmpty()) {
                    emptySet = new TreeSet<>((Comparator<? super String>) String.CASE_INSENSITIVE_ORDER);
                }
                String[] split = value.split(",");
                for (String str : split) {
                    emptySet.add(str.trim());
                }
            }
        }
        return emptySet;
    }

    public static long contentLength(Request request) {
        return contentLength(request.headers);
    }

    public static boolean hasVaryAll(Response response) {
        return hasVaryAll(response.headers);
    }

    public static Set<String> varyFields(Response response) {
        return varyFields(response.headers);
    }

    public static Headers varyHeaders(Headers headers, Headers headers2) {
        Headers.Builder builder;
        Set<String> varyFields = varyFields(headers2);
        if (varyFields.isEmpty()) {
            builder = new Headers.Builder();
        } else {
            builder = new Headers.Builder();
            int length = headers.namesAndValues.length >> 1;
            for (int i = 0; i < length; i++) {
                String name = headers.name(i);
                if (varyFields.contains(name)) {
                    builder.add(name, headers.value(i));
                }
            }
        }
        return new Headers(builder);
    }

    public static long contentLength(Response response) {
        return contentLength(response.headers);
    }
}
