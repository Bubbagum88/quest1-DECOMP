package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0sT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18270sT implements InterfaceC18520tE {
    public String A00;
    public boolean A01;

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString("filename", this.A00);
        writableNativeMap.putBoolean("isCacheHit", this.A01);
        return writableNativeMap;
    }
}
