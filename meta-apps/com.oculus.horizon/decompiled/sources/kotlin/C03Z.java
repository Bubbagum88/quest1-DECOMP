package kotlin;

import com.oculus.horizon.service.ODHInterfaceService;
import com.oculus.ocms.net_nodi.OculusUserAgent;

/* renamed from: X.03Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03Z extends Enum<C03Z> {
    public static String A01(Integer num) {
        if (num == null) {
            return OculusUserAgent.nullString;
        }
        switch (num.intValue()) {
            case 1:
                return "END_ARRAY";
            case 2:
                return "BEGIN_OBJECT";
            case 3:
                return "END_OBJECT";
            case 4:
                return "NAME";
            case 5:
                return "STRING";
            case 6:
                return "NUMBER";
            case 7:
                return "BOOLEAN";
            case 8:
                return ODHInterfaceService.NULL_VALUE;
            case 9:
                return "END_DOCUMENT";
            default:
                return "BEGIN_ARRAY";
        }
    }

    public static IllegalStateException A00(C002103b c002103b, String str) {
        return new IllegalStateException(C003303x.A09(str, A01(c002103b.A0F()), c002103b.A0J()));
    }
}
