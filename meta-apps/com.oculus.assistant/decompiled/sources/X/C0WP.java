package X;

import android.os.Bundle;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import org.json.JSONObject;

/* renamed from: X.0WP, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0WP extends C0VQ {
    public C0WQ A00 = C0WQ.TALL;
    public String A01 = "exp-attn-system";

    @Override // X.C0VQ
    public final void setDialogType(String str) {
        C02940Rv.A07(str, 0);
        this.A01 = str;
    }

    @Override // X.C0VQ
    public final String getDialogType() {
        return this.A01;
    }

    @Override // X.C0VQ
    public final JSONObject getJson() {
        int i;
        int i2;
        JSONObject json = super.getJson();
        switch (this.A00.ordinal()) {
            case 0:
                i = R.dimen.attn_system_exp_state_short_width;
                i2 = R.dimen.attn_system_exp_state_tall_height;
                break;
            case 1:
                i = R.dimen.attn_system_exp_state_short_width;
                i2 = R.dimen.attn_system_exp_state_short_height;
                break;
            default:
                throw new C09Y();
        }
        if (json != null) {
            BaseComponentBuilder.Companion companion = BaseComponentBuilder.Companion;
            json.put("width", companion.getDP(i));
            json.put("height", companion.getDP(i2));
        }
        return json;
    }

    @Override // X.C0VQ, X.C0V7
    public boolean onDialogResult(String str, String str2, Bundle bundle) {
        boolean A1V = C0S9.A1V(str, str2);
        if (!str.equals(str) || !str2.equals("close")) {
            return super.onDialogResult(str, str2, bundle);
        }
        if (this instanceof C0VJ) {
            C03410Vt.A00(C0TG.A00(), C0VK.ALWAYS, true);
        }
        return A1V;
    }
}
