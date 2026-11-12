package kotlin;

import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.deviceconfigclient.MarauderLogger;
import java.util.HashMap;

/* renamed from: X.14p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C050514p {
    public MarauderLogger A00 = null;

    public final void A00(String str, String str2, String str3, boolean z) {
        Boolean boolValueOf = Boolean.valueOf(z);
        if (C0LP.A01.A45(2)) {
            C0LP.A0J("MobileConfigClientDataLogger", StringFormatUtil.formatStrLocaleSafe("Function name: %s params %s success %s extra %s", str, str2, boolValueOf, str3));
        }
        if (this.A00 != null) {
            HashMap mapA0e = AnonymousClass000.A0e();
            mapA0e.put("function_name", str);
            mapA0e.put("params", str2);
            mapA0e.put("success", Boolean.toString(z));
            mapA0e.put("extra", str3);
            this.A00.A00(mapA0e);
        }
    }
}
