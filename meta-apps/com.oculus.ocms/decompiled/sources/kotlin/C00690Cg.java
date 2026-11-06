package kotlin;

import java.lang.reflect.Array;

/* renamed from: X.0Cg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00690Cg {
    public C0T1 A00 = null;
    public C0T0 A01 = null;
    public C02320Sv A06 = null;
    public C02340Sx A04 = null;
    public C02330Sw A05 = null;
    public C02350Sy A03 = null;
    public C02360Sz A02 = null;

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>([TT;TT;)[TT; */
    public static Object[] A00(Object obj, Object[] objArr) {
        Object[] objArrA1O;
        int length = objArr.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                objArrA1O = (Object[]) Array.newInstance(objArr.getClass().getComponentType(), length + 1);
                if (length > 0) {
                    System.arraycopy(objArr, 0, objArrA1O, 1, length);
                }
                objArrA1O[0] = obj;
            } else if (objArr[i] != obj) {
                i++;
            } else {
                if (i == 0) {
                    return objArr;
                }
                objArrA1O = AnonymousClass000.A1O(objArr, length);
                System.arraycopy(objArr, 0, objArrA1O, 1, i);
                objArrA1O[0] = obj;
                int i2 = i + 1;
                int i3 = length - i2;
                if (i3 > 0) {
                    System.arraycopy(objArr, i2, objArrA1O, i2, i3);
                    return objArrA1O;
                }
            }
        }
        return objArrA1O;
    }
}
