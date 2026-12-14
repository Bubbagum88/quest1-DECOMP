package com.oculus.websafety.utils;

import android.net.Uri;
import com.oculus.websafety.utils.URLUtils;
import java.io.UnsupportedEncodingException;
import java.net.InetAddress;
import java.net.URLDecoder;
import java.net.URLEncoder;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;
import java.util.function.IntFunction;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.stream.IntStream;

/* loaded from: classes.dex */
public class URLUtils {
    private static final Pattern HEX_SYMBOL_PATTERN = Pattern.compile("\\\\x([0-9a-f]+)", 2);
    private static final Pattern PERCENT_SYMBOL_PATTERN = Pattern.compile("%[0-9a-f]{2}", 2);
    private static final Pattern REMOVE_FROM_URL_PATTERN = Pattern.compile("[\\t\\n\\r\\f\\e]*(#.*)*");
    private static final Pattern REMOVE_FROM_HOST_PATTERN = Pattern.compile("(^\\.{1,})|(\\.{1,}$)");
    private static final Pattern MULTIPLE_DOTS_PATTERN = Pattern.compile("\\.{2,}");

    public static UrlPOJO canonicalizeURL(String str) throws Exception {
        String str2;
        String str3;
        UrlPOJO urlPOJO = new UrlPOJO();
        if (str != null && !str.equals("")) {
            Uri parse = Uri.parse(percentEscape(normalizeURL(str.trim())));
            String str4 = null;
            if (parse.isHierarchical()) {
                String host = parse.getHost();
                String path = parse.getPath();
                List<String> pathSegments = parse.getPathSegments();
                if ((host == null || host.equals("")) && pathSegments.size() > 0) {
                    boolean endsWith = path.endsWith("/");
                    if (pathSegments.size() == 1) {
                        host = endsWith ? path.substring(0, path.length() - 1) : path;
                        str2 = null;
                    } else {
                        String str5 = pathSegments.get(0);
                        String join = String.join("/", pathSegments.subList(1, pathSegments.size()));
                        if (endsWith) {
                            str2 = join + "/";
                            host = str5;
                        } else {
                            host = str5;
                            str2 = join;
                        }
                    }
                } else {
                    str2 = path;
                }
                if (parse.getScheme() == null) {
                    str3 = "http://";
                } else {
                    str3 = parse.getScheme() + "://";
                }
                urlPOJO.scheme = str3;
                urlPOJO.host = canonicalizeHost(host);
                urlPOJO.path = canonicalizePath(str2);
            } else {
                urlPOJO.scheme = parse.getScheme() + ":";
                urlPOJO.host = canonicalizeHost(parse.getEncodedSchemeSpecificPart());
            }
            if (parse.getEncodedQuery() != null) {
                str4 = "?" + parse.getEncodedQuery();
            }
            urlPOJO.query = str4;
        }
        return urlPOJO;
    }

    private static String normalizeURL(String str) throws Exception {
        return REMOVE_FROM_URL_PATTERN.matcher(str).replaceAll("");
    }

    private static String canonicalizeHost(String str) throws UnsupportedEncodingException {
        if (str == null) {
            return "";
        }
        String replaceAll = MULTIPLE_DOTS_PATTERN.matcher(REMOVE_FROM_HOST_PATTERN.matcher(percentUnescape(str.toLowerCase())).replaceAll("")).replaceAll(".");
        InetAddress inetAddress = IPUtils.toInetAddress(replaceAll);
        if (inetAddress != null) {
            replaceAll = inetAddress.getHostAddress();
        }
        return convertSlashHexSymbols(percentEscape(replaceAll));
    }

    private static String canonicalizePath(String str) throws UnsupportedEncodingException {
        if (str == null || str.equals("")) {
            return "/";
        }
        String percentUnescape = percentUnescape(str);
        String[] split = percentUnescape.split("/");
        ArrayList arrayList = new ArrayList();
        for (String str2 : split) {
            if (str2.equals("..")) {
                if (arrayList.size() > 0) {
                    arrayList.remove(arrayList.size() - 1);
                }
            } else if (!str2.equals(".") && !str2.equals("")) {
                arrayList.add(str2);
            }
        }
        String str3 = "/" + String.join("/", arrayList);
        if (percentUnescape.charAt(percentUnescape.length() - 1) == '/' && str3.charAt(str3.length() - 1) != '/') {
            str3 = str3 + "/";
        }
        return convertSlashHexSymbols(percentEscape(str3));
    }

    private static String percentEscape(String str) throws UnsupportedEncodingException {
        StringBuilder sb = new StringBuilder();
        for (char c : str.toCharArray()) {
            if (c <= ' ' || c >= 127 || c == '#' || c == '%') {
                sb.append(URLEncoder.encode(Character.toString(c), StandardCharsets.UTF_8.name()).replace("+", "%20").toUpperCase());
            } else {
                sb.append(c);
            }
        }
        return sb.toString();
    }

