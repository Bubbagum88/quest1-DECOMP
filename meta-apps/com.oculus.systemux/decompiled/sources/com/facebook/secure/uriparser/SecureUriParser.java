package com.facebook.secure.uriparser;

import android.annotation.SuppressLint;
import android.net.Uri;
import com.facebook.secure.sanitizer.intf.DataSanitizer;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes.dex */
public final class SecureUriParser {
    public static Uri parseEncodedRFC2396(String str, @Nullable DataSanitizer dataSanitizer) throws SecurityException {
        Uri uri = Uri.parse(str);
        if (!validateScheme(uri)) {
            return parseEncodedRFC2396Reverse(str, dataSanitizer);
        }
        validateMightThrow(str, uri, dataSanitizer);
        return uri;
    }

    public static Uri parseEncodedRFC2396(String str) {
        return parseEncodedRFC2396(str, null);
    }

    private static void validateMightThrow(String str, Uri uri, @Nullable DataSanitizer dataSanitizer) throws SecurityException {
        if (uri.isOpaque()) {
            urisMatchMightThrowOnOpaque(str, createOpaqueJavaUriFromAndroidUri(str, uri, dataSanitizer), uri, dataSanitizer);
        } else {
            URI uriCreateHierJavaUriFromAndroidUri = createHierJavaUriFromAndroidUri(str, uri, dataSanitizer);
            urisMatchMightThrowOnHier(str, uriCreateHierJavaUriFromAndroidUri, uri, shouldSkipAuthority(uriCreateHierJavaUriFromAndroidUri, uri), dataSanitizer);
        }
    }

    private static boolean validateScheme(Uri uri) {
        if (uri.getScheme() == null) {
            return true;
        }
        return uri.getScheme().matches("([a-zA-Z][a-zA-Z0-9+.-]*)?");
    }

    private static Uri parseEncodedRFC2396Reverse(String str, @Nullable DataSanitizer dataSanitizer) {
        try {
            URI uri = new URI(str);
            if (uri.isOpaque()) {
                Uri uriCreateOpaqueAndroidUriFromJavaUri = createOpaqueAndroidUriFromJavaUri(uri);
                urisMatchMightThrowOnOpaque(str, uri, uriCreateOpaqueAndroidUriFromJavaUri, dataSanitizer);
                return uriCreateOpaqueAndroidUriFromJavaUri;
            }
            Uri uriCreateHierAndroidUriFromJavaUri = createHierAndroidUriFromJavaUri(uri);
            urisMatchMightThrowOnHier(str, uri, uriCreateHierAndroidUriFromJavaUri, false, dataSanitizer);
            return uriCreateHierAndroidUriFromJavaUri;
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException(str, e, dataSanitizer);
        }
    }

    private static Uri createOpaqueAndroidUriFromJavaUri(URI uri) {
        return new Uri.Builder().scheme(uri.getScheme()).encodedOpaquePart(uri.getRawSchemeSpecificPart()).encodedFragment(uri.getRawFragment()).build();
    }

    private static Uri createHierAndroidUriFromJavaUri(URI uri) {
        return new Uri.Builder().scheme(uri.getScheme()).encodedAuthority(uri.getRawAuthority()).encodedPath(uri.getRawPath()).encodedQuery(uri.getRawQuery()).encodedFragment(uri.getRawFragment()).build();
    }

    private static URI createOpaqueJavaUriFromAndroidUri(String str, Uri uri, @Nullable DataSanitizer dataSanitizer) {
        try {
            return new URI(uri.getScheme(), uri.getSchemeSpecificPart(), uri.getFragment());
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException(str, e, dataSanitizer);
        }
    }

    private static URI createHierJavaUriFromAndroidUri(String str, Uri uri, @Nullable DataSanitizer dataSanitizer) {
        try {
            return new URI(uri.getScheme(), uri.getUserInfo(), uri.getHost(), uri.getPort(), uri.getPath(), uri.getQuery(), uri.getFragment());
        } catch (URISyntaxException e) {
            URI uriCreateHierJavaUriFromAndroidUriSecondTry = createHierJavaUriFromAndroidUriSecondTry(uri);
            if (uriCreateHierJavaUriFromAndroidUriSecondTry != null) {
                return uriCreateHierJavaUriFromAndroidUriSecondTry;
            }
            throw createOnParsingJavaUriFailException(str, e, dataSanitizer);
        }
    }

