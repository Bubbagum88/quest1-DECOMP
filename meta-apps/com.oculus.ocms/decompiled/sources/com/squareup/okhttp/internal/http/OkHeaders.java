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
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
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
    public static final String SENT_MILLIS = AnonymousClass000.A0Q("-Sent-Millis", AnonymousClass000.A0X("OkHttp"));
    public static final String RECEIVED_MILLIS = AnonymousClass000.A0Q("-Received-Millis", AnonymousClass000.A0X("OkHttp"));
    public static final String SELECTED_PROTOCOL = AnonymousClass000.A0Q("-Selected-Protocol", AnonymousClass000.A0X("OkHttp"));
    public static final String RESPONSE_SOURCE = AnonymousClass000.A0Q("-Response-Source", AnonymousClass000.A0X("OkHttp"));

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
            String strName = headers.name(i);
            String strValue = headers.value(i);
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            Collection collection = (Collection) treeMap.get(strName);
            if (collection != null) {
                arrayListA0c.addAll(collection);
            }
            arrayListA0c.add(strValue);
            treeMap.put(strName, Collections.unmodifiableList(arrayListA0c));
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
        Iterator<String> it = varyFields(response.headers).iterator();
        while (it.hasNext()) {
            String strA0T = AnonymousClass000.A0T(it);
            if (!Util.equal(headers.values(strA0T), request.headers.values(strA0T))) {
                return false;
            }
        }
        return true;
    }

    public static void addCookies(Request.Builder builder, Map<String, List<String>> map) {
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            String str = (String) entryA0h.getKey();
            if ("Cookie".equalsIgnoreCase(str) || "Cookie2".equalsIgnoreCase(str)) {
                if (!((List) entryA0h.getValue()).isEmpty()) {
                    builder.addHeader(str, buildCookieHeader((List) entryA0h.getValue()));
                }
            }
        }
    }

    public static String buildCookieHeader(List<String> list) {
        if (list.size() == 1) {
            return list.get(0);
        }
        StringBuilder sbA0U = AnonymousClass000.A0U();
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                sbA0U.append("; ");
            }
            sbA0U.append(list.get(i));
        }
        return sbA0U.toString();
    }

    public static boolean hasVaryAll(Headers headers) {
        return varyFields(headers).contains("*");
    }

    public static List<Challenge> parseChallenges(Headers headers, String str) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            if (str.equalsIgnoreCase(headers.name(i))) {
                String strValue = headers.value(i);
                int iSkipWhitespace = 0;
                while (iSkipWhitespace < strValue.length()) {
                    int iSkipUntil = HeaderParser.skipUntil(strValue, iSkipWhitespace, " ");
                    String strTrim = strValue.substring(iSkipWhitespace, iSkipUntil).trim();
                    int iSkipWhitespace2 = HeaderParser.skipWhitespace(strValue, iSkipUntil);
                    if (strValue.regionMatches(true, iSkipWhitespace2, "realm=\"", 0, 7)) {
                        int i2 = iSkipWhitespace2 + 7;
                        int iSkipUntil2 = HeaderParser.skipUntil(strValue, i2, "\"");
                        String strSubstring = strValue.substring(i2, iSkipUntil2);
                        iSkipWhitespace = HeaderParser.skipWhitespace(strValue, HeaderParser.skipUntil(strValue, iSkipUntil2 + 1, ",") + 1);
                        arrayListA0c.add(new Challenge(strTrim, strSubstring));
                    }
                }
            }
        }
        return arrayListA0c;
    }

    public static Set<String> varyFields(Headers headers) {
        Set<String> setEmptySet = Collections.emptySet();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            if ("Vary".equalsIgnoreCase(headers.name(i))) {
                String strValue = headers.value(i);
                if (setEmptySet.isEmpty()) {
                    setEmptySet = new TreeSet<>((Comparator<? super String>) String.CASE_INSENSITIVE_ORDER);
                }
                String[] strArrSplit = strValue.split(",");
                for (String str : strArrSplit) {
                    setEmptySet.add(str.trim());
                }
            }
        }
        return setEmptySet;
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
        Set<String> setVaryFields = varyFields(headers2);
        if (setVaryFields.isEmpty()) {
            builder = new Headers.Builder();
        } else {
            builder = new Headers.Builder();
            int length = headers.namesAndValues.length >> 1;
            for (int i = 0; i < length; i++) {
                String strName = headers.name(i);
                if (setVaryFields.contains(strName)) {
                    builder.add(strName, headers.value(i));
                }
            }
        }
        return new Headers(builder);
    }

    public static long contentLength(Response response) {
        return contentLength(response.headers);
    }
}
