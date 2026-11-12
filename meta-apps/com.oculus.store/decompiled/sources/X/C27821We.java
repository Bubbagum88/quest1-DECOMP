package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.1We, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27821We implements InterfaceC18520tE {
    public double A00;
    public Integer A01;

    public static final C27821We A00(ReadableMap readableMap) {
        Integer num = null;
        C27821We c27821We = new C27821We();
        if (readableMap.hasKey("mode") && !readableMap.isNull("mode")) {
            String string = readableMap.getString("mode");
            if (string.equals("ANY_SERVER_VALUE_OK")) {
                num = C1VU.A00;
            } else {
                if (!string.equals("ANY_VALUE_OK")) {
                    throw AnonymousClass000.A0V(string);
                }
                num = C1VU.A01;
            }
        }
        c27821We.A01 = num;
        c27821We.A00 = readableMap.getDouble("timeoutInMs");
        return c27821We;
    }

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putString("mode", 1 - this.A01.intValue() != 0 ? "ANY_SERVER_VALUE_OK" : "ANY_VALUE_OK");
        writableNativeMapA0Q.putDouble("timeoutInMs", this.A00);
        return writableNativeMapA0Q;
    }
}
