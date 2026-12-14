package X;

import android.os.Process;
import com.facebook.assistant.sdk.thrift.ActionResponse;
import com.facebook.hyperthrift.HyperThriftBase;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.jvm.internal.KtLambdaShape1S0300000;

/* renamed from: X.0bc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04500bc {
    public static final void A00(C05940fP c05940fP, InterfaceC04620br interfaceC04620br, C0UL c0ul, C0c5 c0c5, String str) {
        Object[] objArr = new Object[5];
        Object obj = str;
        if (str == null) {
            obj = HyperThriftBase.A02;
        }
        objArr[0] = obj;
        c05940fP.A01(C0S9.A0J(C0S9.A1a(1, objArr, 1, 5)), new KtLambdaShape1S0300000(c0ul, interfaceC04620br, c0c5, 2));
    }

    public static final void A01(C05940fP c05940fP, C0UL c0ul, C0c5 c0c5, List list) {
        C02940Rv.A07(list, 1);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C03990ab c03990ab = (C03990ab) it.next();
            Object[] objArr = new Object[5];
            Object obj = c03990ab.A01;
            if (obj == null) {
                obj = HyperThriftBase.A02;
            }
            objArr[0] = obj;
            objArr[3] = c03990ab.A02;
            c05940fP.A01(C0S9.A0J(C0S9.A1a(1, objArr, 1, 5)), new KtLambdaShape1S0300000(c0ul, c0c5, c03990ab, 1));
        }
    }

    public static final void A02(C05940fP c05940fP, C0UL c0ul, C0c5 c0c5, Map map) {
        C02940Rv.A07(map, 1);
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            Object[] objArr = new Object[5];
            Object key = A0W.getKey();
            if (key == null) {
                key = HyperThriftBase.A02;
            }
            objArr[0] = key;
            c05940fP.A01(C0S9.A0J(C0S9.A1a(1, objArr, 1, 5)), new KtLambdaShape1S0300000(c0ul, c0c5, A0W, 0));
        }
    }

    public static final void A03(ActionResponse actionResponse, C0UL c0ul) {
        if (C02940Rv.A0D(actionResponse.A00(10), true)) {
            C0LX.A0F("VoiceCommandIntegrationUtil", "Handling an epd request, changing logger redaction settings");
            C0UN c0un = c0ul.A04;
            C0LX.A0B(true, "EPD_JURISDICTION", "OculusAssistantVoiceCommandLatencyLogger", "set logger redaction settings: shouldRedactTranscription %s, redactionReason %s");
            c0un.A01 = true;
            c0un.A00 = "EPD_JURISDICTION";
        }
    }

    public static final boolean A04(String str) {
        return AnonymousClass000.A0h(C0Hx.A00().checkPermission(str, Process.myPid(), Process.myUid()));
    }
}
