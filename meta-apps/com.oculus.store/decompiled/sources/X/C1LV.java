package X;

import com.facebook.tigon.iface.TigonRequest;
import java.io.IOException;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1LV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1LV {
    public static final Map<C1L8, Integer> A00;
    public static final C1LW[] A01;

    static {
        C1LW[] c1lwArr = new C1LW[61];
        C1LW c1lw = new C1LW("", C1LW.A05);
        C1L8 c1l8 = C1LW.A06;
        C1LW c1lw2 = new C1LW(TigonRequest.GET, c1l8);
        C1LW c1lw3 = new C1LW(TigonRequest.POST, c1l8);
        C1L8 c1l82 = C1LW.A07;
        C1LW c1lw4 = new C1LW("/", c1l82);
        C1LW c1lw5 = new C1LW("/index.html", c1l82);
        C1L8 c1l83 = C1LW.A08;
        C1LW c1lw6 = new C1LW("http", c1l83);
        C1LW c1lw7 = new C1LW("https", c1l83);
        C1L8 c1l84 = C1LW.A04;
        System.arraycopy(new C1LW[]{c1lw, c1lw2, c1lw3, c1lw4, c1lw5, c1lw6, c1lw7, new C1LW("200", c1l84), new C1LW("204", c1l84), new C1LW("206", c1l84), new C1LW("304", c1l84), new C1LW("400", c1l84), new C1LW("404", c1l84), new C1LW("500", c1l84), new C1LW("accept-charset", ""), new C1LW("accept-encoding", "gzip, deflate"), new C1LW("accept-language", ""), new C1LW("accept-ranges", ""), new C1LW("accept", ""), new C1LW("access-control-allow-origin", ""), new C1LW("age", ""), new C1LW("allow", ""), new C1LW("authorization", ""), new C1LW("cache-control", ""), new C1LW("content-disposition", ""), new C1LW("content-encoding", ""), new C1LW("content-language", "")}, 0, c1lwArr, 0, 27);
        System.arraycopy(new C1LW[]{new C1LW("content-length", ""), new C1LW("content-location", ""), new C1LW("content-range", ""), new C1LW("content-type", ""), new C1LW("cookie", ""), new C1LW("date", ""), new C1LW("etag", ""), new C1LW("expect", ""), new C1LW("expires", ""), new C1LW("from", ""), new C1LW("host", ""), new C1LW("if-match", ""), new C1LW("if-modified-since", ""), new C1LW("if-none-match", ""), new C1LW("if-range", ""), new C1LW("if-unmodified-since", ""), new C1LW("last-modified", ""), new C1LW("link", ""), new C1LW("location", ""), new C1LW("max-forwards", ""), new C1LW("proxy-authenticate", ""), new C1LW("proxy-authorization", ""), new C1LW("range", ""), new C1LW("referer", ""), new C1LW("refresh", ""), new C1LW("retry-after", ""), new C1LW("server", "")}, 0, c1lwArr, 27, 27);
        System.arraycopy(new C1LW[]{new C1LW("set-cookie", ""), new C1LW("strict-transport-security", ""), new C1LW("transfer-encoding", ""), new C1LW("user-agent", ""), new C1LW("vary", ""), new C1LW("via", ""), new C1LW("www-authenticate", "")}, 0, c1lwArr, 54, 7);
        A01 = c1lwArr;
        LinkedHashMap linkedHashMap = new LinkedHashMap(61);
        int i = 0;
        do {
            if (!linkedHashMap.containsKey(c1lwArr[i].A01)) {
                linkedHashMap.put(c1lwArr[i].A01, Integer.valueOf(i));
            }
            i++;
        } while (i < 61);
        A00 = Collections.unmodifiableMap(linkedHashMap);
    }

    public static void A00(C1L8 c1l8) throws IOException {
        int iA04 = c1l8.A04();
        for (int i = 0; i < iA04; i++) {
            byte bA03 = c1l8.A03(i);
            if (bA03 >= 65 && bA03 <= 90) {
                throw new IOException(AbstractC10410d4.A0G("PROTOCOL_ERROR response malformed: mixed case name: ", c1l8.A02()));
            }
        }
    }
}
