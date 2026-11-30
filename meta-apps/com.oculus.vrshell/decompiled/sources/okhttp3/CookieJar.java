package okhttp3;

import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public interface CookieJar {
    public static final CookieJar NO_COOKIES = new CookieJar() { // from class: okhttp3.CookieJar.1
        @Override // okhttp3.CookieJar
        public final List<Cookie> loadForRequest$792063fe() {
            return Collections.emptyList();
        }
    };

    List<Cookie> loadForRequest$792063fe();
}
