package X;

import java.lang.reflect.Array;
import java.util.Map;

/* renamed from: X.024, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass024 {
    public AnonymousClass020 A00;
    public AnonymousClass021 A01;
    public AnonymousClass023 A02;

    public abstract int A00();

    public abstract int A01(Object obj);

    public abstract int A02(Object obj);

    public abstract Object A03(int i, int i2);

    public abstract Object A04(int i, Object obj);

    public abstract Map A05();

    public abstract void A06();

    public abstract void A07(int i);

    public abstract void A08(Object obj, Object obj2);

    public final Object[] A09(Object[] objArr, int i) {
        int A00 = A00();
        if (objArr.length < A00) {
            objArr = (Object[]) Array.newInstance(objArr.getClass().getComponentType(), A00);
        }
        for (int i2 = 0; i2 < A00; i2++) {
            objArr[i2] = A03(i2, i);
        }
        if (objArr.length > A00) {
            objArr[A00] = null;
        }
        return objArr;
    }
}
