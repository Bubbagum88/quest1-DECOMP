package X;

import android.util.Log;
import android.util.SparseArray;
import com.oculus.deviceconfigclient.shared.Constants;

/* renamed from: X.1BI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BI implements C0M3 {
    public Object A00;
    public final SparseArray A01 = new SparseArray(8);
    public final C1BJ A02;

    private Object A00(int i) {
        int i2;
        String str;
        Object obj = this.A00;
        if (obj == null) {
            throw AnonymousClass000.A0I("Attempting to use visitor without destination");
        }
        switch (i) {
            case 1:
                i2 = 0;
                str = Constants.STRING_TYPE_JSON_VALUE;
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
            case 6:
                i2 = 4;
                str = Constants.DOUBLE_TYPE_JSON_VALUE;
                break;
            case 7:
                i2 = 5;
                str = "double_array";
                break;
            case 8:
                i2 = 2;
                str = "bool";
                break;
            case 9:
                i2 = 3;
                str = "bool_array";
                break;
        }
        SparseArray sparseArray = this.A01;
        Object obj2 = sparseArray.get(i2);
        if (obj2 != null) {
            return obj2;
        }
        Object A00 = this.A02.A00(obj, str);
        sparseArray.put(i2, A00);
        return A00;
    }

    @Override // X.C0M3
    public final void A8W(String str, String str2, int i) {
        if (str2 != null) {
            try {
                switch (i) {
                    case 1:
                        this.A02.A04(A00(i), str, str2);
                        return;
                    case 2:
                        this.A02.A02(A00(i), str, Integer.parseInt(str2));
                        return;
                    case 3:
                        this.A02.A03(A00(i), str, Long.parseLong(str2));
                        return;
                    case 4:
                        this.A02.A09(A00(i), str, str2.split(",,,"));
                        return;
                    case 5:
                    case 10:
                        this.A02.A08(A00(i), str, str2.split(",,,"));
                        return;
                    case 6:
                        this.A02.A01(A00(i), str, Double.parseDouble(str2));
                        return;
                    case 7:
                        this.A02.A07(A00(i), str, str2.split(",,,"));
                        return;
                    case 8:
                        this.A02.A05(A00(i), str, Boolean.parseBoolean(str2));
                        return;
                    case 9:
                        this.A02.A06(A00(i), str, str2.split(",,,"));
                        return;
                    default:
                        throw AnonymousClass000.A0E(C000200j.A0C("Unsupported type: ", i));
                }
            } catch (NumberFormatException e) {
                Log.w("QPL", "Failed to parse int annotation", e);
            }
        }
    }

    public C1BI(C1BJ c1bj) {
        this.A02 = c1bj;
    }
}
