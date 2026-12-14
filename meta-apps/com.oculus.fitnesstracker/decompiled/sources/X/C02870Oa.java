package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0Oa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02870Oa implements C0HH {
    public EnumC01640Ga A00;
    public C0GU A01;
    public Boolean A02;
    public String A03;
    public String A04;
    public String A05;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        EnumC01640Ga enumC01640Ga = this.A00;
        if (enumC01640Ga != null) {
            A0A.putString("duration", enumC01640Ga.name());
        }
        C0GU c0gu = this.A01;
        if (c0gu != null) {
            A0A.putString("icon", c0gu.name());
        }
        A0A.putString("id", this.A03);
        String str = this.A04;
        if (str != null) {
            A0A.putString("message", str);
        }
        Boolean bool = this.A02;
        if (bool != null) {
            A0A.putBoolean("suppressSound", bool.booleanValue());
        }
        A0A.putString("title", this.A05);
        return A0A;
    }
}
