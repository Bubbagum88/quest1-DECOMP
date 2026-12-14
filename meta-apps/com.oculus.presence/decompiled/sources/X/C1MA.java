package X;

import com.oculus.deviceconfigclient.MarauderLogger;
import java.util.HashMap;

/* renamed from: X.1MA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1MA {
    public MarauderLogger A00 = null;

    public final void A01(String str, String str2, String str3, boolean z) {
        if (this.A00 != null) {
            HashMap A11 = AnonymousClass001.A11();
            A11.put("function_name", str);
            A11.put("params", str2);
            A11.put("success", Boolean.toString(z));
            A11.put("extra", str3);
            this.A00.A00(A11);
        }
    }

    public static void A00(C1MA c1ma, Object obj, String str, String str2, boolean z) {
        c1ma.A01(str, str2, obj.toString(), z);
    }
}
