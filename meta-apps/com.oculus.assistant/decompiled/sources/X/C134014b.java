package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.tigon.iface.TigonRequest;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.14b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C134014b {
    public static final Map A00;
    public static final C135114m[] A01;

    static {
        C135114m[] c135114mArr = new C135114m[61];
        C135114m c135114m = new C135114m(OacrConstants.AUTO_SPEECH_DOMAIN, C135114m.A05);
        C13I c13i = C135114m.A06;
        C135114m c135114m2 = new C135114m(TigonRequest.GET, c13i);
        C135114m c135114m3 = new C135114m(TigonRequest.POST, c13i);
        C13I c13i2 = C135114m.A07;
        C135114m c135114m4 = new C135114m("/", c13i2);
        C135114m c135114m5 = new C135114m("/index.html", c13i2);
        C13I c13i3 = C135114m.A08;
        C135114m c135114m6 = new C135114m("http", c13i3);
        C135114m c135114m7 = new C135114m("https", c13i3);
        C13I c13i4 = C135114m.A04;
        int i = 0;
        System.arraycopy(new C135114m[]{c135114m, c135114m2, c135114m3, c135114m4, c135114m5, c135114m6, c135114m7, new C135114m("200", c13i4), new C135114m("204", c13i4), new C135114m("206", c13i4), new C135114m("304", c13i4), new C135114m("400", c13i4), new C135114m("404", c13i4), new C135114m("500", c13i4), A00("accept-charset", OacrConstants.AUTO_SPEECH_DOMAIN), A00("accept-encoding", "gzip, deflate"), A00("accept-language", OacrConstants.AUTO_SPEECH_DOMAIN), A00("accept-ranges", OacrConstants.AUTO_SPEECH_DOMAIN), A00("accept", OacrConstants.AUTO_SPEECH_DOMAIN), A00("access-control-allow-origin", OacrConstants.AUTO_SPEECH_DOMAIN), A00("age", OacrConstants.AUTO_SPEECH_DOMAIN), A00("allow", OacrConstants.AUTO_SPEECH_DOMAIN), A00("authorization", OacrConstants.AUTO_SPEECH_DOMAIN), A00("cache-control", OacrConstants.AUTO_SPEECH_DOMAIN), A00("content-disposition", OacrConstants.AUTO_SPEECH_DOMAIN), A00("content-encoding", OacrConstants.AUTO_SPEECH_DOMAIN), A00("content-language", OacrConstants.AUTO_SPEECH_DOMAIN)}, 0, c135114mArr, 0, 27);
        System.arraycopy(new C135114m[]{A00("content-length", OacrConstants.AUTO_SPEECH_DOMAIN), A00("content-location", OacrConstants.AUTO_SPEECH_DOMAIN), A00("content-range", OacrConstants.AUTO_SPEECH_DOMAIN), A00("content-type", OacrConstants.AUTO_SPEECH_DOMAIN), A00("cookie", OacrConstants.AUTO_SPEECH_DOMAIN), A00("date", OacrConstants.AUTO_SPEECH_DOMAIN), A00("etag", OacrConstants.AUTO_SPEECH_DOMAIN), A00("expect", OacrConstants.AUTO_SPEECH_DOMAIN), A00("expires", OacrConstants.AUTO_SPEECH_DOMAIN), A00("from", OacrConstants.AUTO_SPEECH_DOMAIN), A00("host", OacrConstants.AUTO_SPEECH_DOMAIN), A00("if-match", OacrConstants.AUTO_SPEECH_DOMAIN), A00("if-modified-since", OacrConstants.AUTO_SPEECH_DOMAIN), A00("if-none-match", OacrConstants.AUTO_SPEECH_DOMAIN), A00("if-range", OacrConstants.AUTO_SPEECH_DOMAIN), A00("if-unmodified-since", OacrConstants.AUTO_SPEECH_DOMAIN), A00("last-modified", OacrConstants.AUTO_SPEECH_DOMAIN), A00("link", OacrConstants.AUTO_SPEECH_DOMAIN), A00("location", OacrConstants.AUTO_SPEECH_DOMAIN), A00("max-forwards", OacrConstants.AUTO_SPEECH_DOMAIN), A00("proxy-authenticate", OacrConstants.AUTO_SPEECH_DOMAIN), A00("proxy-authorization", OacrConstants.AUTO_SPEECH_DOMAIN), A00("range", OacrConstants.AUTO_SPEECH_DOMAIN), A00("referer", OacrConstants.AUTO_SPEECH_DOMAIN), A00("refresh", OacrConstants.AUTO_SPEECH_DOMAIN), A00("retry-after", OacrConstants.AUTO_SPEECH_DOMAIN), A00("server", OacrConstants.AUTO_SPEECH_DOMAIN)}, 0, c135114mArr, 27, 27);
        System.arraycopy(new C135114m[]{A00("set-cookie", OacrConstants.AUTO_SPEECH_DOMAIN), A00("strict-transport-security", OacrConstants.AUTO_SPEECH_DOMAIN), A00("transfer-encoding", OacrConstants.AUTO_SPEECH_DOMAIN), A00("user-agent", OacrConstants.AUTO_SPEECH_DOMAIN), A00("vary", OacrConstants.AUTO_SPEECH_DOMAIN), A00("via", OacrConstants.AUTO_SPEECH_DOMAIN), A00("www-authenticate", OacrConstants.AUTO_SPEECH_DOMAIN)}, 0, c135114mArr, 54, 7);
        A01 = c135114mArr;
        LinkedHashMap linkedHashMap = new LinkedHashMap(61);
        do {
            if (!linkedHashMap.containsKey(c135114mArr[i].A01)) {
                C0SA.A0b(c135114mArr[i].A01, linkedHashMap, i);
            }
            i++;
        } while (i < 61);
        A00 = Collections.unmodifiableMap(linkedHashMap);
    }

    public static C135114m A00(String str, String str2) {
        return new C135114m(C13I.A03(str), C13I.A03(str2));
    }

    public static void A01(C13I c13i) {
        int A06 = c13i.A06();
        for (int i = 0; i < A06; i++) {
            byte A05 = c13i.A05(i);
            if (A05 >= 65 && A05 <= 90) {
                throw C0S9.A0P(AnonymousClass002.A02("PROTOCOL_ERROR response malformed: mixed case name: ", c13i.A09()));
            }
        }
    }
}
