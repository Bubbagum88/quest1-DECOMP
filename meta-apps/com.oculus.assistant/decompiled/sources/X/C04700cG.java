package X;

import android.os.Bundle;

/* renamed from: X.0cG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04700cG implements C0TV, C0nU {
    public final C04740cM A00;

    public static final C04700cG A00(Bundle bundle) {
        C04740cM c04740cM;
        Bundle bundle2;
        if (bundle == null || (bundle2 = bundle.getBundle("configuration")) == null) {
            c04740cM = null;
        } else {
            c04740cM = new C04740cM();
            bundle2.getBoolean("on_device_only_processing");
            c04740cM.A05 = bundle2.getBoolean("multiphrase");
            c04740cM.A06 = bundle2.getBoolean("nonspeech_timeout_enabled");
            c04740cM.A01 = bundle2.getInt("nonspeech_timeout_ms", c04740cM.A01);
            c04740cM.A03 = bundle2.getString("scenario", c04740cM.A03);
            c04740cM.A04 = bundle2.getString("service_name", c04740cM.A04);
            c04740cM.A02 = bundle2.getString("input_type", c04740cM.A02);
            c04740cM.A00 = bundle2.getInt("interaction_timeout_seconds", c04740cM.A00);
        }
        return new C04700cG(c04740cM);
    }

    public C04700cG() {
        this.A00 = null;
    }

    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        return A00(bundle);
    }

    @Override // X.C0TV
    public final /* bridge */ /* synthetic */ Object A2S() {
        return this;
    }

    public C04700cG(C04740cM c04740cM) {
        this.A00 = c04740cM;
    }
}
