package com.facebook.secure.uriparser;

import android.annotation.SuppressLint;
import android.net.Uri;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes.dex */
public final class SecureUriParser {
    public static Uri parseEncodedRFC2396$6367e5(String str) {
        Uri parse = Uri.parse(str);
        if (!(parse.getScheme() == null ? true : parse.getScheme().matches("([a-zA-Z][a-zA-Z0-9+.-]*)?"))) {
            return parseEncodedRFC2396Reverse$6367e5(str);
        }
        if (parse.isOpaque()) {
            urisMatchMightThrowOnOpaque$7240346b(str, createOpaqueJavaUriFromAndroidUri$14a78a0b(str, parse), parse);
        } else {
            URI createHierJavaUriFromAndroidUri$14a78a0b = createHierJavaUriFromAndroidUri$14a78a0b(str, parse);
            urisMatchMightThrowOnHier$616b208d(str, createHierJavaUriFromAndroidUri$14a78a0b, parse, shouldSkipAuthority(createHierJavaUriFromAndroidUri$14a78a0b, parse));
        }
        return parse;
    }

    private static Uri parseEncodedRFC2396Reverse$6367e5(String str) {
        try {
            URI uri = new URI(str);
            if (uri.isOpaque()) {
                Uri build = new Uri.Builder().scheme(uri.getScheme()).encodedOpaquePart(uri.getRawSchemeSpecificPart()).encodedFragment(uri.getRawFragment()).build();
                urisMatchMightThrowOnOpaque$7240346b(str, uri, build);
                return build;
            }
            Uri build2 = new Uri.Builder().scheme(uri.getScheme()).encodedAuthority(uri.getRawAuthority()).encodedPath(uri.getRawPath()).encodedQuery(uri.getRawQuery()).encodedFragment(uri.getRawFragment()).build();
            urisMatchMightThrowOnHier$616b208d(str, uri, build2, false);
            return build2;
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException$1473d1c2(str, e);
        }
    }

    private static URI createOpaqueJavaUriFromAndroidUri$14a78a0b(String str, Uri uri) {
        try {
            return new URI(uri.getScheme(), uri.getSchemeSpecificPart(), uri.getFragment());
        } catch (URISyntaxException e) {
            throw createOnParsingJavaUriFailException$1473d1c2(str, e);
        }
    }

    private static URI createHierJavaUriFromAndroidUri$14a78a0b(String str, Uri uri) {
        try {
            return new URI(uri.getScheme(), uri.getUserInfo(), uri.getHost(), uri.getPort(), uri.getPath(), uri.getQuery(), uri.getFragment());
        } catch (URISyntaxException e) {
            URI createHierJavaUriFromAndroidUriSecondTry = createHierJavaUriFromAndroidUriSecondTry(uri);
            if (createHierJavaUriFromAndroidUriSecondTry != null) {
                return createHierJavaUriFromAndroidUriSecondTry;
            }
            throw createOnParsingJavaUriFailException$1473d1c2(str, e);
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

    private static SecurityException createOnParsingJavaUriFailException$1473d1c2(String str, URISyntaxException uRISyntaxException) {
        return new SecurityException(String.format(Locale.US, "Parsing url %s caused exception: %s.", str, uRISyntaxException.getMessage()));
    }

    private static void urisMatchMightThrowOnOpaque$7240346b(String str, URI uri, Uri uri2) {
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
        throw new SecurityException(String.format(Locale.US, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", uri.toString(), uri2.toString(), str2, str));
    }

    private static void urisMatchMightThrowOnHier$616b208d(String str, URI uri, Uri uri2, boolean z) {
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
        if (!stringEquals || !stringEquals2 || !stringEquals3) {
            throw new SecurityException(String.format(Locale.US, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", uri.toString(), uri2.toString(), str2, str));
        }
    }

    private static boolean stringEquals(@Nullable String str, @Nullable String str2) {
        if (str == null || str.equals("")) {
            return str2 == null || str2.equals("");
        }
        return str.equals(str2);
    }
}
