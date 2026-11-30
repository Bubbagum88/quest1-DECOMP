package com.facebook.secure.uriparser;

import android.annotation.SuppressLint;
import android.net.Uri;
import com.facebook.secure.sanitizer.intf.DataSanitizer;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes.dex */
public final class SecureUriParser {
    public static Uri parseEncodedRFC2396Reverse(String str, DataSanitizer dataSanitizer) {
        try {
            URI uri = new URI(str);
            if (uri.isOpaque()) {
                Uri uriBuild = new Uri.Builder().scheme(uri.getScheme()).encodedOpaquePart(uri.getRawSchemeSpecificPart()).encodedFragment(uri.getRawFragment()).build();
                urisMatchMightThrowOnOpaque(str, uri, uriBuild, dataSanitizer);
                return uriBuild;
            }
            Uri uriBuild2 = new Uri.Builder().scheme(uri.getScheme()).encodedAuthority(uri.getRawAuthority()).encodedPath(uri.getRawPath()).encodedQuery(uri.getRawQuery()).encodedFragment(uri.getRawFragment()).build();
            urisMatchMightThrowOnHier(str, uri, uriBuild2, false, dataSanitizer);
            return uriBuild2;
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException(str, e, dataSanitizer);
        }
    }

    public static URI createOpaqueJavaUriFromAndroidUri(String str, Uri uri, DataSanitizer dataSanitizer) {
        try {
            return new URI(uri.getScheme(), uri.getSchemeSpecificPart(), uri.getFragment());
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException(str, e, dataSanitizer);
        }
    }

    public static URI createHierJavaUriFromAndroidUri(String str, Uri uri, DataSanitizer dataSanitizer) {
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

    public static boolean shouldSkipAuthority(URI uri, Uri uri2) {
        String host = uri2.getHost();
        return uri.getHost() == null && host != null && host.contains("_");
    }

    private static SecurityException createOnParsingJavaUriFailException(String str, URISyntaxException uRISyntaxException, DataSanitizer dataSanitizer) {
        Locale locale = Locale.US;
        Object[] objArr = new Object[2];
        if (dataSanitizer != null) {
            str = dataSanitizer.sanitizeEncodedUriString(str);
        }
        objArr[0] = str;
        objArr[1] = uRISyntaxException.getMessage();
        return new SecurityException(String.format(locale, "Parsing url %s caused exception: %s.", objArr));
    }

    public static void urisMatchMightThrowOnOpaque(String str, URI uri, Uri uri2, DataSanitizer dataSanitizer) {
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

    public static void urisMatchMightThrowOnHier(String str, URI uri, Uri uri2, boolean z, DataSanitizer dataSanitizer) {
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

    private static boolean stringEquals(String str, String str2) {
        if (str == null || str.equals("")) {
            return str2 == null || str2.equals("");
        }
        return str.equals(str2);
    }
}
