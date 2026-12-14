package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0P1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P1 implements C0HH {
    public Boolean A00;
    public String A01;

    public static final C0P1 A00(ReadableMap readableMap) {
        if (readableMap == null) {
            return null;
        }
        C0P1 c0p1 = new C0P1();
        c0p1.A01 = readableMap.getString("action");
        c0p1.A00 = readableMap.hasKey("autoClose") ? Boolean.valueOf(readableMap.getBoolean("autoClose")) : null;
        return c0p1;
    }

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("action", this.A01);
        Boolean bool = this.A00;
        if (bool != null) {
            A0A.putBoolean("autoClose", bool.booleanValue());
        }
        return A0A;
    }
}
