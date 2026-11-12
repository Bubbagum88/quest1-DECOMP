package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.1oY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36821oY implements InterfaceC18520tE {
    public String A00;
    public String A01;

    public static final C36821oY A00(ReadableMap readableMap) {
        String string = null;
        C36821oY c36821oY = new C36821oY();
        c36821oY.A00 = (!readableMap.hasKey("contentUri") || readableMap.isNull("contentUri")) ? null : readableMap.getString("contentUri");
        if (readableMap.hasKey("filepath") && !readableMap.isNull("filepath")) {
            string = readableMap.getString("filepath");
        }
        c36821oY.A01 = string;
        return c36821oY;
    }

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        String str = this.A00;
        if (str != null) {
            writableNativeMapA0Q.putString("contentUri", str);
        }
        String str2 = this.A01;
        if (str2 != null) {
            writableNativeMapA0Q.putString("filepath", str2);
        }
        return writableNativeMapA0Q;
    }
}
