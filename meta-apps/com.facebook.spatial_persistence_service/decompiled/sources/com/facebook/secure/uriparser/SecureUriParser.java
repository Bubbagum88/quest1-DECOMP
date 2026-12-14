package com.facebook.secure.uriparser;

import android.annotation.SuppressLint;
import android.net.Uri;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.sanitizer.intf.DataSanitizer;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes.dex */
public final class SecureUriParser {
    private static final String TAG = "UriParser";

    public static Uri parseUnsafe(String str) {
        return Uri.parse(str);
    }

    public static Uri parseTrustedUri(String str) {
        return Uri.parse(str);
    }

    @Deprecated
    public static Uri parseStrict(String str) {
        URI javaUri = URI.create(str);
        Uri androidUri = new Uri.Builder().scheme(javaUri.getScheme()).encodedAuthority(javaUri.getRawAuthority()).encodedPath(javaUri.getRawPath()).encodedQuery(javaUri.getRawQuery()).encodedFragment(javaUri.getRawFragment()).build();
        urisMatchMightThrowOnHier(str, javaUri, androidUri, false, null);
        return androidUri;
    }

    public static Uri parseEncodedRFC2396(String uri, @Nullable DataSanitizer dataSanitizer) {
        Uri androidUri = Uri.parse(uri);
        if (!validateScheme(androidUri)) {
            return parseEncodedRFC2396Reverse(uri, dataSanitizer);
        }
        validateMightThrow(uri, androidUri, dataSanitizer);
        return androidUri;
    }

    public static Uri parseEncodedRFC2396(String uri) {
        return parseEncodedRFC2396(uri, null);
    }

    private static void validateMightThrow(String uri, Uri androidUri, @Nullable DataSanitizer dataSanitizer) throws SecurityException {
        if (androidUri.isOpaque()) {
            urisMatchMightThrowOnOpaque(uri, createOpaqueJavaUriFromAndroidUri(uri, androidUri, dataSanitizer), androidUri, dataSanitizer);
        } else {
            URI javaUri = createHierJavaUriFromAndroidUri(uri, androidUri, dataSanitizer);
            urisMatchMightThrowOnHier(uri, javaUri, androidUri, shouldSkipAuthority(javaUri, androidUri), dataSanitizer);
        }
    }

    private static boolean validateScheme(Uri androidUri) {
        if (androidUri.getScheme() == null) {
            return true;
        }
        return androidUri.getScheme().matches("([a-zA-Z][a-zA-Z0-9+.-]*)?");
    }

    private static Uri parseEncodedRFC2396Reverse(String uri, @Nullable DataSanitizer dataSanitizer) {
        try {
            URI javaUri = new URI(uri);
            if (javaUri.isOpaque()) {
                Uri androidUri = createOpaqueAndroidUriFromJavaUri(javaUri);
                urisMatchMightThrowOnOpaque(uri, javaUri, androidUri, dataSanitizer);
                return androidUri;
            }
            Uri androidUri2 = createHierAndroidUriFromJavaUri(javaUri);
            urisMatchMightThrowOnHier(uri, javaUri, androidUri2, false, dataSanitizer);
            return androidUri2;
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException(uri, e, dataSanitizer);
        }
    }

    private static Uri createOpaqueAndroidUriFromJavaUri(URI javaUri) {
        return new Uri.Builder().scheme(javaUri.getScheme()).encodedOpaquePart(javaUri.getRawSchemeSpecificPart()).encodedFragment(javaUri.getRawFragment()).build();
    }

    private static Uri createHierAndroidUriFromJavaUri(URI javaUri) {
        return new Uri.Builder().scheme(javaUri.getScheme()).encodedAuthority(javaUri.getRawAuthority()).encodedPath(javaUri.getRawPath()).encodedQuery(javaUri.getRawQuery()).encodedFragment(javaUri.getRawFragment()).build();
    }

