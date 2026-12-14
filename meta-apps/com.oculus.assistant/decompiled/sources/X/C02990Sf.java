package X;

import android.os.Bundle;

/* renamed from: X.0Sf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02990Sf implements C0TV, C0nU {
    public final String A00;

    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        return new C02990Sf((bundle == null || bundle.getString("stop_reason") == null) ? "no_stop_reason" : bundle.getString("stop_reason"));
    }

    public C02990Sf() {
        this.A00 = "no_stop_reason";
    }

    @Override // X.C0TV
    public final /* bridge */ /* synthetic */ Object A2S() {
        return this;
    }

    public C02990Sf(String str) {
        this.A00 = str;
    }
}
