package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.util.HashMap;

/* renamed from: X.0vj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11700vj {
    public C09270p1 A00 = null;

    public final void A00(String str, String str2, String str3, boolean z) {
        Boolean valueOf = Boolean.valueOf(z);
        if (C0SA.A0g()) {
            C0LX.A0I("MobileConfigClientDataLogger", StringFormatUtil.formatStrLocaleSafe("Function name: %s params %s success %s extra %s", str, str2, valueOf, str3));
        }
        if (this.A00 != null) {
            HashMap A0T = AnonymousClass000.A0T();
            A0T.put("function_name", str);
            A0T.put("params", str2);
            A0T.put("success", Boolean.toString(z));
            A0T.put("extra", str3);
            this.A00.A00(A0T);
        }
    }
}
