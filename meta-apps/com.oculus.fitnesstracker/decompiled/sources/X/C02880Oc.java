package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0Oc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02880Oc implements C0HH {
    public String A00;
    public String A01;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString(C03x.DISPLAYNAME_FIELD, this.A00);
        A0A.putString("id", this.A01);
        return A0A;
    }
}
