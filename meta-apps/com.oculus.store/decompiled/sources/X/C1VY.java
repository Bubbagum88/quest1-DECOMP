package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.1VY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1VY implements InterfaceC18520tE {
    public double A00;
    public double A01;
    public String A02;

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putDouble("height", this.A00);
        writableNativeMap.putString("uri", this.A02);
        writableNativeMap.putDouble("width", this.A01);
        return writableNativeMap;
    }
}
