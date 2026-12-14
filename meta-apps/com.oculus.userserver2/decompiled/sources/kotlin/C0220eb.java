package kotlin;

import com.facebook.tigon.iface.TigonRequest;
import com.oculus.auth.service.contract.ServiceContract;
import java.io.IOException;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.eb, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0220eb {
    public static final Map<aK, Integer> A00;
    public static final Yz[] A01;

    static {
        Yz[] yzArr = new Yz[61];
        Yz yz = new Yz(Yz.A05, "");
        aK aKVar = Yz.A06;
        Yz yz2 = new Yz(aKVar, TigonRequest.GET);
        Yz yz3 = new Yz(aKVar, TigonRequest.POST);
        aK aKVar2 = Yz.A07;
        Yz yz4 = new Yz(aKVar2, "/");
        Yz yz5 = new Yz(aKVar2, "/index.html");
        aK aKVar3 = Yz.A08;
        Yz yz6 = new Yz(aKVar3, "http");
        Yz yz7 = new Yz(aKVar3, "https");
        aK aKVar4 = Yz.A04;
        System.arraycopy(new Yz[]{yz, yz2, yz3, yz4, yz5, yz6, yz7, new Yz(aKVar4, "200"), new Yz(aKVar4, "204"), new Yz(aKVar4, "206"), new Yz(aKVar4, "304"), new Yz(aKVar4, "400"), new Yz(aKVar4, "404"), new Yz(aKVar4, "500"), A00("accept-charset", ""), A00("accept-encoding", "gzip, deflate"), A00("accept-language", ""), A00("accept-ranges", ""), A00("accept", ""), A00("access-control-allow-origin", ""), A00("age", ""), A00("allow", ""), A00("authorization", ""), A00("cache-control", ""), A00("content-disposition", ""), A00("content-encoding", ""), A00("content-language", "")}, 0, yzArr, 0, 27);
        System.arraycopy(new Yz[]{A00("content-length", ""), A00("content-location", ""), A00("content-range", ""), A00("content-type", ""), A00("cookie", ""), A00("date", ""), A00("etag", ""), A00("expect", ""), A00("expires", ""), A00("from", ""), A00("host", ""), A00("if-match", ""), A00("if-modified-since", ""), A00("if-none-match", ""), A00("if-range", ""), A00("if-unmodified-since", ""), A00("last-modified", ""), A00(ServiceContract.FOLLOW_UP_LINK, ""), A00("location", ""), A00("max-forwards", ""), A00("proxy-authenticate", ""), A00("proxy-authorization", ""), A00("range", ""), A00("referer", ""), A00("refresh", ""), A00("retry-after", ""), A00("server", "")}, 0, yzArr, 27, 27);
        System.arraycopy(new Yz[]{A00("set-cookie", ""), A00("strict-transport-security", ""), A00("transfer-encoding", ""), A00("user-agent", ""), A00("vary", ""), A00("via", ""), A00("www-authenticate", "")}, 0, yzArr, 54, 7);
        A01 = yzArr;
        LinkedHashMap linkedHashMap = new LinkedHashMap(61);
        int i = 0;
        do {
            if (!linkedHashMap.containsKey(yzArr[i].A01)) {
                linkedHashMap.put(yzArr[i].A01, Integer.valueOf(i));
            }
            i++;
        } while (i < 61);
        A00 = Collections.unmodifiableMap(linkedHashMap);
    }

    public static Yz A00(String str, String str2) {
        return new Yz(aK.A04(str), aK.A04(str2));
    }

    public static void A01(aK aKVar) throws IOException {
        int A07 = aKVar.A07();
        for (int i = 0; i < A07; i++) {
            byte A06 = aKVar.A06(i);
            if (A06 >= 65 && A06 <= 90) {
                throw C0122Wf.A05(C0Z.A02("PROTOCOL_ERROR response malformed: mixed case name: ", aKVar.A0A()));
            }
        }
    }
}
