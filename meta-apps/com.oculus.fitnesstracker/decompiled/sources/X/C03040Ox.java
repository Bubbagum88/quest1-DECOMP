package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0Ox, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03040Ox implements C0HH {
    public String A00;
    public String A01;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        String str = this.A00;
        if (str != null) {
            A0A.putString("icon", str);
        }
        A0A.putString("text", this.A01);
        return A0A;
    }
}
