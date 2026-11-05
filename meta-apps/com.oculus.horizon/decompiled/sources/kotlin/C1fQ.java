package kotlin;

import com.oculus.deviceconfigclient.MarauderLogger;
import java.util.HashMap;

/* renamed from: X.1fQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fQ {
    public MarauderLogger A00 = null;

    public final void A00(String str, String str2, String str3, boolean z) {
        if (this.A00 != null) {
            HashMap mapA0l = AnonymousClass000.A0l();
            mapA0l.put("function_name", str);
            mapA0l.put("params", str2);
            mapA0l.put("success", Boolean.toString(z));
            mapA0l.put("extra", str3);
            this.A00.A00(mapA0l);
        }
    }
}
