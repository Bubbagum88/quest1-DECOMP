package okhttp3.internal.http;

import com.facebook.tigon.iface.TigonRequest;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.regex.Pattern;
import okhttp3.Cookie;
import okhttp3.CookieJar;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.Response;
import okhttp3.internal.Util;

/* loaded from: classes.dex */
public final class HttpHeaders {
    public static final Pattern PARAMETER = Pattern.compile(" +([^ \"=]*)=(:?\"([^\"]*)\"|([^ \"=]*)) *(:?,|$)");

    public static long contentLength(Headers headers) {
        String str = headers.get("Content-Length");
        if (str == null) {
            return -1L;
        }
        try {
            return Long.parseLong(str);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public static long contentLength(Response response) {
        return contentLength(response.headers);
    }

    public static boolean hasBody(Response response) {
        if (response.request.method.equals(TigonRequest.HEAD)) {
            return false;
        }
        int i = response.code;
        return (((i >= 100 && i < 200) || i == 204 || i == 304) && contentLength(response.headers) == -1 && !"chunked".equalsIgnoreCase(response.header("Transfer-Encoding"))) ? false : true;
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

    public static void receiveHeaders(CookieJar cookieJar, HttpUrl httpUrl, Headers headers) {
        List emptyList;
        List emptyList2;
        String str;
        String str2;
        if (cookieJar == CookieJar.NO_COOKIES) {
            return;
        }
        String[] strArr = headers.namesAndValues;
        int length = strArr.length / 2;
        ArrayList arrayList = null;
        for (int i = 0; i < length; i++) {
            if ("Set-Cookie".equalsIgnoreCase(strArr[i * 2])) {
                if (arrayList == null) {
                    arrayList = new ArrayList(2);
                }
                arrayList.add(strArr[(i * 2) + 1]);
            }
        }
        if (arrayList != null) {
            emptyList = Collections.unmodifiableList(arrayList);
        } else {
            emptyList = Collections.emptyList();
        }
        int size = emptyList.size();
        ArrayList arrayList2 = null;
        for (int i2 = 0; i2 < size; i2++) {
            String str3 = (String) emptyList.get(i2);
            long currentTimeMillis = System.currentTimeMillis();
            int length2 = str3.length();
            char c = ';';
            int delimiterOffset = Util.delimiterOffset(str3, 0, length2, ';');
            char c2 = '=';
            int delimiterOffset2 = Util.delimiterOffset(str3, 0, delimiterOffset, '=');
            Cookie cookie = null;
            String str4 = null;
            cookie = null;
            cookie = null;
            cookie = null;
            if (delimiterOffset2 != delimiterOffset) {
                String trimSubstring = Util.trimSubstring(str3, 0, delimiterOffset2);
                if (!trimSubstring.isEmpty() && Util.indexOfControlOrNonAscii(trimSubstring) == -1) {
                    String trimSubstring2 = Util.trimSubstring(str3, delimiterOffset2 + 1, delimiterOffset);
                    if (Util.indexOfControlOrNonAscii(trimSubstring2) == -1) {
                        int i3 = delimiterOffset + 1;
                        String str5 = null;
                        long j = -1;
                        long j2 = 253402300799999L;
                        boolean z = false;
                        boolean z2 = false;
                        boolean z3 = true;
                        boolean z4 = false;
                        while (i3 < length2) {
                            int delimiterOffset3 = Util.delimiterOffset(str3, i3, length2, c);
                            int delimiterOffset4 = Util.delimiterOffset(str3, i3, delimiterOffset3, c2);
                            String trimSubstring3 = Util.trimSubstring(str3, i3, delimiterOffset4);
                            if (delimiterOffset4 < delimiterOffset3) {
                                str2 = Util.trimSubstring(str3, delimiterOffset4 + 1, delimiterOffset3);
                            } else {
                                str2 = "";
                            }
                            if (trimSubstring3.equalsIgnoreCase("expires")) {
                                try {
                                    j2 = Cookie.parseExpires(str2, 0, str2.length());
                                } catch (NumberFormatException | IllegalArgumentException unused) {
                                }
                            } else if (trimSubstring3.equalsIgnoreCase("max-age")) {
                                j = Cookie.parseMaxAge(str2);
                            } else {
                                if (trimSubstring3.equalsIgnoreCase("domain")) {
                                    str4 = Cookie.parseDomain(str2);
                                    z3 = false;
                                } else if (trimSubstring3.equalsIgnoreCase("path")) {
                                    str5 = str2;
                                } else if (trimSubstring3.equalsIgnoreCase("secure")) {
                                    z = true;
                                } else if (trimSubstring3.equalsIgnoreCase("httponly")) {
                                    z2 = true;
                                }
                                i3 = delimiterOffset3 + 1;
                                c = ';';
                                c2 = '=';
                            }
                            z4 = true;
                            i3 = delimiterOffset3 + 1;
                            c = ';';
                            c2 = '=';
                        }
                        long j3 = Long.MIN_VALUE;
                        if (j != Long.MIN_VALUE) {
                            if (j != -1) {
                                j3 = currentTimeMillis + (j <= 9223372036854775L ? j * 1000 : Long.MAX_VALUE);
                                if (j3 < currentTimeMillis || j3 > 253402300799999L) {
                                    j3 = 253402300799999L;
                                }
                            } else {
                                j3 = j2;
                            }
                        }
                        if (str4 == null) {
                            str = httpUrl.host;
                        } else {
                            String str6 = httpUrl.host;
                            boolean z5 = true;
                            if (!str6.equals(str4) && (!str6.endsWith(str4) || str6.charAt((str6.length() - str4.length()) - 1) != '.' || Util.verifyAsIpAddress(str6))) {
                                z5 = false;
                            }
                            if (z5) {
                                str = str4;
                            } else {
                                cookie = null;
                            }
                        }
                        String str7 = "/";
                        if (str5 == null || !str5.startsWith("/")) {
                            String encodedPath = httpUrl.encodedPath();
                            int lastIndexOf = encodedPath.lastIndexOf(47);
                            if (lastIndexOf != 0) {
                                str7 = encodedPath.substring(0, lastIndexOf);
                            }
                        } else {
                            str7 = str5;
                        }
                        cookie = new Cookie(trimSubstring, trimSubstring2, j3, str, str7, z, z2, z3, z4);
                    }
                }
            }
            if (cookie != null) {
                if (arrayList2 == null) {
                    arrayList2 = new ArrayList();
                }
                arrayList2.add(cookie);
            }
        }
        if (arrayList2 != null) {
            emptyList2 = Collections.unmodifiableList(arrayList2);
        } else {
            emptyList2 = Collections.emptyList();
        }
        if (emptyList2.isEmpty()) {
        }
    }

    public static int skipUntil(String str, int i, String str2) {
        while (i < str.length() && str2.indexOf(str.charAt(i)) == -1) {
            i++;
        }
        return i;
    }
}
