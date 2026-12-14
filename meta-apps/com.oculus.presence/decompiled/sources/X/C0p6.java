package X;

import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;
import okio.ByteString;

/* renamed from: X.0p6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0p6 {
    public static final Map A00;
    public static final C0p9[] A01;

    static {
        C0p9[] c0p9Arr = new C0p9[61];
        C0p9 c0p9 = new C0p9("", C0p9.A05);
        ByteString byteString = C0p9.A06;
        C0p9 c0p92 = new C0p9("GET", byteString);
        C0p9 c0p93 = new C0p9("POST", byteString);
        ByteString byteString2 = C0p9.A07;
        C0p9 c0p94 = new C0p9("/", byteString2);
        C0p9 c0p95 = new C0p9("/index.html", byteString2);
        ByteString byteString3 = C0p9.A08;
        C0p9 c0p96 = new C0p9("http", byteString3);
        C0p9 c0p97 = new C0p9("https", byteString3);
        ByteString byteString4 = C0p9.A04;
        System.arraycopy(new C0p9[]{c0p9, c0p92, c0p93, c0p94, c0p95, c0p96, c0p97, new C0p9("200", byteString4), new C0p9("204", byteString4), new C0p9("206", byteString4), new C0p9("304", byteString4), new C0p9("400", byteString4), new C0p9("404", byteString4), new C0p9("500", byteString4), A00("accept-charset", ""), A00("accept-encoding", "gzip, deflate"), A00("accept-language", ""), A00("accept-ranges", ""), A00("accept", ""), A00("access-control-allow-origin", ""), A00("age", ""), A00("allow", ""), A00("authorization", ""), A00("cache-control", ""), A00("content-disposition", ""), A00("content-encoding", ""), A00("content-language", "")}, 0, c0p9Arr, 0, 27);
        System.arraycopy(new C0p9[]{A00("content-length", ""), A00("content-location", ""), A00("content-range", ""), A00("content-type", ""), A00("cookie", ""), A00("date", ""), A00("etag", ""), A00("expect", ""), A00("expires", ""), A00("from", ""), A00("host", ""), A00("if-match", ""), A00("if-modified-since", ""), A00("if-none-match", ""), A00("if-range", ""), A00("if-unmodified-since", ""), A00("last-modified", ""), A00("link", ""), A00("location", ""), A00("max-forwards", ""), A00("proxy-authenticate", ""), A00("proxy-authorization", ""), A00("range", ""), A00("referer", ""), A00("refresh", ""), A00("retry-after", ""), A00("server", "")}, 0, c0p9Arr, 27, 27);
        System.arraycopy(new C0p9[]{A00("set-cookie", ""), A00("strict-transport-security", ""), A00("transfer-encoding", ""), A00("user-agent", ""), A00("vary", ""), A00("via", ""), A00("www-authenticate", "")}, 0, c0p9Arr, 54, 7);
        A01 = c0p9Arr;
        LinkedHashMap A11 = AnonymousClass002.A11(61);
        int i = 0;
        do {
            if (!A11.containsKey(c0p9Arr[i].A01)) {
                A11.put(c0p9Arr[i].A01, Integer.valueOf(i));
            }
            i++;
        } while (i < 61);
        A00 = Collections.unmodifiableMap(A11);
    }

    public static C0p9 A00(String str, String str2) {
        return new C0p9(ByteString.encodeUtf8(str), ByteString.encodeUtf8(str2));
    }

    public static void A01(ByteString byteString) {
        int size = byteString.size();
        for (int i = 0; i < size; i++) {
            byte b = byteString.getByte(i);
            if (b >= 65 && b <= 90) {
                throw AnonymousClass002.A0e(AnonymousClass000.A0k(byteString.utf8(), AnonymousClass000.A0n("PROTOCOL_ERROR response malformed: mixed case name: ")));
            }
        }
    }
}
