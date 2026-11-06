package X;

import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.2Hc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45632Hc {
    public static final C441229i A00(Dynamic dynamic, boolean z) throws NumberFormatException {
        StringBuilder sb;
        C12060fs.A0P(dynamic, 0);
        int iOrdinal = dynamic.getType().ordinal();
        if (iOrdinal == 2) {
            double dAsDouble = dynamic.asDouble();
            if (dAsDouble < 0.0d && !z) {
                return null;
            }
            return new C441229i(C1VU.A00, (float) dAsDouble);
        }
        if (iOrdinal != 3) {
            if (iOrdinal != 0) {
                ReadableType type = dynamic.getType();
                sb = new StringBuilder("Unsupported type for radius property: ");
                sb.append(type);
            }
            return null;
        }
        String strAsString = dynamic.asString();
        if (strAsString != null && strAsString.endsWith("%")) {
            try {
                float f = Float.parseFloat(strAsString.substring(0, strAsString.length() - 1));
                if (f >= 0.0f || z) {
                    return new C441229i(C1VU.A01, f);
                }
                return null;
            } catch (NumberFormatException unused) {
                AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0G("Invalid percentage format: ", strAsString));
                return null;
            }
        }
        sb = new StringBuilder("Invalid string value: ");
        sb.append(strAsString);
        AbstractC25841Lg.A06("ReactNative", sb.toString());
        return null;
    }
}
