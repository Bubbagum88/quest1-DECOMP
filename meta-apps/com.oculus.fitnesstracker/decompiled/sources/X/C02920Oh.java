package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0Oh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02920Oh implements C0HH {
    public double A00;
    public String A01;
    public String A02;
    public boolean A03;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("address", this.A01);
        A0A.putBoolean("connected", this.A03);
        A0A.putDouble("lastConnectedTime", this.A00);
        A0A.putString("name", this.A02);
        return A0A;
    }
}
