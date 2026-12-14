package X;

import android.util.Log;
import android.util.SparseArray;
import com.oculus.aidl.OVRServiceInterface;

/* renamed from: X.0zK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12600zK implements C0Qv {
    public Object A00;
    public final SparseArray A01 = new SparseArray(8);
    public final InterfaceC12620zO A02;

    private Object A00(int i) {
        int i2;
        String str;
        Object obj = this.A00;
        if (obj == null) {
            throw AnonymousClass000.A0B("Attempting to use visitor without destination");
        }
        switch (i) {
            case 1:
                i2 = 0;
                str = "string";
                break;
            case 2:
            case 3:
                i2 = 1;
                str = "int";
                break;
            case 4:
                i2 = 7;
                str = "string_array";
                break;
            case 5:
            default:
                i2 = 6;
                str = "int_array";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                i2 = 4;
                str = "double";
                break;
            case 7:
                i2 = 5;
                str = "double_array";
                break;
            case 8:
                i2 = 2;
                str = "bool";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                i2 = 3;
                str = "bool_array";
                break;
        }
        SparseArray sparseArray = this.A01;
        Object obj2 = sparseArray.get(i2);
        if (obj2 != null) {
            return obj2;
        }
        Object A5J = this.A02.A5J(obj, str);
        sparseArray.put(i2, A5J);
        return A5J;
    }

    @Override // X.C0Qv
    public final void A6r(String str, String str2, int i) {
        if (str2 != null) {
            try {
                switch (i) {
                    case 1:
                        this.A02.A5K(A00(i), str, str2);
                        return;
                    case 2:
                        this.A02.A5D(A00(i), str, Integer.parseInt(str2));
                        return;
                    case 3:
                        this.A02.A5G(A00(i), str, Long.parseLong(str2));
                        return;
                    case 4:
                        this.A02.A5M(A00(i), str, str2.split(",,,"));
                        return;
                    case 5:
                    case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                        this.A02.A5I(A00(i), str, str2.split(",,,"));
                        return;
                    case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                        this.A02.A5B(A00(i), str, Double.parseDouble(str2));
                        return;
                    case 7:
                        this.A02.A5C(A00(i), str, str2.split(",,,"));
                        return;
                    case 8:
                        this.A02.A59(A00(i), str, Boolean.parseBoolean(str2));
                        return;
                    case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                        this.A02.A5A(A00(i), str, str2.split(",,,"));
                        return;
                    default:
                        throw AnonymousClass000.A09(AnonymousClass002.A01("Unsupported type: ", i));
                }
            } catch (NumberFormatException e) {
                Log.w("QPL", "Failed to parse int annotation", e);
            }
        }
    }

    public C12600zK(InterfaceC12620zO interfaceC12620zO) {
        this.A02 = interfaceC12620zO;
    }
}