    @Nullable
    private static URI createHierJavaUriFromAndroidUriSecondTry(Uri uri) {
        try {
            URI uri2 = new URI(uri.toString());
            if (shouldSkipAuthority(uri2, uri)) {
                return uri2;
            }
            return null;
        } catch (URISyntaxException unused) {
            return null;
        }
    }

    private static boolean shouldSkipAuthority(URI uri, Uri uri2) {
        String host = uri2.getHost();
        return uri.getHost() == null && host != null && host.contains("_");
    }

    private static SecurityException createOnParsingJavaUriFailException(String str, URISyntaxException uRISyntaxException, @Nullable DataSanitizer dataSanitizer) {
        Locale locale = Locale.US;
        Object[] objArr = new Object[2];
        if (dataSanitizer != null) {
            str = dataSanitizer.sanitizeEncodedUriString(str);
        }
        objArr[0] = str;
        objArr[1] = uRISyntaxException.getMessage();
        return new SecurityException(String.format(locale, "Parsing url %s caused exception: %s.", objArr));
    }

    private static void urisMatchMightThrowOnOpaque(String str, URI uri, Uri uri2, @Nullable DataSanitizer dataSanitizer) {
        String strSanitizeEncodedUriString;
        String strSanitizeURIToString;
        boolean zStringEquals = stringEquals(uri.getScheme(), uri2.getScheme());
        boolean zStringEquals2 = stringEquals(uri.getSchemeSpecificPart(), uri2.getSchemeSpecificPart());
        if (zStringEquals && zStringEquals2) {
            return;
        }
        String str2 = "";
        if (!zStringEquals) {
            str2 = "" + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri.getScheme(), uri2.getScheme());
        }
        if (!zStringEquals2) {
            str2 = str2 + String.format(Locale.US, "javaUri opaque part: \"%s\". androidUri opaque part: \"%s\".", uri.getSchemeSpecificPart(), uri2.getSchemeSpecificPart());
        }
        Locale locale = Locale.US;
        Object[] objArr = new Object[4];
        if (dataSanitizer == null) {
            strSanitizeEncodedUriString = uri.toString();
        } else {
            strSanitizeEncodedUriString = dataSanitizer.sanitizeEncodedUriString(uri.toString());
        }
        objArr[0] = strSanitizeEncodedUriString;
        if (dataSanitizer == null) {
            strSanitizeURIToString = uri2.toString();
        } else {
            strSanitizeURIToString = dataSanitizer.sanitizeURIToString(uri2);
        }
        objArr[1] = strSanitizeURIToString;
        objArr[2] = str2;
        objArr[3] = str;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }

    private static void urisMatchMightThrowOnHier(String str, URI uri, Uri uri2, boolean z, @Nullable DataSanitizer dataSanitizer) {
        String strSanitizeEncodedUriString;
        String strSanitizeURIToString;
        boolean zStringEquals = stringEquals(uri.getScheme(), uri2.getScheme());
        boolean zStringEquals2 = stringEquals(uri.getAuthority(), uri2.getAuthority());
        boolean zStringEquals3 = stringEquals(uri.getPath(), uri2.getPath());
        String str2 = "";
        if (!zStringEquals) {
            str2 = "" + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri.getScheme(), uri2.getScheme());
        }
        if (!z && !zStringEquals2) {
            str2 = str2 + String.format(Locale.US, "javaUri authority: \"%s\". androidUri authority: \"%s\".", uri.getAuthority(), uri2.getAuthority());
        }
        if (!zStringEquals3) {
            str2 = str2 + String.format(Locale.US, "javaUri path: \"%s\". androidUri path: \"%s\".", uri.getPath(), uri2.getPath());
        }
        if (zStringEquals && zStringEquals2 && zStringEquals3) {
            return;
        }
        Locale locale = Locale.US;
        Object[] objArr = new Object[4];
        if (dataSanitizer == null) {
            strSanitizeEncodedUriString = uri.toString();
        } else {
            strSanitizeEncodedUriString = dataSanitizer.sanitizeEncodedUriString(uri.toString());
        }
        objArr[0] = strSanitizeEncodedUriString;
        if (dataSanitizer == null) {
            strSanitizeURIToString = uri2.toString();
        } else {
            strSanitizeURIToString = dataSanitizer.sanitizeURIToString(uri2);
        }
        objArr[1] = strSanitizeURIToString;
        objArr[2] = str2;
        objArr[3] = str;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }

    private static boolean stringEquals(@Nullable String str, @Nullable String str2) {
        if (str == null || str.equals("")) {
            return str2 == null || str2.equals("");
        }
        return str.equals(str2);
    }
}
