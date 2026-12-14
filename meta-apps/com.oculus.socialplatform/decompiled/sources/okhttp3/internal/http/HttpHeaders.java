package okhttp3.internal.http;

import com.facebook.tigon.iface.TigonRequest;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.TreeSet;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.AnonymousClass001;
import okhttp3.Challenge;
import okhttp3.Cookie;
import okhttp3.CookieJar;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Util;

/* loaded from: classes.dex */
public final class HttpHeaders {
    public static final Pattern PARAMETER = Pattern.compile(" +([^ \"=]*)=(:?\"([^\"]*)\"|([^ \"=]*)) *(:?,|$)");
    public static final String QUOTED_STRING = "\"([^\"]*)\"";
    public static final String TOKEN = "([^ \"=]*)";

    public static long contentLength(Headers headers) {
        return stringToLong(Headers.get(headers.namesAndValues, "Content-Length"));
    }

    public static boolean hasBody(Response response) {
        int i;
        return !response.request.method.equals(TigonRequest.HEAD) && ((i = response.code) < 100 || !((i < 200 || i == 204 || i == 304) && contentLength(response.headers) == -1 && !"chunked".equalsIgnoreCase(response.header("Transfer-Encoding", null))));
    }

    public static void receiveHeaders(CookieJar cookieJar, HttpUrl httpUrl, Headers headers) {
        if (cookieJar != CookieJar.NO_COOKIES) {
            List<Cookie> parseAll = Cookie.parseAll(httpUrl, headers);
            if (parseAll.isEmpty()) {
                return;
            }
            cookieJar.saveFromResponse(httpUrl, parseAll);
        }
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

    public static Headers varyHeaders(Response response) {
        return varyHeaders(response.networkResponse.request.headers, response.headers);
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

    public static boolean hasVaryAll(Headers headers) {
        return varyFields(headers).contains("*");
    }

    public static List<Challenge> parseChallenges(Headers headers, String str) {
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator<String> it = headers.values(str).iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            int indexOf = A0d.indexOf(32);
            if (indexOf != -1) {
                Matcher matcher = PARAMETER.matcher(A0d);
                int i = indexOf;
                while (true) {
                    if (!matcher.find(i)) {
                        break;
                    }
                    if (A0d.regionMatches(true, matcher.start(1), "realm", 0, 5)) {
                        String substring = A0d.substring(0, indexOf);
                        String group = matcher.group(3);
                        if (group != null) {
                            A0m.add(new Challenge(substring, group));
                            break;
                        }
                    }
                    i = matcher.end();
                }
            }
        }
        return A0m;
    }

    public static int parseSeconds(String str, int i) {
        try {
            long parseLong = Long.parseLong(str);
            if (parseLong > 2147483647L) {
                return Integer.MAX_VALUE;
            }
            if (parseLong < 0) {
                return 0;
            }
            return (int) parseLong;
        } catch (NumberFormatException unused) {
            return i;
        }
    }

    public static int skipUntil(String str, int i, String str2) {
        while (i < str.length() && str2.indexOf(str.charAt(i)) == -1) {
            i++;
        }
        return i;
    }

    public static int skipWhitespace(String str, int i) {
        char charAt;
        while (i < str.length() && ((charAt = str.charAt(i)) == ' ' || charAt == '\t')) {
            i++;
        }
        return i;
    }

    public static Set<String> varyFields(Headers headers) {
        Set<String> emptySet = Collections.emptySet();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String[] strArr = headers.namesAndValues;
            if ("Vary".equalsIgnoreCase(strArr[i << 1])) {
                String str = strArr[(i << 1) + 1];
                if (emptySet.isEmpty()) {
                    emptySet = new TreeSet<>((Comparator<? super String>) String.CASE_INSENSITIVE_ORDER);
                }
                String[] split = str.split(",");
                for (String str2 : split) {
                    emptySet.add(str2.trim());
                }
            }
        }
        return emptySet;
    }

    public static long contentLength(Response response) {
        return contentLength(response.headers);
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
                String str = headers.namesAndValues[i << 1];
                if (varyFields.contains(str)) {
                    builder.add(str, headers.namesAndValues[(i << 1) + 1]);
                }
            }
        }
        return new Headers(builder);
    }
}
