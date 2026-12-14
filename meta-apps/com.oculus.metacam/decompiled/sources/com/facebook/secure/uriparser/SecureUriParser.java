package com.facebook.secure.uriparser;

import android.annotation.SuppressLint;
import android.net.Uri;
import com.facebook.secure.sanitizer.SensitiveDataSanitizer;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes.dex */
public final class SecureUriParser {
    /* JADX WARN: Removed duplicated region for block: B:12:0x0036 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0037  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.net.URI createHierJavaUriFromAndroidUri(java.lang.String r8, android.net.Uri r9, @javax.annotation.Nullable com.facebook.secure.sanitizer.SensitiveDataSanitizer r10) {
        /*
            java.lang.String r1 = r9.getScheme()     // Catch: java.net.URISyntaxException -> L22
            java.lang.String r2 = r9.getUserInfo()     // Catch: java.net.URISyntaxException -> L22
            java.lang.String r3 = r9.getHost()     // Catch: java.net.URISyntaxException -> L22
            int r4 = r9.getPort()     // Catch: java.net.URISyntaxException -> L22
            java.lang.String r5 = r9.getPath()     // Catch: java.net.URISyntaxException -> L22
            java.lang.String r6 = r9.getQuery()     // Catch: java.net.URISyntaxException -> L22
            java.lang.String r7 = r9.getFragment()     // Catch: java.net.URISyntaxException -> L22
            java.net.URI r0 = new java.net.URI     // Catch: java.net.URISyntaxException -> L22
            r0.<init>(r1, r2, r3, r4, r5, r6, r7)     // Catch: java.net.URISyntaxException -> L22
            return r0
        L22:
            r2 = move-exception
            java.lang.String r1 = r9.toString()     // Catch: java.net.URISyntaxException -> L33
            java.net.URI r0 = new java.net.URI     // Catch: java.net.URISyntaxException -> L33
            r0.<init>(r1)     // Catch: java.net.URISyntaxException -> L33
            boolean r1 = shouldSkipAuthority(r0, r9)     // Catch: java.net.URISyntaxException -> L33
            if (r1 == 0) goto L33
            goto L34
        L33:
            r0 = 0
        L34:
            if (r0 == 0) goto L37
            return r0
        L37:
            java.lang.SecurityException r0 = createOnParsingJavaUriFailException(r8, r2, r10)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.uriparser.SecureUriParser.createHierJavaUriFromAndroidUri(java.lang.String, android.net.Uri, com.facebook.secure.sanitizer.SensitiveDataSanitizer):java.net.URI");
    }

    public static SecurityException createOnParsingJavaUriFailException(String str, URISyntaxException uRISyntaxException, @Nullable SensitiveDataSanitizer sensitiveDataSanitizer) {
        Locale locale = Locale.US;
        Object[] objArr = new Object[2];
        if (sensitiveDataSanitizer != null) {
            str = sensitiveDataSanitizer.sanitizeEncodedUriString(str);
        }
        objArr[0] = str;
        objArr[1] = uRISyntaxException.getMessage();
        return new SecurityException(String.format(locale, "Parsing url %s caused exception: %s.", objArr));
    }

    public static URI createOpaqueJavaUriFromAndroidUri(String str, Uri uri, @Nullable SensitiveDataSanitizer sensitiveDataSanitizer) {
        try {
            return new URI(uri.getScheme(), uri.getSchemeSpecificPart(), uri.getFragment());
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException(str, e, sensitiveDataSanitizer);
        }
    }

    public static Uri parseEncodedRFC2396(String str) {
        Uri parse = Uri.parse(str);
        if (!(parse.getScheme() == null ? true : parse.getScheme().matches("([a-zA-Z][a-zA-Z0-9+.-]*)?"))) {
            return parseEncodedRFC2396Reverse(str, null);
        }
        if (parse.isOpaque()) {
            urisMatchMightThrowOnOpaque(str, createOpaqueJavaUriFromAndroidUri(str, parse, null), parse, null);
            return parse;
        }
        URI createHierJavaUriFromAndroidUri = createHierJavaUriFromAndroidUri(str, parse, null);
        urisMatchMightThrowOnHier(str, createHierJavaUriFromAndroidUri, parse, shouldSkipAuthority(createHierJavaUriFromAndroidUri, parse), null);
        return parse;
    }

    public static Uri parseEncodedRFC2396Reverse(String str, @Nullable SensitiveDataSanitizer sensitiveDataSanitizer) {
        try {
            URI uri = new URI(str);
            if (uri.isOpaque()) {
                Uri build = new Uri.Builder().scheme(uri.getScheme()).encodedOpaquePart(uri.getRawSchemeSpecificPart()).encodedFragment(uri.getRawFragment()).build();
                urisMatchMightThrowOnOpaque(str, uri, build, sensitiveDataSanitizer);
                return build;
            }
            Uri build2 = new Uri.Builder().scheme(uri.getScheme()).encodedAuthority(uri.getRawAuthority()).encodedPath(uri.getRawPath()).encodedQuery(uri.getRawQuery()).encodedFragment(uri.getRawFragment()).build();
            urisMatchMightThrowOnHier(str, uri, build2, false, sensitiveDataSanitizer);
            return build2;
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException(str, e, sensitiveDataSanitizer);
        }
    }

    public static boolean shouldSkipAuthority(URI uri, Uri uri2) {
        String host = uri2.getHost();
        return uri.getHost() == null && host != null && host.contains("_");
    }

    public static boolean stringEquals(@Nullable String str, @Nullable String str2) {
        if (str == null || str.equals("")) {
            return str2 == null || str2.equals("");
        }
        return str.equals(str2);
    }

    public static void urisMatchMightThrowOnHier(String str, URI uri, Uri uri2, boolean z, @Nullable SensitiveDataSanitizer sensitiveDataSanitizer) {
        String sanitizeEncodedUriString;
        String sanitizeURIToString;
        boolean stringEquals = stringEquals(uri.getScheme(), uri2.getScheme());
        boolean stringEquals2 = stringEquals(uri.getAuthority(), uri2.getAuthority());
        boolean stringEquals3 = stringEquals(uri.getPath(), uri2.getPath());
        String str2 = "";
        if (!stringEquals) {
            str2 = "" + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri.getScheme(), uri2.getScheme());
        }
        if (!z && !stringEquals2) {
            str2 = str2 + String.format(Locale.US, "javaUri authority: \"%s\". androidUri authority: \"%s\".", uri.getAuthority(), uri2.getAuthority());
        }
        if (!stringEquals3) {
            str2 = str2 + String.format(Locale.US, "javaUri path: \"%s\". androidUri path: \"%s\".", uri.getPath(), uri2.getPath());
        }
        if (stringEquals && stringEquals2 && stringEquals3) {
            return;
        }
        Locale locale = Locale.US;
        Object[] objArr = new Object[4];
        if (sensitiveDataSanitizer == null) {
            sanitizeEncodedUriString = uri.toString();
        } else {
            sanitizeEncodedUriString = sensitiveDataSanitizer.sanitizeEncodedUriString(uri.toString());
        }
        objArr[0] = sanitizeEncodedUriString;
        if (sensitiveDataSanitizer == null) {
            sanitizeURIToString = uri2.toString();
        } else {
            sanitizeURIToString = sensitiveDataSanitizer.sanitizeURIToString(uri2);
        }
        objArr[1] = sanitizeURIToString;
        objArr[2] = str2;
        objArr[3] = str;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }

    public static void urisMatchMightThrowOnOpaque(String str, URI uri, Uri uri2, @Nullable SensitiveDataSanitizer sensitiveDataSanitizer) {
        String sanitizeEncodedUriString;
        String sanitizeURIToString;
        boolean stringEquals = stringEquals(uri.getScheme(), uri2.getScheme());
        boolean stringEquals2 = stringEquals(uri.getSchemeSpecificPart(), uri2.getSchemeSpecificPart());
        if (stringEquals && stringEquals2) {
            return;
        }
        String str2 = "";
        if (!stringEquals) {
            str2 = "" + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri.getScheme(), uri2.getScheme());
        }
        if (!stringEquals2) {
            str2 = str2 + String.format(Locale.US, "javaUri opaque part: \"%s\". androidUri opaque part: \"%s\".", uri.getSchemeSpecificPart(), uri2.getSchemeSpecificPart());
        }
        Locale locale = Locale.US;
        Object[] objArr = new Object[4];
        if (sensitiveDataSanitizer == null) {
            sanitizeEncodedUriString = uri.toString();
        } else {
            sanitizeEncodedUriString = sensitiveDataSanitizer.sanitizeEncodedUriString(uri.toString());
        }
        objArr[0] = sanitizeEncodedUriString;
        if (sensitiveDataSanitizer == null) {
            sanitizeURIToString = uri2.toString();
        } else {
            sanitizeURIToString = sensitiveDataSanitizer.sanitizeURIToString(uri2);
        }
        objArr[1] = sanitizeURIToString;
        objArr[2] = str2;
        objArr[3] = str;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }
}
