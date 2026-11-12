package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0uB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19020uB implements InterfaceC18520tE {
    public String A00;
    public String A01;
    public String A02;
    public String A03;

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putString("activityName", this.A00);
        writableNativeMapA0Q.putString("iconBase64String", this.A01);
        writableNativeMapA0Q.putString("label", this.A02);
        writableNativeMapA0Q.putString("packageName", this.A03);
        return writableNativeMapA0Q;
    }
}
