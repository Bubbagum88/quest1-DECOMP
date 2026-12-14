package X;

import android.content.Context;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.TimeUnit;
import okhttp3.Cache;
import okhttp3.Cookie;
import okhttp3.CookieJar;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;

/* renamed from: X.0bO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04790bO {
    public static OkHttpClient.Builder A00() {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        builder.connectTimeout(0L, timeUnit);
        builder.readTimeout(0L, timeUnit);
        builder.writeTimeout(0L, timeUnit);
        builder.cookieJar(new C0d0() { // from class: X.0PQ
            public CookieJar A00 = null;

            @Override // X.C0d0
            public final void A74() {
                this.A00 = null;
            }

            @Override // okhttp3.CookieJar
            public final List loadForRequest(HttpUrl httpUrl) {
                CookieJar cookieJar = this.A00;
                if (cookieJar == null) {
                    return Collections.emptyList();
                }
                List<Cookie> loadForRequest = cookieJar.loadForRequest(httpUrl);
                ArrayList A0i = AnonymousClass000.A0i();
                for (Cookie cookie : loadForRequest) {
                    try {
                        new Headers.Builder().add(cookie.name(), cookie.value());
                        A0i.add(cookie);
                    } catch (IllegalArgumentException unused) {
                    }
                }
                return A0i;
            }

            @Override // okhttp3.CookieJar
            public final void saveFromResponse(HttpUrl httpUrl, List list) {
                CookieJar cookieJar = this.A00;
                if (cookieJar != null) {
                    cookieJar.saveFromResponse(httpUrl, list);
                }
            }

            @Override // X.C0d0
            public final void A7S(CookieJar cookieJar) {
                this.A00 = cookieJar;
            }
        });
        return builder;
    }

    public static OkHttpClient.Builder A02(Context context) {
        OkHttpClient.Builder A00 = A00();
        A00.cache(new Cache(AnonymousClass001.A0E(context.getCacheDir(), "http-cache"), 10485760));
        return A00;
    }

    public static OkHttpClient.Builder A01(Context context) {
        return A02(context);
    }
}
