package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0cv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04940cv implements C0TV, C0nU {
    public final C04950cw A00 = new C04950cw();
    public final C04940cv A01 = this;

    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        C02940Rv.A07(bundle, 0);
        Bundle bundle2 = bundle.getBundle("configuration");
        if (bundle2 != null) {
            C04950cw c04950cw = this.A00;
            c04950cw.A01 = bundle2.getBoolean("ondevice_processing");
            bundle2.getBoolean("client_endpointing");
            bundle2.getBoolean("multiphrase");
            bundle2.getInt("interaction_timeout_seconds", 60);
            c04950cw.A00 = bundle2.getString("speech_domain", OacrConstants.AUTO_SPEECH_DOMAIN);
        }
        return this;
    }

    @Override // X.C0TV
    public final /* bridge */ /* synthetic */ Object A2S() {
        return this.A01;
    }
}
