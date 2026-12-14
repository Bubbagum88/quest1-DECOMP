package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0Oy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03050Oy implements C0HH {
    public Boolean A00;
    public String A01;
    public String A02;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("action", this.A01);
        Boolean bool = this.A00;
        if (bool != null) {
            A0A.putBoolean("autoClose", bool.booleanValue());
        }
        A0A.putString("icon", this.A02);
        return A0A;
    }
}
