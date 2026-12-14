package X;

import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.0J1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J1 {
    public static int A03(String str) {
        if (str == null) {
            return 1;
        }
        if (str.equals("balanced")) {
            return 2;
        }
        return str.equals("simple") ? 0 : 1;
    }

    public static int A00(C006008i c006008i) {
        ReadableMap readableMap = c006008i.A00;
        return AnonymousClass000.A1P("justify".equals(readableMap.hasKey("textAlign") ? readableMap.getString("textAlign") : null) ? 1 : 0) ? 1 : 0;
    }

    public static int A01(C006008i c006008i, boolean z) {
        ReadableMap readableMap = c006008i.A00;
        String string = readableMap.hasKey("textAlign") ? readableMap.getString("textAlign") : null;
        if ("justify".equals(string)) {
            return 3;
        }
        if (string == null || "auto".equals(string)) {
            return 0;
        }
        if ("left".equals(string)) {
            if (!z) {
                return 3;
            }
        } else {
            if (!"right".equals(string)) {
                if ("center".equals(string)) {
                    return 1;
                }
                throw C000200j.A00("Invalid textAlign: ", string);
            }
            if (z) {
                return 3;
            }
        }
        return 5;
    }

    public static int A02(String str) {
        if (str == null || "undefined".equals(str)) {
            return -1;
        }
        if ("rtl".equals(str)) {
            return 1;
        }
        if ("ltr".equals(str)) {
            return 0;
        }
        throw C000200j.A00("Invalid layoutDirection: ", str);
    }
}
