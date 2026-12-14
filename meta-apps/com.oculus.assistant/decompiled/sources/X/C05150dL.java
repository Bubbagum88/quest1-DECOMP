package X;

import android.os.Bundle;

/* renamed from: X.0dL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05150dL implements C0TV, C0nU {
    public final C05150dL A00;
    public final byte[] A01;

    public C05150dL() {
        this(null);
    }

    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        C02940Rv.A07(bundle, 0);
        return new C05150dL(bundle.getByteArray("audioData"));
    }

    @Override // X.C0TV
    public final /* bridge */ /* synthetic */ Object A2S() {
        return this.A00;
    }

    public C05150dL(byte[] bArr) {
        this.A01 = bArr;
        this.A00 = this;
    }
}
