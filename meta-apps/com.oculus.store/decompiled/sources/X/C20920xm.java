package X;

import android.webkit.CookieManager;
import java.net.CookieHandler;
import java.net.URI;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0xm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20920xm extends CookieHandler {
    public CookieManager A00;

    @Override // java.net.CookieHandler
    public final Map<String, List<String>> get(URI uri, Map<String, ? extends List<String>> map) {
        String cookie;
        C12060fs.A0P(uri, 0);
        CookieManager cookieManager = this.A00;
        if (cookieManager == null) {
            try {
                cookieManager = CookieManager.getInstance();
                this.A00 = cookieManager;
            } catch (IllegalArgumentException | Exception unused) {
                cookieManager = null;
            }
        }
        if (cookieManager == null || (cookie = cookieManager.getCookie(uri.toString())) == null || cookie.length() == 0) {
            return C13880jg.A00;
        }
        C12230gM c12230gM = new C12230gM("Cookie", Collections.singletonList(cookie));
        return Collections.singletonMap(c12230gM.first, c12230gM.second);
    }

    @Override // java.net.CookieHandler
    public final void put(URI uri, Map<String, ? extends List<String>> map) {
        boolean zA0d = C12060fs.A0d(uri, map);
        String strA0E = C12060fs.A0E(uri);
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            String strA0m = AnonymousClass001.A0m(entryA0x);
            List list = (List) entryA0x.getValue();
            if ((strA0m != null && strA0m.equalsIgnoreCase("Set-cookie")) || (strA0m != null && strA0m.equalsIgnoreCase("Set-cookie2"))) {
                C12060fs.A0P(list, zA0d ? 1 : 0);
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    String strA0k = AnonymousClass001.A0k(it);
                    CookieManager cookieManager = this.A00;
                    if (cookieManager == null) {
                        try {
                            cookieManager = CookieManager.getInstance();
                            this.A00 = cookieManager;
                        } catch (IllegalArgumentException | Exception unused) {
                        }
                    }
                    if (cookieManager != null) {
                        cookieManager.setCookie(strA0E, strA0k, null);
                    }
                }
                CookieManager cookieManager2 = this.A00;
                if (cookieManager2 == null) {
                    try {
                        cookieManager2 = CookieManager.getInstance();
                        this.A00 = cookieManager2;
                    } catch (IllegalArgumentException | Exception unused2) {
                    }
                }
                if (cookieManager2 != null) {
                    cookieManager2.flush();
                }
            }
        }
    }
}
