package com.facebook.secure.uriparser;

import android.annotation.SuppressLint;
import android.net.Uri;
import com.facebook.secure.sanitizer.intf.DataSanitizer;
import com.oculus.common.build.BuildConfig;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes.dex */
public final class SecureUriParser {
    public static Uri parseEncodedRFC2396(String str, @Nullable DataSanitizer dataSanitizer) {
        Uri parse = Uri.parse(str);
        if (!(parse.getScheme() == null ? true : parse.getScheme().matches("([a-zA-Z][a-zA-Z0-9+.-]*)?"))) {
            return parseEncodedRFC2396Reverse(str, null);
        }
        if (parse.isOpaque()) {
            urisMatchMightThrowOnOpaque(str, createOpaqueJavaUriFromAndroidUri(str, parse, null), parse, null);
        } else {
            URI createHierJavaUriFromAndroidUri = createHierJavaUriFromAndroidUri(str, parse, null);
            urisMatchMightThrowOnHier(str, createHierJavaUriFromAndroidUri, parse, shouldSkipAuthority(createHierJavaUriFromAndroidUri, parse), null);
        }
        return parse;
    }

    private static Uri parseEncodedRFC2396Reverse(String str, @Nullable DataSanitizer dataSanitizer) {
        try {
            URI uri = new URI(str);
            if (uri.isOpaque()) {
                Uri build = new Uri.Builder().scheme(uri.getScheme()).encodedOpaquePart(uri.getRawSchemeSpecificPart()).encodedFragment(uri.getRawFragment()).build();
                urisMatchMightThrowOnOpaque(str, uri, build, dataSanitizer);
                return build;
            }
            Uri build2 = new Uri.Builder().scheme(uri.getScheme()).encodedAuthority(uri.getRawAuthority()).encodedPath(uri.getRawPath()).encodedQuery(uri.getRawQuery()).encodedFragment(uri.getRawFragment()).build();
            urisMatchMightThrowOnHier(str, uri, build2, false, dataSanitizer);
            return build2;
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException(str, e, dataSanitizer);
        }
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
            URI createHierJavaUriFromAndroidUriSecondTry = createHierJavaUriFromAndroidUriSecondTry(uri);
            if (createHierJavaUriFromAndroidUriSecondTry != null) {
                return createHierJavaUriFromAndroidUriSecondTry;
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
        String sanitizeEncodedUriString;
        String sanitizeURIToString;
        boolean stringEquals = stringEquals(uri.getScheme(), uri2.getScheme());
        boolean stringEquals2 = stringEquals(uri.getSchemeSpecificPart(), uri2.getSchemeSpecificPart());
        if (stringEquals && stringEquals2) {
            return;
        }
        String str2 = BuildConfig.PROVIDER_SUFFIX;
        if (!stringEquals) {
            str2 = BuildConfig.PROVIDER_SUFFIX + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri.getScheme(), uri2.getScheme());
        }
        if (!stringEquals2) {
            str2 = str2 + String.format(Locale.US, "javaUri opaque part: \"%s\". androidUri opaque part: \"%s\".", uri.getSchemeSpecificPart(), uri2.getSchemeSpecificPart());
        }
        Locale locale = Locale.US;
        Object[] objArr = new Object[4];
        if (dataSanitizer == null) {
            sanitizeEncodedUriString = uri.toString();
        } else {
            sanitizeEncodedUriString = dataSanitizer.sanitizeEncodedUriString(uri.toString());
        }
        objArr[0] = sanitizeEncodedUriString;
        if (dataSanitizer == null) {
            sanitizeURIToString = uri2.toString();
        } else {
            sanitizeURIToString = dataSanitizer.sanitizeURIToString(uri2);
        }
        objArr[1] = sanitizeURIToString;
        objArr[2] = str2;
        objArr[3] = str;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }

    private static void urisMatchMightThrowOnHier(String str, URI uri, Uri uri2, boolean z, @Nullable DataSanitizer dataSanitizer) {
        String sanitizeEncodedUriString;
        String sanitizeURIToString;
        boolean stringEquals = stringEquals(uri.getScheme(), uri2.getScheme());
        boolean stringEquals2 = stringEquals(uri.getAuthority(), uri2.getAuthority());
        boolean stringEquals3 = stringEquals(uri.getPath(), uri2.getPath());
        String str2 = BuildConfig.PROVIDER_SUFFIX;
        if (!stringEquals) {
            str2 = BuildConfig.PROVIDER_SUFFIX + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri.getScheme(), uri2.getScheme());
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
        if (dataSanitizer == null) {
            sanitizeEncodedUriString = uri.toString();
        } else {
            sanitizeEncodedUriString = dataSanitizer.sanitizeEncodedUriString(uri.toString());
        }
        objArr[0] = sanitizeEncodedUriString;
        if (dataSanitizer == null) {
            sanitizeURIToString = uri2.toString();
        } else {
            sanitizeURIToString = dataSanitizer.sanitizeURIToString(uri2);
        }
        objArr[1] = sanitizeURIToString;
        objArr[2] = str2;
        objArr[3] = str;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }

    private static boolean stringEquals(@Nullable String str, @Nullable String str2) {
        if (str == null || str.equals(BuildConfig.PROVIDER_SUFFIX)) {
            return str2 == null || str2.equals(BuildConfig.PROVIDER_SUFFIX);
        }
        return str.equals(str2);
    }
}
