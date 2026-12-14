package X;

import android.text.TextUtils;
import android.webkit.CookieManager;
import java.net.CookieHandler;
import java.net.URI;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0bp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05040bp extends CookieHandler {
    public CookieManager A00;
    public final C06650ft A01;
    public final C05140bz A02 = new C05140bz(this);

    @Override // java.net.CookieHandler
    public final Map get(URI uri, Map map) {
        CookieManager cookieManager;
        CookieManager cookieManager2 = this.A00;
        if (cookieManager2 == null) {
            cookieManager = null;
            try {
                cookieManager2 = CookieManager.getInstance();
                this.A00 = cookieManager2;
            } catch (IllegalArgumentException | Exception unused) {
            }
        }
        cookieManager = cookieManager2;
        if (cookieManager != null) {
            String cookie = cookieManager.getCookie(uri.toString());
            if (!TextUtils.isEmpty(cookie)) {
                return Collections.singletonMap("Cookie", Collections.singletonList(cookie));
            }
        }
        return Collections.emptyMap();
    }

    public C05040bp(C06650ft c06650ft) {
        this.A01 = c06650ft;
    }

    @Override // java.net.CookieHandler
    public final void put(URI uri, Map map) {
        String obj = uri.toString();
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            String A0U = AnonymousClass000.A0U(A0p);
            if (A0U != null && (A0U.equalsIgnoreCase("Set-cookie") || A0U.equalsIgnoreCase("Set-cookie2"))) {
                List list = (List) A0p.getValue();
                CookieManager cookieManager = this.A00;
                if (cookieManager == null) {
                    try {
                        cookieManager = CookieManager.getInstance();
                        this.A00 = cookieManager;
                    } catch (IllegalArgumentException | Exception unused) {
                    }
                }
                if (cookieManager != null) {
                    Iterator it = list.iterator();
                    while (it.hasNext()) {
                        String A0T = AnonymousClass000.A0T(it);
                        CookieManager cookieManager2 = this.A00;
                        if (cookieManager2 == null) {
                            try {
                                cookieManager2 = CookieManager.getInstance();
                                this.A00 = cookieManager2;
                            } catch (IllegalArgumentException | Exception unused2) {
                            }
                        }
                        if (cookieManager2 != null) {
                            cookieManager2.setCookie(obj, A0T, null);
                        }
                    }
                    cookieManager.flush();
                }
            }
        }
    }
}
