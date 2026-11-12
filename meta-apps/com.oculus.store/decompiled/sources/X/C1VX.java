package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.1VX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1VX implements InterfaceC18520tE {
    public C1VY A00;
    public C1VY A01;
    public C1VY A02;

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putMap("LANDSCAPE_MEDIUM", this.A00.A31());
        writableNativeMap.putMap("SOURCE_SQUARE", this.A01.A31());
        writableNativeMap.putMap("SOURCE_TINY", this.A02.A31());
        return writableNativeMap;
    }
}
