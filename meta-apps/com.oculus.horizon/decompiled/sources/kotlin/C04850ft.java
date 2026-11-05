package kotlin;

import com.facebook.tigon.iface.TigonRequest;
import com.oculus.mediaupload.io.MediaUploaderNotifications;
import com.oculus.ocms.db_schema.ConstantKt;
import java.io.IOException;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0ft, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04850ft {
    public static final Map<C05060gd, Integer> A00;
    public static final C04820fp[] A01;

    static {
        C05060gd c05060gd = C04820fp.A06;
        C05060gd c05060gd2 = C04820fp.A07;
        C05060gd c05060gd3 = C04820fp.A08;
        C05060gd c05060gd4 = C04820fp.A04;
        C04820fp[] c04820fpArr = {new C04820fp(C04820fp.A05, ""), new C04820fp(c05060gd, TigonRequest.GET), new C04820fp(c05060gd, TigonRequest.POST), new C04820fp(c05060gd2, "/"), new C04820fp(c05060gd2, "/index.html"), new C04820fp(c05060gd3, "http"), new C04820fp(c05060gd3, "https"), new C04820fp(c05060gd4, "200"), new C04820fp(c05060gd4, "204"), new C04820fp(c05060gd4, "206"), new C04820fp(c05060gd4, "304"), new C04820fp(c05060gd4, "400"), new C04820fp(c05060gd4, "404"), new C04820fp(c05060gd4, "500"), A00("accept-charset", ""), A00("accept-encoding", "gzip, deflate"), A00("accept-language", ""), A00("accept-ranges", ""), A00(MediaUploaderNotifications.ACTION_ACCEPT, ""), A00("access-control-allow-origin", ""), A00("age", ""), A00("allow", ""), A00("authorization", ""), A00("cache-control", ""), A00("content-disposition", ""), A00("content-encoding", ""), A00("content-language", ""), A00("content-length", ""), A00("content-location", ""), A00("content-range", ""), A00("content-type", ""), A00("cookie", ""), A00("date", ""), A00(ConstantKt.colEtag, ""), A00("expect", ""), A00("expires", ""), A00("from", ""), A00("host", ""), A00("if-match", ""), A00("if-modified-since", ""), A00("if-none-match", ""), A00("if-range", ""), A00("if-unmodified-since", ""), A00("last-modified", ""), A00("link", ""), A00("location", ""), A00("max-forwards", ""), A00("proxy-authenticate", ""), A00("proxy-authorization", ""), A00("range", ""), A00("referer", ""), A00("refresh", ""), A00("retry-after", ""), A00("server", ""), A00("set-cookie", ""), A00("strict-transport-security", ""), A00("transfer-encoding", ""), A00("user-agent", ""), A00("vary", ""), A00("via", ""), A00("www-authenticate", "")};
        A01 = c04820fpArr;
        LinkedHashMap linkedHashMap = new LinkedHashMap(61);
        int i = 0;
        do {
            if (!linkedHashMap.containsKey(c04820fpArr[i].A01)) {
                linkedHashMap.put(c04820fpArr[i].A01, Integer.valueOf(i));
            }
            i++;
        } while (i < 61);
        A00 = Collections.unmodifiableMap(linkedHashMap);
    }

    public static C04820fp A00(String str, String str2) {
        return new C04820fp(C05060gd.A04(str), C05060gd.A04(str2));
    }

    public static void A01(C05060gd c05060gd) throws IOException {
        int iA07 = c05060gd.A07();
        for (int i = 0; i < iA07; i++) {
            byte bA06 = c05060gd.A06(i);
            if (bA06 >= 65 && bA06 <= 90) {
                throw AnonymousClass000.A0E(AnonymousClass000.A0U(c05060gd.A0A(), AnonymousClass000.A0e("PROTOCOL_ERROR response malformed: mixed case name: ")));
            }
        }
    }
}
