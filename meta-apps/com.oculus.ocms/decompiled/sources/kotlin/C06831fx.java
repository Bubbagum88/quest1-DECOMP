package kotlin;

import com.facebook.tigon.iface.TigonRequest;
import com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.ocms.db_schema.ConstantKt;
import java.io.IOException;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1fx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06831fx {
    public static final Map<C0YJ, Integer> A00;
    public static final C07051gS[] A01;

    static {
        C0YJ c0yj = C07051gS.A06;
        C0YJ c0yj2 = C07051gS.A07;
        C0YJ c0yj3 = C07051gS.A08;
        C0YJ c0yj4 = C07051gS.A04;
        C07051gS[] c07051gSArr = {new C07051gS(C07051gS.A05, ""), new C07051gS(c0yj, TigonRequest.GET), new C07051gS(c0yj, "POST"), new C07051gS(c0yj2, "/"), new C07051gS(c0yj2, "/index.html"), new C07051gS(c0yj3, "http"), new C07051gS(c0yj3, InstallerServiceDownloadHelper.HTTPS_CHANNEL), new C07051gS(c0yj4, "200"), new C07051gS(c0yj4, "204"), new C07051gS(c0yj4, "206"), new C07051gS(c0yj4, "304"), new C07051gS(c0yj4, "400"), new C07051gS(c0yj4, "404"), new C07051gS(c0yj4, "500"), A00("accept-charset", ""), A00("accept-encoding", "gzip, deflate"), A00("accept-language", ""), A00("accept-ranges", ""), A00("accept", ""), A00("access-control-allow-origin", ""), A00("age", ""), A00("allow", ""), A00("authorization", ""), A00("cache-control", ""), A00("content-disposition", ""), A00("content-encoding", ""), A00("content-language", ""), A00("content-length", ""), A00("content-location", ""), A00("content-range", ""), A00("content-type", ""), A00("cookie", ""), A00("date", ""), A00(ConstantKt.colEtag, ""), A00("expect", ""), A00("expires", ""), A00("from", ""), A00("host", ""), A00("if-match", ""), A00("if-modified-since", ""), A00("if-none-match", ""), A00("if-range", ""), A00("if-unmodified-since", ""), A00("last-modified", ""), A00(ServiceContract.FOLLOW_UP_LINK, ""), A00("location", ""), A00("max-forwards", ""), A00("proxy-authenticate", ""), A00("proxy-authorization", ""), A00("range", ""), A00("referer", ""), A00("refresh", ""), A00("retry-after", ""), A00("server", ""), A00("set-cookie", ""), A00("strict-transport-security", ""), A00("transfer-encoding", ""), A00("user-agent", ""), A00("vary", ""), A00("via", ""), A00("www-authenticate", "")};
        A01 = c07051gSArr;
        LinkedHashMap linkedHashMap = new LinkedHashMap(61);
        int i = 0;
        do {
            if (!linkedHashMap.containsKey(c07051gSArr[i].A01)) {
                linkedHashMap.put(c07051gSArr[i].A01, Integer.valueOf(i));
            }
            i++;
        } while (i < 61);
        A00 = Collections.unmodifiableMap(linkedHashMap);
    }

    public static C07051gS A00(String str, String str2) {
        return new C07051gS(C0YJ.A04(str), C0YJ.A04(str2));
    }

    public static void A01(C0YJ c0yj) throws IOException {
        int iA07 = c0yj.A07();
        for (int i = 0; i < iA07; i++) {
            byte bA06 = c0yj.A06(i);
            if (bA06 >= 65 && bA06 <= 90) {
                throw AnonymousClass000.A0D(AnonymousClass008.A06("PROTOCOL_ERROR response malformed: mixed case name: ", c0yj.A0A()));
            }
        }
    }
}