    private static URI createOpaqueJavaUriFromAndroidUri(String uri, Uri androidUri, @Nullable DataSanitizer dataSanitizer) {
        try {
            return new URI(androidUri.getScheme(), androidUri.getSchemeSpecificPart(), androidUri.getFragment());
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException(uri, e, dataSanitizer);
        }
    }

    private static URI createHierJavaUriFromAndroidUri(String uriStr, Uri androidUri, @Nullable DataSanitizer dataSanitizer) {
        try {
            return new URI(androidUri.getScheme(), androidUri.getUserInfo(), androidUri.getHost(), androidUri.getPort(), androidUri.getPath(), androidUri.getQuery(), androidUri.getFragment());
        } catch (URISyntaxException e) {
            URI uri = createHierJavaUriFromAndroidUriSecondTry(androidUri);
            if (uri != null) {
                return uri;
            }
            throw createOnParsingJavaUriFailException(uriStr, e, dataSanitizer);
        }
    }

    @Nullable
    private static URI createHierJavaUriFromAndroidUriSecondTry(Uri androidUri) {
        try {
            URI javaUri = new URI(androidUri.toString());
            if (shouldSkipAuthority(javaUri, androidUri)) {
                return javaUri;
            }
            return null;
        } catch (URISyntaxException e) {
            return null;
        }
    }

    private static boolean shouldSkipAuthority(URI javaUri, Uri androidUri) {
        String androidHost = androidUri.getHost();
        return javaUri.getHost() == null && androidHost != null && androidHost.contains("_");
    }

    private static SecurityException createOnParsingJavaUriFailException(String uri, URISyntaxException e, @Nullable DataSanitizer dataSanitizer) {
        Locale locale = Locale.US;
        Object[] objArr = new Object[2];
        objArr[0] = dataSanitizer == null ? uri : dataSanitizer.sanitizeEncodedUriString(uri);
        objArr[1] = e.getMessage();
        return new SecurityException(String.format(locale, "Parsing url %s caused exception: %s.", objArr));
    }

    @Nullable
    @SuppressLint({"CatchGeneralException"})
    public static Uri tryParseEncodedRFC2396(String str, Reporter reporter, boolean failOpen, @Nullable DataSanitizer dataSanitizer) {
        if (str == null) {
            throw new IllegalArgumentException("Url string is null");
        }
        if (reporter == null) {
            throw new IllegalArgumentException("reporter is null");
        }
        try {
            return parseEncodedRFC2396(str, dataSanitizer);
        } catch (SecurityException e) {
            Locale locale = Locale.US;
            Object[] objArr = new Object[2];
            objArr[0] = dataSanitizer == null ? str : dataSanitizer.sanitizeEncodedUriString(str);
            objArr[1] = Boolean.valueOf(failOpen);
            String message = String.format(locale, "Parse uri %s failed. Fail open: %b", objArr);
            reporter.report(TAG, message, e);
            if (failOpen) {
                return Uri.parse(str);
            }
            return null;
        }
    }

    @Nullable
    public static Uri tryParseEncodedRFC2396(String str, Reporter reporter, boolean failOpen) {
        return tryParseEncodedRFC2396(str, reporter, failOpen, null);
    }

    @Nullable
    public static Uri tryParseEncodedRFC2396(String str, Reporter reporter) {
        return tryParseEncodedRFC2396(str, reporter, false);
    }

    @Nullable
    public static Uri parseSafe(@Nullable Uri uri) {
        if (uri == null) {
            return null;
        }
        return parseEncodedRFC2396(uri.toString());
    }

    public static boolean matchHost(Uri uri, String host, boolean includeSubdomains) {
        String uriHost = uri.getHost();
        if (uriHost == null) {
            return false;
        }
        if (!uriHost.equalsIgnoreCase(host)) {
            if (!includeSubdomains) {
                return false;
            }
            if (!uriHost.endsWith("." + host)) {
                return false;
            }
        }
        return true;
    }

