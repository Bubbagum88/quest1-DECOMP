package com.facebook.d.h;

import android.net.Uri;
import android.util.Log;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Locale;

/* loaded from: classes.dex */
public class a {

    /* renamed from: a, reason: collision with root package name */
    private static a f42a;
    private final boolean b;
    private final String c;

    private a(boolean z, String str) {
        this.b = z;
        this.c = String.format("LifecycleEvents (%s)", str);
    }

    public static Uri a(String str, com.facebook.d.e.a.a aVar) {
        Uri parse = Uri.parse(str);
        if (!(parse.getScheme() == null ? true : parse.getScheme().matches("([a-zA-Z][a-zA-Z0-9+.-]*)?"))) {
            return b(str, null);
        }
        if (parse.isOpaque()) {
            a(str, a(str, parse, (com.facebook.d.e.a.a) null), parse, null);
        } else {
            URI b = b(str, parse, null);
            a(str, b, parse, a(b, parse), null);
        }
        return parse;
    }

    public static a a() {
        return f42a;
    }

    private static SecurityException a(String str, URISyntaxException uRISyntaxException, com.facebook.d.e.a.a aVar) {
        Locale locale = Locale.US;
        Object[] objArr = new Object[2];
        if (aVar != null) {
            str = aVar.a(str);
        }
        objArr[0] = str;
        objArr[1] = uRISyntaxException.getMessage();
        return new SecurityException(String.format(locale, "Parsing url %s caused exception: %s.", objArr));
    }

    private static URI a(Uri uri) {
        try {
            URI uri2 = new URI(uri.toString());
            if (a(uri2, uri)) {
                return uri2;
            }
            return null;
        } catch (URISyntaxException unused) {
            return null;
        }
    }

    private static URI a(String str, Uri uri, com.facebook.d.e.a.a aVar) {
        try {
            return new URI(uri.getScheme(), uri.getSchemeSpecificPart(), uri.getFragment());
        } catch (URISyntaxException e) {
            throw a(str, e, aVar);
        }
    }

    private void a(String str) {
        Log.i(this.c, str);
    }

    private static void a(String str, URI uri, Uri uri2, com.facebook.d.e.a.a aVar) {
        boolean a2 = a(uri.getScheme(), uri2.getScheme());
        boolean a3 = a(uri.getSchemeSpecificPart(), uri2.getSchemeSpecificPart());
        if (a2 && a3) {
            return;
        }
        String str2 = "";
        if (!a2) {
            str2 = "" + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri.getScheme(), uri2.getScheme());
        }
        if (!a3) {
            str2 = str2 + String.format(Locale.US, "javaUri opaque part: \"%s\". androidUri opaque part: \"%s\".", uri.getSchemeSpecificPart(), uri2.getSchemeSpecificPart());
        }
        Locale locale = Locale.US;
        Object[] objArr = new Object[4];
        String uri3 = uri.toString();
        if (aVar != null) {
            uri3 = aVar.a(uri3);
        }
        objArr[0] = uri3;
        objArr[1] = aVar == null ? uri2.toString() : aVar.a(uri2);
        objArr[2] = str2;
        objArr[3] = str;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }

    private static void a(String str, URI uri, Uri uri2, boolean z, com.facebook.d.e.a.a aVar) {
        boolean a2 = a(uri.getScheme(), uri2.getScheme());
        boolean a3 = a(uri.getAuthority(), uri2.getAuthority());
        boolean a4 = a(uri.getPath(), uri2.getPath());
        String str2 = "";
        if (!a2) {
            str2 = "" + String.format(Locale.US, "javaUri scheme: \"%s\". androidUri scheme: \"%s\".", uri.getScheme(), uri2.getScheme());
        }
        if (!z && !a3) {
            str2 = str2 + String.format(Locale.US, "javaUri authority: \"%s\". androidUri authority: \"%s\".", uri.getAuthority(), uri2.getAuthority());
        }
        if (!a4) {
            str2 = str2 + String.format(Locale.US, "javaUri path: \"%s\". androidUri path: \"%s\".", uri.getPath(), uri2.getPath());
        }
        if (a2 && a3 && a4) {
            return;
        }
        Locale locale = Locale.US;
        Object[] objArr = new Object[4];
        String uri3 = uri.toString();
        if (aVar != null) {
            uri3 = aVar.a(uri3);
        }
        objArr[0] = uri3;
        objArr[1] = aVar == null ? uri2.toString() : aVar.a(uri2);
        objArr[2] = str2;
        objArr[3] = str;
        throw new SecurityException(String.format(locale, "java uri \"%s\" not equal to android uri \"%s\". Debug info: %s. Original uri: %s", objArr));
    }

    public static void a(boolean z, String str) {
        if (f42a == null) {
            f42a = new a(z, str);
        }
    }

    private static boolean a(String str, String str2) {
        return (str == null || str.equals("")) ? str2 == null || str2.equals("") : str.equals(str2);
    }

    private static boolean a(URI uri, Uri uri2) {
        String host = uri2.getHost();
        return uri.getHost() == null && host != null && host.contains("_");
    }

    private static Uri b(String str, com.facebook.d.e.a.a aVar) {
        try {
            URI uri = new URI(str);
            if (uri.isOpaque()) {
                Uri build = new Uri.Builder().scheme(uri.getScheme()).encodedOpaquePart(uri.getRawSchemeSpecificPart()).encodedFragment(uri.getRawFragment()).build();
                a(str, uri, build, aVar);
                return build;
            }
            Uri build2 = new Uri.Builder().scheme(uri.getScheme()).encodedAuthority(uri.getRawAuthority()).encodedPath(uri.getRawPath()).encodedQuery(uri.getRawQuery()).encodedFragment(uri.getRawFragment()).build();
            a(str, uri, build2, false, aVar);
            return build2;
        } catch (URISyntaxException e) {
            throw a(str, e, aVar);
        }
    }

    private static URI b(String str, Uri uri, com.facebook.d.e.a.a aVar) {
        try {
            return new URI(uri.getScheme(), uri.getUserInfo(), uri.getHost(), uri.getPort(), uri.getPath(), uri.getQuery(), uri.getFragment());
        } catch (URISyntaxException e) {
            URI a2 = a(uri);
            if (a2 != null) {
                return a2;
            }
            throw a(str, e, aVar);
        }
    }

    public void a(String str, boolean z) {
        if (this.b) {
            Object[] objArr = new Object[2];
            objArr[0] = z ? "sent" : "failed to send";
            objArr[1] = str;
            a(String.format("ShellIPCManager - lifecycle message %s (state: %s)", objArr));
        }
    }

    public void a(boolean z) {
        if (this.b) {
            a(String.format("ShellIPCManager - service disconnected (%s)", z ? "unexpected" : "expected"));
        }
    }

    public void b() {
        if (this.b) {
            a("Activity - onCreate");
        }
    }

    public void c() {
        if (this.b) {
            a("Activity - onResume");
        }
    }

    public void d() {
        if (this.b) {
            a("ShellIPCManager - startServiceConnection");
        }
    }

    public void e() {
        if (this.b) {
            a("ShellIPCManager - serviceConnected");
        }
    }

    public void f() {
        if (this.b) {
            a("ShellIPCManager - disconnectService sent");
        }
    }

    public void g() {
        if (this.b) {
            a("ShellIPCManager - shutdownService");
        }
    }

    public void h() {
        if (this.b) {
            a("Activity - onPause");
        }
    }

    public void i() {
        if (this.b) {
            a("Activity - onDestroy");
        }
    }
}
