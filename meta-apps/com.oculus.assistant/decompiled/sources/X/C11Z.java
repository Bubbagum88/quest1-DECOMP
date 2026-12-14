package X;

import com.oculus.aidl.OVRServiceInterface;

/* renamed from: X.11Z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11Z {
    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "BEGIN_ARRAY";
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
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                return "NUMBER";
            case 7:
                return "BOOLEAN";
            case 8:
                return "NULL";
            default:
                return "END_DOCUMENT";
        }
    }
}
