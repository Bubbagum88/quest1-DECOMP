package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0Od, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02890Od implements C0HH {
    public C02900Of A00;
    public C02900Of A01;
    public C02900Of A02;
    public C02900Of A03;
    public C02900Of A04;
    public C02900Of A05;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putMap("HERO", this.A00.A1q());
        A0A.putMap("LANDSCAPE_SMALL", this.A01.A1q());
        A0A.putMap("LOGO_TRANSPARENT", this.A02.A1q());
        A0A.putMap("SOURCE_MAIN", this.A03.A1q());
        A0A.putMap("SOURCE_SQUARE", this.A04.A1q());
        A0A.putMap("SOURCE_TINY", this.A05.A1q());
        return A0A;
    }
}
