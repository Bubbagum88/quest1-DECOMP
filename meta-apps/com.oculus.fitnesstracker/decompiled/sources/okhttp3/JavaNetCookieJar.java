package okhttp3;

import X.AnonymousClass000;
import java.io.IOException;
import java.net.CookieHandler;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import okhttp3.Cookie;
import okhttp3.internal.Util;
import okhttp3.internal.platform.Platform;

/* loaded from: classes2.dex */
public final class JavaNetCookieJar implements CookieJar {
    public final CookieHandler cookieHandler;

    @Override // okhttp3.CookieJar
    public void saveFromResponse(HttpUrl httpUrl, List list) {
        if (this.cookieHandler != null) {
            ArrayList A0i = AnonymousClass000.A0i();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                A0i.add(((Cookie) it.next()).toString(true));
            }
            try {
                this.cookieHandler.put(httpUrl.uri(), Collections.singletonMap("Set-Cookie", A0i));
            } catch (IOException e) {
                Platform.PLATFORM.log(5, AnonymousClass000.A0M(httpUrl.resolve("/..."), AnonymousClass000.A0h("Saving cookies failed for ")), e);
            }
        }
    }

    public JavaNetCookieJar(CookieHandler cookieHandler) {
        this.cookieHandler = cookieHandler;
    }

    private List decodeHeaderAsJavaNetCookies(HttpUrl httpUrl, String str) {
        ArrayList A0i = AnonymousClass000.A0i();
        int length = str.length();
        int i = 0;
        while (i < length) {
            int delimiterOffset = Util.delimiterOffset(str, i, length, ";,");
            int delimiterOffset2 = Util.delimiterOffset(str, i, delimiterOffset, '=');
            String trimSubstring = Util.trimSubstring(str, i, delimiterOffset2);
            if (!trimSubstring.startsWith("$")) {
                String trimSubstring2 = delimiterOffset2 < delimiterOffset ? Util.trimSubstring(str, delimiterOffset2 + 1, delimiterOffset) : "";
                if (trimSubstring2.startsWith("\"") && trimSubstring2.endsWith("\"")) {
                    trimSubstring2 = trimSubstring2.substring(1, trimSubstring2.length() - 1);
                }
                Cookie.Builder builder = new Cookie.Builder();
                builder.name(trimSubstring);
                builder.value(trimSubstring2);
                builder.domain(httpUrl.host);
                A0i.add(new Cookie(builder));
            }
            i = delimiterOffset + 1;
        }
        return A0i;
    }

    @Override // okhttp3.CookieJar
    public List loadForRequest(HttpUrl httpUrl) {
        try {
            ArrayList arrayList = null;
            Iterator A0o = AnonymousClass000.A0o(this.cookieHandler.get(httpUrl.uri(), Collections.emptyMap()));
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                String A0U = AnonymousClass000.A0U(A0p);
                if ("Cookie".equalsIgnoreCase(A0U) || "Cookie2".equalsIgnoreCase(A0U)) {
                    if (!((List) A0p.getValue()).isEmpty()) {
                        Iterator it = ((List) A0p.getValue()).iterator();
                        while (it.hasNext()) {
                            String A0T = AnonymousClass000.A0T(it);
                            if (arrayList == null) {
                                arrayList = AnonymousClass000.A0i();
                            }
                            arrayList.addAll(decodeHeaderAsJavaNetCookies(httpUrl, A0T));
                        }
                    }
                }
            }
            return arrayList != null ? Collections.unmodifiableList(arrayList) : Collections.emptyList();
        } catch (IOException e) {
            Platform.PLATFORM.log(5, AnonymousClass000.A0M(httpUrl.resolve("/..."), AnonymousClass000.A0h("Loading cookies failed for ")), e);
            return Collections.emptyList();
        }
    }
}