    private static void urisMatchMightThrowOnOpaque(String uri, URI javaUri, Uri androidUri, @Nullable DataSanitizer dataSanitizer) {
        String sanitizeEncodedUriString;
        String sanitizeURIToString;
        boolean schemeMatch = stringEquals(javaUri.getScheme(), androidUri.getScheme());
        boolean opaquePartMatch = stringEquals(javaUri.getSchemeSpecificPart(), androidUri.getSchemeSpecificPart());
        if (schemeMatch && opaquePartMatch) {
            return;
        }
        String debugInfo = "";
        if (!schemeMatch) {
            debugInfo = "" + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", javaUri.getScheme(), androidUri.getScheme());
        }
        if (!opaquePartMatch) {
            debugInfo = debugInfo + String.format(Locale.US, "javaUri opaque part: \"%s\". androidUri opaque part: \"%s\".", javaUri.getSchemeSpecificPart(), androidUri.getSchemeSpecificPart());
        }
        Locale locale = Locale.US;
        Object[] objArr = new Object[4];
        if (dataSanitizer == null) {
            sanitizeEncodedUriString = javaUri.toString();
        } else {
            sanitizeEncodedUriString = dataSanitizer.sanitizeEncodedUriString(javaUri.toString());
        }
        objArr[0] = sanitizeEncodedUriString;
        if (dataSanitizer == null) {
            sanitizeURIToString = androidUri.toString();
        } else {
            sanitizeURIToString = dataSanitizer.sanitizeURIToString(androidUri);
        }
        objArr[1] = sanitizeURIToString;
        objArr[2] = debugInfo;
        objArr[3] = uri;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }

    private static void urisMatchMightThrowOnHier(String uri, URI javaUri, Uri androidUri, boolean skipAuthority, @Nullable DataSanitizer dataSanitizer) {
        String sanitizeEncodedUriString;
        String sanitizeURIToString;
        boolean schemeMatch = stringEquals(javaUri.getScheme(), androidUri.getScheme());
        boolean authorityMatch = stringEquals(javaUri.getAuthority(), androidUri.getAuthority());
        boolean pathMatch = stringEquals(javaUri.getPath(), androidUri.getPath());
        String debugInfo = "";
        if (!schemeMatch) {
            debugInfo = "" + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", javaUri.getScheme(), androidUri.getScheme());
        }
        if (!skipAuthority && !authorityMatch) {
            debugInfo = debugInfo + String.format(Locale.US, "javaUri authority: \"%s\". androidUri authority: \"%s\".", javaUri.getAuthority(), androidUri.getAuthority());
        }
        if (!pathMatch) {
            debugInfo = debugInfo + String.format(Locale.US, "javaUri path: \"%s\". androidUri path: \"%s\".", javaUri.getPath(), androidUri.getPath());
        }
        if (schemeMatch && authorityMatch && pathMatch) {
            return;
        }
        Locale locale = Locale.US;
        Object[] objArr = new Object[4];
        if (dataSanitizer == null) {
            sanitizeEncodedUriString = javaUri.toString();
        } else {
            sanitizeEncodedUriString = dataSanitizer.sanitizeEncodedUriString(javaUri.toString());
        }
        objArr[0] = sanitizeEncodedUriString;
        if (dataSanitizer == null) {
            sanitizeURIToString = androidUri.toString();
        } else {
            sanitizeURIToString = dataSanitizer.sanitizeURIToString(androidUri);
        }
        objArr[1] = sanitizeURIToString;
        objArr[2] = debugInfo;
        objArr[3] = uri;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }

    private static boolean stringEquals(@Nullable String strOne, @Nullable String strTwo) {
        if (strOne == null || strOne.equals("")) {
            return strTwo == null || strTwo.equals("");
        }
        return strOne.equals(strTwo);
    }
}
