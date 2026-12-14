package okhttp3.internal.http;

import X.AnonymousClass000;
import X.C000200j;
import X.C06920gn;
import X.C0vE;
import java.io.EOFException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Set;
import java.util.TreeSet;
import okhttp3.Challenge;
import okhttp3.Cookie;
import okhttp3.CookieJar;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Util;
import okio.Buffer;
import okio.ByteString;

/* loaded from: classes2.dex */
public final class HttpHeaders {
    public static final ByteString QUOTED_STRING_DELIMITERS = ByteString.encodeUtf8("\"\\");
    public static final ByteString TOKEN_DELIMITERS = ByteString.encodeUtf8("\t ,=");

    public static void parseChallengeHeader(List list, Buffer buffer) {
        String readToken;
        while (true) {
            skipWhitespaceAndCommas(buffer);
            String readToken2 = readToken(buffer);
            if (readToken2 != null) {
                do {
                    boolean skipWhitespaceAndCommas = skipWhitespaceAndCommas(buffer);
                    readToken = readToken(buffer);
                    if (readToken != null) {
                        int skipAll = skipAll(buffer, (byte) 61);
                        boolean skipWhitespaceAndCommas2 = skipWhitespaceAndCommas(buffer);
                        if (!skipWhitespaceAndCommas && (skipWhitespaceAndCommas2 || buffer.exhausted())) {
                            list.add(new Challenge(readToken2, Collections.singletonMap(null, C000200j.A0E(readToken, repeat('=', skipAll)))));
                            break;
                        }
                        LinkedHashMap linkedHashMap = new LinkedHashMap();
                        int skipAll2 = skipAll + skipAll(buffer, (byte) 61);
                        while (skipAll2 != 0) {
                            if (skipAll2 > 1 || skipWhitespaceAndCommas(buffer)) {
                                return;
                            }
                            String readToken3 = (buffer.exhausted() || buffer.getByte(0L) != 34) ? readToken(buffer) : readQuotedString(buffer);
                            if (readToken3 == null || linkedHashMap.put(readToken, readToken3) != null) {
                                return;
                            }
                            if (!skipWhitespaceAndCommas(buffer) && !buffer.exhausted()) {
                                return;
                            }
                            readToken = readToken(buffer);
                            if (skipWhitespaceAndCommas(buffer)) {
                                break;
                            } else {
                                skipAll2 = skipAll(buffer, (byte) 61);
                            }
                        }
                        list.add(new Challenge(readToken2, linkedHashMap));
                        readToken2 = readToken;
                    } else {
                        if (buffer.exhausted()) {
                            list.add(new Challenge(readToken2, Collections.emptyMap()));
                            return;
                        }
                        return;
                    }
                } while (readToken != null);
            } else {
                return;
            }
        }
    }

    public static int skipAll(Buffer buffer, byte b) {
        int i = 0;
        while (!buffer.exhausted() && buffer.getByte(0L) == b) {
            i++;
            buffer.readByte();
        }
        return i;
    }

    public static boolean skipWhitespaceAndCommas(Buffer buffer) {
        boolean z = false;
        while (!buffer.exhausted()) {
            byte b = buffer.getByte(0L);
            if (b != 44) {
                if (b != 32 && b != 9) {
                    break;
                }
                buffer.readByte();
            } else {
                buffer.readByte();
                z = true;
            }
        }
        return z;
    }

    public static long contentLength(Headers headers) {
        return stringToLong(Headers.get(headers.namesAndValues, "Content-Length"));
    }

    public static boolean hasBody(Response response) {
        int i;
        return !response.request.method.equals("HEAD") && ((i = response.code) < 100 || !((i < 200 || i == 204 || i == 304) && contentLength(response.headers) == -1 && !"chunked".equalsIgnoreCase(response.header("Transfer-Encoding", null))));
    }

