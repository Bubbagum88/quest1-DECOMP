package X;

import android.util.SparseArray;
import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.1YZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1YZ {
    public TMap A00;
    public final SparseArray<TMap> A01 = new SparseArray<>(8);
    public final InterfaceC28251Yk<TAnalyticsEvent, TMap, TArrayOfMap> A02;

    public C1YZ(InterfaceC28251Yk<TAnalyticsEvent, TMap, TArrayOfMap> interfaceC28251Yk) {
        this.A02 = interfaceC28251Yk;
    }

    public static final Object A00(C1YZ c1yz, int i) {
        String str;
        int i2;
        TMap tmap = c1yz.A00;
        if (tmap == 0) {
            throw new NullPointerException("Attempting to use visitor without destination");
        }
        switch (i) {
            case 1:
                str = "string";
                i2 = 0;
                break;
            case 2:
            case 3:
                str = "int";
                i2 = 1;
                break;
            case 4:
                str = "string_array";
                i2 = 7;
                break;
            case 5:
            default:
                str = "int_array";
                i2 = 6;
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                str = "double";
                i2 = 4;
                break;
            case 7:
                str = "double_array";
                i2 = 5;
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                str = "bool";
                i2 = 2;
                break;
            case 9:
                str = "bool_array";
                i2 = 3;
                break;
        }
        SparseArray<TMap> sparseArray = c1yz.A01;
        Object obj = sparseArray.get(i2);
        if (obj != null) {
            return obj;
        }
        Object objAJH = c1yz.A02.AJH(tmap, str);
        sparseArray.put(i2, objAJH);
        return objAJH;
    }
}