    private static String percentUnescape(String str) throws UnsupportedEncodingException {
        while (PERCENT_SYMBOL_PATTERN.matcher(str).find()) {
            StringBuffer stringBuffer = new StringBuffer();
            Matcher matcher = PERCENT_SYMBOL_PATTERN.matcher(str);
            while (matcher.find()) {
                String decode = URLDecoder.decode(matcher.group(), StandardCharsets.UTF_8.name());
                if (decode.equals("$") || decode.equals("\\")) {
                    decode = "\\" + decode;
                }
                matcher.appendReplacement(stringBuffer, decode);
            }
            matcher.appendTail(stringBuffer);
            str = stringBuffer.toString();
        }
        return str;
    }

    private static String convertSlashHexSymbols(String str) {
        StringBuffer stringBuffer = new StringBuffer();
        Matcher matcher = HEX_SYMBOL_PATTERN.matcher(str);
        while (matcher.find()) {
            matcher.appendReplacement(stringBuffer, "%" + matcher.group(1));
        }
        matcher.appendTail(stringBuffer);
        return stringBuffer.toString();
    }

    public static List<String> generateExpressions(String str) throws Exception {
        UrlPOJO canonicalizeURL = canonicalizeURL(str);
        List<String> makeHostList = makeHostList(canonicalizeURL.host);
        List<String> makePathList = makePathList(canonicalizeURL.path, canonicalizeURL.query);
        ArrayList arrayList = new ArrayList();
        for (String str2 : makeHostList) {
            Iterator<String> it = makePathList.iterator();
            while (it.hasNext()) {
                arrayList.add(str2 + it.next());
            }
        }
        return arrayList;
    }

    private static List<String> makeHostList(String str) {
        ArrayList arrayList = new ArrayList();
        if (str == null) {
            return arrayList;
        }
        arrayList.add(str);
        if (IPUtils.isCanonicalizedIpAddress(str)) {
            return arrayList;
        }
        final String[] split = str.split("\\.");
        int length = split.length - 1;
        for (int max = Math.max(split.length - 5, 1); max < length; max++) {
            arrayList.add(String.join(".", (String[]) IntStream.range(max, length + 1).mapToObj(new IntFunction() { // from class: com.oculus.websafety.utils.-$$Lambda$URLUtils$XL1QOYtaQBWJegWkXQicQIBPWsQ
                @Override // java.util.function.IntFunction
                public final Object apply(int i) {
                    return URLUtils.lambda$makeHostList$0(split, i);
                }
            }).toArray(new IntFunction() { // from class: com.oculus.websafety.utils.-$$Lambda$URLUtils$Wu3Rpk3Qwbi0hGv5P36ntGkBWgQ
                @Override // java.util.function.IntFunction
                public final Object apply(int i) {
                    return URLUtils.lambda$makeHostList$1(i);
                }
            })));
        }
        return arrayList;
    }

    static /* synthetic */ String lambda$makeHostList$0(String[] strArr, int i) {
        return strArr[i];
    }

    static /* synthetic */ String[] lambda$makeHostList$1(int i) {
        return new String[i];
    }

    private static List<String> makePathList(String str, String str2) {
        ArrayList arrayList = new ArrayList();
        if (str == null) {
            return arrayList;
        }
        if (str2 != null && !str2.equals("?")) {
            arrayList.add(str + str2);
        }
        arrayList.add(str);
        final String[] split = str.split("/");
        int length = split.length < 4 ? split.length - 1 : 4;
        int i = 0;
        while (i < length) {
            i++;
            arrayList.add(String.join("/", (String[]) IntStream.range(0, i).mapToObj(new IntFunction() { // from class: com.oculus.websafety.utils.-$$Lambda$URLUtils$3_c6t6vCUaUH_8WVo4CUet-X8NE
                @Override // java.util.function.IntFunction
                public final Object apply(int i2) {
                    return URLUtils.lambda$makePathList$2(split, i2);
                }
            }).toArray(new IntFunction() { // from class: com.oculus.websafety.utils.-$$Lambda$URLUtils$_BdpBuQqOdikSexE5f-Phl0VfsA
                @Override // java.util.function.IntFunction
                public final Object apply(int i2) {
                    return URLUtils.lambda$makePathList$3(i2);
                }
            })) + "/");
        }
        return arrayList;
    }

    static /* synthetic */ String lambda$makePathList$2(String[] strArr, int i) {
        return strArr[i];
    }

    static /* synthetic */ String[] lambda$makePathList$3(int i) {
        return new String[i];
    }

    public static class UrlPOJO {
        private String host;
        private String path;
        private String query;
        private String scheme;

        public String getFullUrl() {
            final StringBuilder sb = new StringBuilder();
            Arrays.asList(this.scheme, this.host, this.path, this.query).forEach(new Consumer() { // from class: com.oculus.websafety.utils.-$$Lambda$URLUtils$UrlPOJO$47lfd8koyfXVc0SPx_zKtQsrx0c
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    URLUtils.UrlPOJO.lambda$getFullUrl$0(sb, (String) obj);
                }
            });
            return sb.toString();
        }

        static /* synthetic */ void lambda$getFullUrl$0(StringBuilder sb, String str) {
            if (str == null) {
                str = "";
            }
            sb.append(str);
        }
    }
}
