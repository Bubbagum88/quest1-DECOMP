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
import kotlin.AnonymousClass001;
import kotlin.C03K;
import org.apache.commons.cli.HelpFormatter;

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
    public static final String SENT_MILLIS = C03K.A05("OkHttp", "-Sent-Millis");
    public static final String RECEIVED_MILLIS = C03K.A05("OkHttp", "-Received-Millis");
    public static final String SELECTED_PROTOCOL = C03K.A05("OkHttp", "-Selected-Protocol");
    public static final String RESPONSE_SOURCE = C03K.A05("OkHttp", "-Response-Source");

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
            ArrayList A0m = AnonymousClass001.A0m();
            Collection collection = (Collection) treeMap.get(name);
            if (collection != null) {
                A0m.addAll(collection);
            }
            A0m.add(value);
            treeMap.put(name, Collections.unmodifiableList(A0m));
        }
        if (str != null) {
            treeMap.put(null, Collections.unmodifiableList(Collections.singletonList(str)));
        }
        return Collections.unmodifiableMap(treeMap);
    }

    public static boolean varyMatches(Response response, Headers headers, Request request) {
        Iterator<String> it = varyFields(response.headers).iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            if (!Util.equal(headers.values(A0d), request.headers.values(A0d))) {
                return false;
            }
        }
        return true;
    }

    public static void addCookies(Request.Builder builder, Map<String, List<String>> map) {
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            String A0f = AnonymousClass001.A0f(A0w);
            if ("Cookie".equalsIgnoreCase(A0f) || "Cookie2".equalsIgnoreCase(A0f)) {
                if (!((List) A0w.getValue()).isEmpty()) {
                    builder.addHeader(A0f, buildCookieHeader((List) A0w.getValue()));
                }
            }
        }
    }

    public static String buildCookieHeader(List<String> list) {
        if (list.size() == 1) {
            return AnonymousClass001.A0e(list, 0);
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                A0g.append("; ");
            }
            A0g.append(AnonymousClass001.A0e(list, i));
        }
        return A0g.toString();
    }

    public static boolean hasVaryAll(Headers headers) {
        return varyFields(headers).contains("*");
    }

    public static List<Challenge> parseChallenges(Headers headers, String str) {
        ArrayList A0m = AnonymousClass001.A0m();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            if (str.equalsIgnoreCase(headers.name(i))) {
                String value = headers.value(i);
                int i2 = 0;
                while (i2 < value.length()) {
                    int skipUntil = HeaderParser.skipUntil(value, i2, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
                    String trim = value.substring(i2, skipUntil).trim();
                    int skipWhitespace = HeaderParser.skipWhitespace(value, skipUntil);
                    if (value.regionMatches(true, skipWhitespace, "realm=\"", 0, 7)) {
                        int i3 = skipWhitespace + 7;
                        int skipUntil2 = HeaderParser.skipUntil(value, i3, "\"");
                        String substring = value.substring(i3, skipUntil2);
                        i2 = HeaderParser.skipWhitespace(value, HeaderParser.skipUntil(value, skipUntil2 + 1, ",") + 1);
                        A0m.add(new Challenge(trim, substring));
                    }
                }
            }
        }
        return A0m;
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

    public static long contentLength(Request request) {
        return contentLength(request.headers);
    }

    public static boolean hasVaryAll(Response response) {
        return hasVaryAll(response.headers);
    }

    public static Set<String> varyFields(Response response) {
        return varyFields(response.headers);
    }

    public static Headers varyHeaders(Response response) {
        return varyHeaders(response.networkResponse.request.headers, response.headers);
    }

    public static long contentLength(Response response) {
        return contentLength(response.headers);
    }
}
