package X;

import com.facebook.tigon.iface.TigonRequest;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1K0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1K0 {
    public String A00;
    public Map<Class<?>, Object> A01;
    public C1K4 A02;
    public C25751Kw A03;
    public C1KE A04;

    public C1K0(C1K2 c1k2) {
        Map<Class<?>, Object> map = Collections.EMPTY_MAP;
        this.A01 = map;
        this.A03 = c1k2.A03;
        this.A00 = c1k2.A00;
        this.A04 = c1k2.A04;
        Map<Class<?>, Object> map2 = c1k2.A01;
        this.A01 = map2.isEmpty() ? map : new LinkedHashMap<>(map2);
        this.A02 = c1k2.A02.A05();
    }

    public static C1K2 A00(String str) {
        C1K0 c1k0 = new C1K0();
        c1k0.A02(str);
        return c1k0.A01();
    }

    public final C1K2 A01() {
        if (this.A03 != null) {
            return new C1K2(this);
        }
        throw new IllegalStateException("url == null");
    }

    public final void A02(String str) {
        String str2;
        String strA0G = str;
        if (str == null) {
            throw new NullPointerException("url == null");
        }
        int i = 3;
        if (!strA0G.regionMatches(true, 0, "ws:", 0, 3)) {
            i = 4;
            str2 = strA0G.regionMatches(true, 0, "wss:", 0, 4) ? "https:" : "http:";
            C25741Kv c25741Kv = new C25741Kv();
            c25741Kv.A08(strA0G, null);
            A04(c25741Kv.A01());
        }
        strA0G = AbstractC10410d4.A0G(str2, str.substring(i));
        C25741Kv c25741Kv2 = new C25741Kv();
        c25741Kv2.A08(strA0G, null);
        A04(c25741Kv2.A01());
    }

    public final void A03(String str, C1KE c1ke) {
        if (str == null) {
            throw new NullPointerException("method == null");
        }
        if (str.length() == 0) {
            throw new IllegalArgumentException("method.length() == 0");
        }
        if (c1ke != null) {
            if (str.equals(TigonRequest.GET) || str.equals(TigonRequest.HEAD)) {
                throw new IllegalArgumentException(AbstractC10410d4.A0O("method ", str, " must not have a request body."));
            }
        } else if (str.equals(TigonRequest.POST) || str.equals("PUT") || str.equals("PATCH") || str.equals("PROPPATCH") || str.equals("REPORT")) {
            throw new IllegalArgumentException(AbstractC10410d4.A0O("method ", str, " must have a request body."));
        }
        this.A00 = str;
        this.A04 = c1ke;
    }

    public final void A04(C25751Kw c25751Kw) {
        if (c25751Kw == null) {
            throw new NullPointerException("url == null");
        }
        this.A03 = c25751Kw;
    }

    public C1K0() {
        this.A01 = Collections.EMPTY_MAP;
        this.A00 = TigonRequest.GET;
        this.A02 = new C1K4();
    }
}
