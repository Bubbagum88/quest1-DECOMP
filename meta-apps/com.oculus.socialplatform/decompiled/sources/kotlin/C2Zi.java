package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Zi, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Zi {
    public final List<InterfaceC09772Zf> A00 = new LinkedList();

    public final void A00() {
        int i;
        AbstractC09622Yn abstractC09622Yn = (AbstractC09622Yn) this;
        try {
            JSONObject A0t = C1Ge.A0t(abstractC09622Yn.A01);
            synchronized (abstractC09622Yn) {
                for (InterfaceC09772Zf interfaceC09772Zf : ((C2Zi) abstractC09622Yn).A00) {
                    try {
                        String A3t = interfaceC09772Zf.A3t();
                        if (!TextUtils.isEmpty(A3t)) {
                            A0t.put("host_name_v6", A3t);
                        }
                        String A2t = interfaceC09772Zf.A2t();
                        if (!TextUtils.isEmpty(A2t)) {
                            A0t.put("analytics_endpoint", A2t);
                        }
                    } catch (JSONException unused) {
                    }
                }
            }
            if ("sandbox".equals(abstractC09622Yn.A03) && !TextUtils.isEmpty(abstractC09622Yn.A02)) {
                String str = abstractC09622Yn.A02;
                try {
                    if (!TextUtils.isEmpty(str)) {
                        if (str.contains(":")) {
                            String[] split = str.split(":", 2);
                            str = split[0];
                            i = Integer.parseInt(split[1]);
                        } else {
                            i = 8883;
                        }
                        if (!TextUtils.isEmpty(str)) {
                            A0t.put("host_name_v6", str);
                            A0t.put("default_port", i);
                            A0t.put("backup_port", i);
                            A0t.put("use_ssl", false);
                            A0t.put("use_compression", false);
                        }
                    }
                    if (!TextUtils.isEmpty(null)) {
                        A0t.put("php_sandbox_host_name", (Object) null);
                    }
                } catch (Throwable th) {
                    C0P1.A06("ConnectionConfigManager", "Failed to parse mqtt sandbox URL", th);
                }
            }
            abstractC09622Yn.A00 = new C09612Ym(A0t);
        } catch (JSONException e) {
            C0P1.A05("BasicConnectionConfigManager", "Could not load connection config. Using default", e);
            abstractC09622Yn.A00 = new C09612Ym(C1Gd.A11());
        }
    }
}