    public static String readToken(Buffer buffer) {
        try {
            long indexOfElement = buffer.indexOfElement(TOKEN_DELIMITERS);
            if (indexOfElement == -1) {
                indexOfElement = buffer.size;
            }
            if (indexOfElement != 0) {
                return buffer.readUtf8(indexOfElement);
            }
            return null;
        } catch (EOFException unused) {
            throw new AssertionError();
        }
    }

    public static void receiveHeaders(CookieJar cookieJar, HttpUrl httpUrl, Headers headers) {
        if (cookieJar != CookieJar.NO_COOKIES) {
            List parseAll = Cookie.parseAll(httpUrl, headers);
            if (parseAll.isEmpty()) {
                return;
            }
            cookieJar.saveFromResponse(httpUrl, parseAll);
        }
    }

    public static String repeat(char c, int i) {
        char[] cArr = new char[i];
        Arrays.fill(cArr, c);
        return new String(cArr);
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
        Iterator it = varyFields(response.headers).iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            if (!C0vE.A00(headers.values(A0T), request.headers.values(A0T))) {
                return false;
            }
        }
        return true;
    }

    public static boolean hasVaryAll(Headers headers) {
        return varyFields(headers).contains("*");
    }

    public static List parseChallenges(Headers headers, String str) {
        ArrayList A0i = AnonymousClass000.A0i();
        int i = 0;
        while (true) {
            String[] strArr = headers.namesAndValues;
            if (i >= (strArr.length >> 1)) {
                return A0i;
            }
            if (str.equalsIgnoreCase(strArr[i << 1])) {
                Buffer A0d = C06920gn.A0d();
                A0d.writeUtf8(strArr[(i << 1) + 1]);
                parseChallengeHeader(A0i, A0d);
            }
            i++;
        }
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

    /* JADX WARN: Code restructure failed: missing block: B:12:0x003e, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String readQuotedString(okio.Buffer r12) {
        /*
            byte r0 = r12.readByte()
            r11 = 34
            if (r0 != r11) goto L3f
            okio.Buffer r10 = X.C06920gn.A0d()
        Lc:
            okio.ByteString r0 = okhttp3.internal.http.HttpHeaders.QUOTED_STRING_DELIMITERS
            long r5 = r12.indexOfElement(r0)
            r1 = -1
            r9 = 0
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 == 0) goto L3e
            byte r0 = r12.getByte(r5)
            if (r0 != r11) goto L2a
            r10.write(r12, r5)
            r12.readByte()
            java.lang.String r0 = r10.readUtf8()
            return r0
        L2a:
            long r7 = r12.size
            r3 = 1
            long r1 = r5 + r3
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L3e
            r10.write(r12, r5)
            r12.readByte()
            r10.write(r12, r3)
            goto Lc
        L3e:
            return r9
        L3f:
            java.lang.IllegalArgumentException r0 = X.C06910gm.A0a()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http.HttpHeaders.readQuotedString(okio.Buffer):java.lang.String");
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

    public static Set varyFields(Headers headers) {
        Set emptySet = Collections.emptySet();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String[] strArr = headers.namesAndValues;
            if ("Vary".equalsIgnoreCase(strArr[i << 1])) {
                String str = strArr[(i << 1) + 1];
                if (emptySet.isEmpty()) {
                    emptySet = new TreeSet(String.CASE_INSENSITIVE_ORDER);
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

    public static Set varyFields(Response response) {
        return varyFields(response.headers);
    }

    public static Headers varyHeaders(Headers headers, Headers headers2) {
        Set varyFields = varyFields(headers2);
        if (varyFields.isEmpty()) {
            return Util.EMPTY_HEADERS;
        }
        Headers.Builder builder = new Headers.Builder();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String str = headers.namesAndValues[i << 1];
            if (varyFields.contains(str)) {
                builder.add(str, headers.namesAndValues[(i << 1) + 1]);
            }
        }
        return new Headers(builder);
    }
}
