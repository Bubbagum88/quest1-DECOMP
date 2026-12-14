package X;

import android.os.Bundle;

/* renamed from: X.0Zn, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0Zn implements C0TV, C0nU {
    public final C0Zn A00;
    public final String A01;

    public C0Zn() {
        this(null);
    }

    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        C02940Rv.A07(bundle, 0);
        return new C0Zn(bundle.getString("message"));
    }

    @Override // X.C0TV
    public final /* bridge */ /* synthetic */ Object A2S() {
        return this.A00;
    }

    public C0Zn(String str) {
        this.A01 = str;
        this.A00 = this;
    }
}
