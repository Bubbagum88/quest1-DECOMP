package kotlin;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Rg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Rg {
    public final Context A00;
    public final List<C0o2> A01;
    public volatile C07360oS A02;

    public C0Rg(Context context) {
        this();
        this.A00 = context;
        this.A02 = new C07360oS(AnonymousClass001.A05());
    }

    public final void A00() {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        synchronized (this) {
            for (C0o2 c0o2 : this.A01) {
                try {
                    String strA3I = c0o2.A3I();
                    if (!TextUtils.isEmpty(strA3I)) {
                        jSONObjectA05.put("host_name_v6", strA3I);
                    }
                    String strA2Z = c0o2.A2Z();
                    if (!TextUtils.isEmpty(strA2Z)) {
                        jSONObjectA05.put("analytics_endpoint", strA2Z);
                    }
                } catch (JSONException unused) {
                }
            }
        }
        this.A02 = new C07360oS(jSONObjectA05);
    }

    public C0Rg() {
        this.A01 = new LinkedList();
    }
}
