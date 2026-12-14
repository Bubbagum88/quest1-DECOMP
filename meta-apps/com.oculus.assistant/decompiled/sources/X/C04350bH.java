package X;

import android.os.Bundle;

/* renamed from: X.0bH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04350bH implements C0TV, C0nU {
    public final C04350bH A00;
    public final String A01;
    public final String A02;
    public final boolean A03;

    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        C02940Rv.A07(bundle, 0);
        return new C04350bH(bundle.getString("message"), bundle.getString("voice"), bundle.getBoolean("returnAudio", false));
    }

    public C04350bH(String str, String str2, boolean z) {
        this.A01 = str;
        this.A02 = str2;
        this.A03 = z;
        this.A00 = this;
    }

    @Override // X.C0TV
    public final /* bridge */ /* synthetic */ Object A2S() {
        return this.A00;
    }

    public C04350bH() {
        this(null, null, false);
    }
}
